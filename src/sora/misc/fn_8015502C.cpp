#include <gf/gf_heap_manager.h>
#include <gm/gm_global.h>
#include <nt/nt_offline.h>
#include <revolution/OS/OSError.h>
#include <revolution/OS/OSThread.h>
#include <revolution/OS/OSTime.h>

#pragma force_active on

extern "C" {
extern char lbl_80461718[];
extern char lbl_8059E810[7];

int fn_8014CB40(ntFriendInfo*);
int fn_8014CB4C(ntFriendInfo*, int);
void fn_8014CB7C(ntFriendInfo*);
int fn_80151BD8(void*, int, const char*, const char*, int);
int fn_80151CDC(void*);
int fn_80151E34(void*, void*, unsigned long, void*, void*);
int fn_80151FF4(void*, void*);
void fn_801521A0(void*);
s64 fn_801525B4(void*, void*, void*);
s64 fn_80152658(void*);
void fn_801526D8(void*, int, int, int, int, int, int);
int fn_80152700(void*, int, int, int);
int fn_80156164(void*, int);
int fn_8015635C(void*, void*);
void* fn_80037DD0(void*);
void fn_80037E64(void*, int);
int fn_80037F74(void*, void*, unsigned long, int);
void fn_801E1D80(s64, OSCalendarTime*);
s64 fn_803F1470(s64, s64);
void netReport__FPCce(const char*, ...);
}

struct NetworkState {
    char pad00[0x40];
    int state40;
    int state44;
    unsigned char initialized;
    char pad49[0x0f];
    int error58;
};

struct UploadData {
    char pad00[0x378];
    int value378;
    int value37c;
};

struct Context {
    char pad000[0x348];
    unsigned char finished;
    char pad349[3];
    int result;
    int operation;
    int heap;
    unsigned int timeout;
    char pad35c[0x28];
    unsigned short delay;
    char pad386[2];
    unsigned char flag388;
    char pad389[3];
    int error;
    unsigned char hasError;
    char pad391[3];
    NetworkState* network;
    unsigned char cancelled;
    char pad399[3];
    UploadData* upload;
};

struct ThreadWork {
    char pad000[0x370];
    unsigned char done;
    char pad371[3];
    int error;
    int data;
    char pad37c[4];
    unsigned char flag;
};

static inline bool isBusy(Context* self) {
    NetworkState* n = self->network;
    bool busy = false;
    if (n->state40 == 1 || n->state44 != 0)
        busy = true;
    return busy;
}

static inline int collectPlayers(unsigned char* player, int* output,
                                 int& localPlayer) {
    unsigned int playerCount = 0;
    localPlayer = 0;
    for (int i = 7; i > 0; --i) {
        if (player[0x25] <= 1) {
            unsigned int id = player[0x24];
            *output = id;
            if (player[0x32] == 0)
                localPlayer = playerCount;
            ++output;
            ++playerCount;
        }
        player += 0x2ac;
    }
    return playerCount;
}

#define BUSY(n) isBusy(self)
#define TICK_MSEC ((OS_BUS_CLOCK_SPEED / 4) / 1000)
#define TIMED_OUT(c, start) \
    (!((c)->timeout == 0 ? 1 : OSGetTime() <= (start) + (s64)((c)->timeout * TICK_MSEC)))
#define SET_TIMEOUT(c) \
    do { (c)->error = 0x27dc; (c)->hasError = 1; } while (0)
#define SLEEP_ONE() OSSleepTicks(TICK_MSEC)

