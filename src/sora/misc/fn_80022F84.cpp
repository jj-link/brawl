#include <types.h>
#include <revolution/OS/OSMutex.h>
#include <gf/gf_file_io_request.h>
#include <ip/ip_switch.h>
#pragma force_active on

extern "C" void fn_8004B8BC(void* self, u8 arg1, u16 arg2);

struct Entry {
    u8 unk0;
    u8 unk1;
    u16 crc;
};

typedef utQueue<gfFileIORequest*, 128> List;
typedef gfFileIORequestQueue Queue;

static inline List* getList(Queue* queue) {
    return *(List**)((u8*)queue + 0x18);
}

static inline u16 getCount(List* list) {
    return *(u16*)((u8*)list + 2);
}

struct Pool {
    u32 unk0;
    u32* bits;
    gfFileIORequest* requests;
};

struct Manager {
    s32 state;
    char pad4[4];
    Queue* pending;
    Queue* finished;
    Pool* pool;
    char pad14[2];
    u16 count;
    Entry entries[32];
    u8 unk98_b7 : 1;
    u8 unk98_b6 : 1;
    u8 unk98_rest : 6;
};

static inline void removeNoLock(Queue* queue, gfFileIORequest* req) {
    List* requests = getList(queue);
    u16* count = (u16*)((u8*)requests + 2);
    for (u32 i = 0; i < *count; i++) {
        if (requests->m_elements[i] == req) {
            u32 j = i + 1;
            while (j < *count) {
                requests->m_elements[j - 1] = requests->m_elements[j];
                ++j;
            }
            ((List*)((u8*)requests + ((*count - 1) << 2)))->m_elements[0] = 0;
            --*count;
            break;
        }
    }
}

static inline void removeReq(Queue* queue, gfFileIORequest* req, bool& found) {
    OSLockMutex((OSMutex*)queue);
    List* requests = getList(queue);
    u16* count = (u16*)((u8*)requests + 2);
    found = false;
    for (u32 i = 0; i < *count; i++) {
        if (requests->m_elements[i] == req) {
            u32 j = i + 1;
            while (j < *count) {
                requests->m_elements[j - 1] = requests->m_elements[j];
                ++j;
            }
            found = true;
            ((List*)((u8*)requests + ((*count - 1) << 2)))->m_elements[0] = 0;
            --*count;
            break;
        }
    }
    OSUnlockMutex((OSMutex*)queue);
}

extern "C" int fn_80022F84(Manager* p) {
    Manager* self = p;
    bool found;
    Queue* queue;
    u32 result;
    gfFileIORequest* req;
    u32 count;
    unsigned int i;
    u32 n;

    if (self->state != 1) {
        return self->unk98_b6;
    }
    result = 1;
    OSLockMutex((OSMutex*)self->pending);
    {
        u32 offset, k;
        n = getCount(getList(self->pending));
        k = 0;
        offset = 0;
        for (; k < n; offset += 4, k++) {
            req = ((List*)((u8*)getList(self->pending) + offset))->m_elements[0];
            if (req->m_kind == 0 && req->unk17_b1) {
                if (self->count != 0) {
                    u8* cur = (u8*)self;
                    u32 j = 0;
                    for (; j < self->count; cur += 4, j++) {
                        Entry entry = ((Manager*)cur)->entries[0];
                        if (entry.crc == req->m_crc16) {
                            for (; (int)j < self->count - 1; j++) {
                                self->entries[j] = self->entries[j + 1];
                            }
                            --self->count;
                            req->unk17_b0 = 1;
                            break;
                        }
                    }
                }
                if (req->unk17_b0) {
                    result = 0;
                    goto done;
                }
            }
        }
    }
done:
    OSUnlockMutex((OSMutex*)self->pending);
    OSLockMutex((OSMutex*)self->finished);
    count = getCount(getList(self->finished));
    for (i = 0; i < count; i++) {
        req = getList(self->finished)->m_elements[i];
        if (req->m_kind == 0) {
            if (req->unk17_b1) {
                if (req->unk17_b0) {
                    req->m_isReady = 1;
                } else if (self->count != 0) {
                    for (u32 j = 0; j < self->count; j++) {
                        Entry entry = self->entries[j];
                        if (entry.crc == req->m_crc16) {
                            for (; (int)j < self->count - 1; j++) {
                                self->entries[j] = self->entries[j + 1];
                            }
                            --self->count;
                            req->unk17_b0 = 1;
                            req->m_isReady = 1;
                            break;
                        }
                    }
                }
            } else {
                req->m_isReady = 1;
            }
            if (req->m_isReady == 1) {
                if (req->unk18_b5) {
                    if (!req->unk18_b6) {
                        void* rec = ipSwitch::getInstance()->m_keyRecorder;
                        if (*(int*)rec == 2) {
                            fn_8004B8BC(rec, 0, req->m_crc16);
                        }
                    }
                    req->unk18_b6 = 1;
                }
                removeNoLock(self->finished, req);
                if (req->unk17_b2) {
                    queue = self->pending;
                    removeReq(queue, req, found);
                    if (!found) {
                        queue = self->finished;
                        removeReq(queue, req, found);
                    }
                    Pool* pool = self->pool;
                    int offset = (int)((u8*)req - (u8*)pool->requests);
                    int index = offset / (int)sizeof(gfFileIORequest);
                    u32* word = pool->bits + (index >> 5);
                    word[1] &= ~(1u << (index & 31));
                    req->~gfFileIORequest();
                }
                --count;
                --i;
            }
        }
    }
    OSUnlockMutex((OSMutex*)self->finished);
    self->unk98_b6 = result;
    return result;
}
