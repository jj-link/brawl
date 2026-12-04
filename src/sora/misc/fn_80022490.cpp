#include <gf/gf_file_io_manager.h>
#include <revolution/OS/OSMutex.h>
#include <revolution/OS/OSTime.h>
#include <types.h>
#pragma force_active on

extern "C" void fn_80022790(void*, gfFileIORequest*);

typedef utQueue<gfFileIORequest*, 128> Queue;

struct ManagerFlags {
    u8 : 2;
    bool running : 1;
    u8 select : 1;
};

static inline Queue* queue(gfFileIORequestQueue* q) {
    return *(Queue**)((u8*)q + 0x18);
}

static inline u16& count(Queue* q) {
    return *(u16*)((u8*)q + 2);
}

static inline u32 size(gfFileIORequestQueue* q) {
    OSLockMutex((OSMutex*)q);
    u16 n = count(queue(q));
    OSUnlockMutex((OSMutex*)q);
    return n;
}

static inline void clearLast(Queue* p, u32 n) {
    Queue* last = (Queue*)((u8*)p + (n - 1) * 4);
    last->m_elements[0] = 0;
}

static inline void removeFromQueue(Queue* p, gfFileIORequest* req) {
    for (u32 i = 0; i < count(p); i++) {
        if (p->m_elements[i] == req) {
            for (u32 j = i + 1; j < count(p); j++)
                p->m_elements[j - 1] = p->m_elements[j];
            clearLast(p, count(p));
            --count(p);
            break;
        }
    }
}

static inline void removeRequest(gfFileIORequestQueue* q, gfFileIORequest* req) {
    OSLockMutex((OSMutex*)q);
    const Queue* base = queue(q);
    Queue* p = const_cast<Queue*>(base);
    u16& nEntries = count(p);
    u32 i = 0;
    Queue* cur = p;
    for (; i < nEntries; cur = (Queue*)((u8*)cur + 4), i++) {
        if (cur->m_elements[0] == req) {
            u32 j = i + 1;
            u8* pos = (u8*)p + j * 4;
            while (j < nEntries) {
                *(gfFileIORequest**)pos = *(gfFileIORequest**)(pos + 4);
                ++j;
                pos += 4;
            }
            clearLast(p, nEntries);
            --nEntries;
            break;
        }
    }
    OSUnlockMutex((OSMutex*)q);
}

static inline void run(void* arg, gfFileIORequest* req) {
    int special;
    gfFileIOManager* mgr = g_gfFileIOManager;
    gfFileIORequestQueue* q = mgr->m_queue1;

    for (;;) {
        req = 0;
        OSLockMutex((OSMutex*)q);
        special = count(queue(q)) == 0;
        OSUnlockMutex((OSMutex*)q);

        const ManagerFlags* flags = (const ManagerFlags*)((u8*)mgr + 0x98);
        if (!special && flags->running) {
            special = false;
            if ((u32)(const_cast<ManagerFlags*>(flags))->select == 1) {
                u32 i = 0;
                u32 offset = 0;
                for (; i < size(q); i++, offset += 4) {
                    req = *(gfFileIORequest**)((u8*)queue(q) + offset + 4);
                }

                i = 0;
                offset = 0;
                for (; i < size(q);) {
                    req = *(gfFileIORequest**)((u8*)queue(q) + offset + 4);
                    if (!req->unk18_b4) {
                        special = true;
                        break;
                    }
                    offset += 4;
                    i++;
                }
            }

            if (!special) {
                OSLockMutex((OSMutex*)q);
                req = queue(q)->m_elements[0];
                OSUnlockMutex((OSMutex*)q);
            }

            if (req->m_isCancelRequested) {
                req->m_isCanceled = true;
                req->m_isReady = 1;
            } else {
                fn_80022790(arg, req);
                if (req->m_kind == 0 && !req->unk18_b7) {
                    gfFileIORequestQueue* q2 = mgr->m_queue2;
                    OSLockMutex((OSMutex*)q2);
                    Queue* p = queue(q2);
                    u16 n = count(p);
                    count(p) = n + 1;
                    p->m_elements[n] = req;
                    OSUnlockMutex((OSMutex*)q2);
                }
                if (req->m_isCancelRequested)
                    req->m_isCanceled = true;
            }

            if (!special) {
                OSLockMutex((OSMutex*)q);
                Queue* p = queue(q);
                --count(p);
                if (count(p) != 0) {
                    for (u16 i = 0; i < count(p); i++)
                        p->m_elements[i] = p->m_elements[i + 1];
                } else {
                    p->m_elements[0] = 0;
                }
                OSUnlockMutex((OSMutex*)q);
            } else {
                removeRequest(q, req);
            }

            OSSleepTicks((OS_BUS_CLOCK_SPEED / 4) / 1000);
        } else {
            OSSleepTicks((s64)((OS_BUS_CLOCK_SPEED / 4) / 1000) * 8);
        }
    }
}

extern "C" void fn_80022490(void* arg) {
    run(arg, 0);
}