extern "C" void fn_8015502C(Context* self) {
    const char* base = lbl_80461718;
    self->result = 1;
    if (self->cancelled)
        return;

    self->flag388 = 0;
    self->hasError = 0;
    s64 start = OSGetTime();
    int friendData = fn_8014CB40(ntFriendInfo::getInstance());
    if (!fn_8014CB4C(ntFriendInfo::getInstance(), friendData)) {
        fn_8014CB7C(ntFriendInfo::getInstance());
        friendData = fn_8014CB40(ntFriendInfo::getInstance());
    }

    netReport__FPCce(base + 0x0c);
    if (!fn_80151BD8(self->network, friendData, base + 0x28,
                     lbl_8059E810, 0x2c)) {
        netReport__FPCce(base + 0x38);
        goto finish;
    }

    netReport__FPCce(base + 0x50);
    while (!self->network->initialized) {
        if (self->cancelled)
            goto cleanup;
        if (TIMED_OUT(self, start)) {
            SET_TIMEOUT(self);
            goto cleanup;
        }
        SLEEP_ONE();
    }

    if (self->operation == 0) {
        unsigned char data[0xc8];
        netReport__FPCce(base + 0x70);
        if (!self->upload) {
            netReport__FPCce(base + 0x88);
            self->result = 0;
            goto cleanup;
        }
        if (!fn_80151FF4(self->network, data)) {
            netReport__FPCce(base + 0xc4);
            goto cleanup;
        }

        netReport__FPCce(base + 0xe4);
        while (BUSY(self->network)) {
            if (self->cancelled)
                goto cleanup;
            if (TIMED_OUT(self, start)) {
                SET_TIMEOUT(self);
                goto cleanup;
            }
            SLEEP_ONE();
        }

        netReport__FPCce(base + 0xf4);
        if (self->network->error58) {
            netReport__FPCce(base + 0x104);
            self->result = 0;
            goto cleanup;
        }
        netReport__FPCce(base + 0x140);
        if (!fn_8015635C(self, data)) {
            netReport__FPCce(base + 0x150);
            self->result = 0;
            goto cleanup;
        }

        netReport__FPCce(base + 0x178);
        int players[4];
        int localPlayer;
        int playerCount = collectPlayers((unsigned char*)g_GameGlobal->m_resultInfo,
                                         &players[0], localPlayer);
        fn_801526D8(self->network, localPlayer, players[0], players[1],
                    players[2], players[3], playerCount);
        netReport__FPCce(base + 0x188);
        if (!fn_80152700(self->network, 0, self->upload->value378,
                         self->upload->value37c))
            goto cleanup;

        netReport__FPCce(base + 0x198);
        while (BUSY(self->network)) {
            if (self->cancelled)
                goto cleanup;
            if (TIMED_OUT(self, start)) {
                SET_TIMEOUT(self);
                goto cleanup;
            }
            SLEEP_ONE();
        }
        netReport__FPCce(base + 0x1a8);
        if (!self->network->error58)
            self->result = 0;
    } else if (self->operation == 1) {
        netReport__FPCce(base + 0x1b8);
        int success = 0;
        unsigned char attempt = 0;
        void* buffer = 0;
        unsigned char param2[0x14];
        unsigned char param1[0x14];

        while (!success && attempt <= 2) {
            buffer = gfHeapManager::alloc((Heaps::HeapType)self->heap,
                                          0x4b400, 0x20);
            if (!buffer) {
                netReport__FPCce(base + 0x1d0);
                break;
            }
            if (!fn_80151E34(self->network, buffer, 0x4b400, param2, param1))
                break;

            while (BUSY(self->network)) {
                if (self->cancelled)
                    break;
                if (TIMED_OUT(self, start)) {
                    SET_TIMEOUT(self);
                    break;
                }
                SLEEP_ONE();
            }
            if (self->cancelled)
                break;
            if (TIMED_OUT(self, start)) {
                SET_TIMEOUT(self);
                break;
            }
            if (self->network->error58)
                break;

            ThreadWork thread;
            fn_80037DD0(&thread);
            thread.flag = 1;
            if (!fn_80037F74(&thread, buffer, 0x4b400, self->heap)) {
                fn_80037E64(&thread, -1);
                break;
            }
            while (!thread.done) {
                if (self->cancelled)
                    break;
                if (TIMED_OUT(self, start)) {
                    SET_TIMEOUT(self);
                    break;
                }
                SLEEP_ONE();
            }
            if (self->cancelled) {
                fn_80037E64(&thread, -1);
                break;
            }
            if (TIMED_OUT(self, start)) {
                SET_TIMEOUT(self);
                fn_80037E64(&thread, -1);
                break;
            }
            if (thread.error) {
                fn_80037E64(&thread, -1);
                break;
            }

            gfHeapManager::free(buffer);
            buffer = 0;
            OSCalendarTime calendar;
            s64 received = fn_801525B4(self->network, param2, param1);
            fn_801E1D80(received, &calendar);
            netReport__FPCce(base + 0x1f0, calendar.year,
                             calendar.month + 1, calendar.mday, calendar.hour,
                             calendar.min, calendar.sec);

            s64 now = fn_80152658(self->network);
            fn_801E1D80(now, &calendar);
            netReport__FPCce(base + 0x220, calendar.year,
                             calendar.month + 1, calendar.mday, calendar.hour,
                             calendar.min, calendar.sec);

            received = fn_801525B4(self->network, param2, param1);
            now = fn_80152658(self->network);
            unsigned short delay = 0;
            unsigned short elapsed = (unsigned short)fn_803F1470(
                now - received, OS_BUS_CLOCK_SPEED / 4);
            if (elapsed <= 30)
                delay = 45 - elapsed;
            else if (elapsed <= 60)
                delay = 75 - elapsed;

            if (delay >= 15 && delay <= 45) {
                if (fn_80156164(self, thread.data)) {
                    self->delay = delay;
                    success = 1;
                    self->result = 0;
                    netReport__FPCce(base + 0x250, delay);
                } else {
                    self->error = 0x27db;
                    self->hasError = 1;
                    fn_80037E64(&thread, -1);
                    break;
                }
            }
            ++attempt;
            if (!success)
                netReport__FPCce(base + 0x268, delay);
            fn_80037E64(&thread, -1);
        }

        if (!success && !self->hasError) {
            self->error = 0x27dd;
            self->hasError = 1;
        }
        if (buffer)
            gfHeapManager::free(buffer);
    }

cleanup:
    netReport__FPCce(base + 0x294);
    if (BUSY(self->network)) {
        fn_801521A0(self->network);
        while (BUSY(self->network))
            SLEEP_ONE();
    }
    if (!fn_80151CDC(self->network))
        OSReport(base + 0x2b0);
    while (BUSY(self->network))
        SLEEP_ONE();

finish:
    if (self->flag388 == 1 && self->result == 1)
        self->result = 2;
    if (self->hasError == 1 && self->result == 1)
        self->result = 3;
    if (self->result == 1) {
        if (self->operation == 1) {
            self->error = 0x27db;
            self->result = 3;
        } else {
            self->result = 0;
        }
    }
    self->finished = 1;
    netReport__FPCce(base + 0x2c0);
}
