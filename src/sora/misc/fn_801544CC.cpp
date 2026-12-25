#include <types.h>
#include <revolution/OS/OSError.h>
#include <revolution/OS/OSThread.h>
#include <revolution/OS/OSTime.h>
#include <gf/gf_heap_manager.h>
#include <gf/gf_thread.h>
#include <nt/etc/nt_etc_dwc.h>
#include <nt/nt_offline.h>

#pragma force_active on

struct Obj368 {
    u8 pad000[0x40];
    s32 st40;
    s32 st44;
    u8 f48;
    u8 pad049[0xF];
    s32 st58;
};

struct Self {
    u8 pad000[0x34C];
    u8 done34C;
    u8 pad34D[3];
    s32 state350;
    s32 f354;
    s32 f358;
    s32 f35C;
    s32 f360;
    nteDWC* dwc364;
    Obj368* obj368;
    u8 abort36C;
    u8 pad36D[7];
    u8 f374;
    u8 pad375[7];
    u8 f37C;
    u8 pad37D[3];
    s32 f380;
    u8 f384;
    u8 pad385[3];
    u32 f388;
};

struct Work {
    s64 pad000;
    u8 pad008[0x368];
    u8 done;
    u8 pad371[3];
    s32 err;
    void* heap;
    s32 heapSize;
    u8 tail[0x8];
};

extern "C" {
gfThread* fn_80037DD0(gfThread*);
s32 fn_80037F04(void*, u32, u32, u32);
void* fn_80037E64(void*, s32);
s32 fn_8014CB40(ntFriendInfo*);
s32 fn_8014CB4C(ntFriendInfo*, s32);
void fn_8014CB7C(ntFriendInfo*);
s32 fn_80151BD8(Obj368*, s32, const char*, const char*, s32);
s32 fn_80151CDC(Obj368*);
void fn_801521A0(Obj368*);
s32 fn_80152700(Obj368*, s32, void*, s32);
void fn_801E1D80(s64, OSCalendarTime*);
void fn_8014FB98(u16, u8, u8);
s64 getTime__6nteDWCCFv();
}

extern s32 lbl_8059E800;
extern char lbl_8059E804[7];
extern char lbl_804616B8[];
extern char lbl_804616C8[];

#define DWC_FLAG68(d) (*((u8*)(d) + 0x68))
#define SLEEP_TICK() OSSleepTicks(OS_MSEC_TO_TICKS(1))
#define CHECK_TIMEOUT(self, ok, start, now)                                    \
    if ((self)->f388 == 0) { \
        (ok) = 1; \
    } else { \
        (now) = OSGetTime(); \
        (ok) = (now) <= (start) + OS_MSEC_TO_TICKS((self)->f388); \
    }

static inline int canWait(Self* self, s64 start) {
    if (self->f388 == 0)
        return 1;
    s64 now = OSGetTime();
    return now <= start + OS_MSEC_TO_TICKS(self->f388);
}

static inline int canWaitValue(u32& timeout, s64 start) {
    int result;
    if (timeout == 0) {
        result = 1;
    } else {
        s64 now = OSGetTime();
        result = now <= start + OS_MSEC_TO_TICKS(timeout);
    }
    return result;
}

static inline int elapsedCheck(s64 now, s64 start, u32 ticks) {
    return now <= start + ticks;
}

static inline int isBusy(Obj368* obj) {
    int busy = 0;
    if (obj->st40 == 1 || obj->st44 != 0)
        busy = 1;
    return busy;
}

static inline int busyAfterFinish(Self* self) {
    int busy = 0;
    if (self->obj368->st40 == 1 || self->obj368->st44 != 0)
        busy = 1;
    return busy;
}

static inline bool waitUntilIdle(Self* self, s64 start) {
    while (isBusy(self->obj368)) {
        if (self->abort36C != 0)
            return false;
        int ok;
        s64 now;
        CHECK_TIMEOUT(self, ok, start, now);
        if (ok == 0) {
            self->f380 = 0x27DC;
            self->f384 = 1;
            return false;
        }
        SLEEP_TICK();
    }
    return true;
}

extern "C" void fn_801544CC(Self* self) {
    s64 start;
    s64 now;
    int ok;
    s32 idx;
    Work work;
    OSCalendarTime calendar;

    self->state350 = 1;
    if (self->abort36C != 0) {
        self->done34C = 1;
        return;
    }

    start = OSGetTime();
    fn_80037DD0(reinterpret_cast<gfThread*>(&work));
    if (fn_80037F04(&work, self->f358, self->f35C, self->f360) == 0) {
        self->done34C = 1;
        fn_80037E64(&work, -1);
        return;
    }

    while (work.done == 0) {
        SLEEP_TICK();
    }

    if (work.err != 0) {
        self->done34C = 1;
        fn_80037E64(&work, -1);
        return;
    }

    if (self->dwc364->startupDWC() != 0) {
        while (DWC_FLAG68(self->dwc364) == 0) {
            if (self->abort36C != 0)
                goto L_A80;
            int localOk;
            CHECK_TIMEOUT(self, localOk, start, now);
            if (localOk == 0) {
                self->f380 = 0x27DC;
                self->f384 = 1;
                goto L_A80;
            }
            SLEEP_TICK();
        }

        idx = fn_8014CB40(ntFriendInfo::getInstance());
        if (fn_8014CB4C(ntFriendInfo::getInstance(), idx) == 0) {
            fn_8014CB7C(ntFriendInfo::getInstance());
            idx = fn_8014CB40(ntFriendInfo::getInstance());
        }

        if (self->dwc364->login(idx, (s32)&lbl_8059E800,
                                (s32)lbl_804616B8,
                                (s32)lbl_8059E804) == 0) {
            goto L_A80;
        }

        while (!self->dwc364->isOnline()) {
            if (self->abort36C != 0)
                goto L_A80;
            int localOk;
            CHECK_TIMEOUT(self, localOk, start, now);
            if (localOk == 0) {
                self->f380 = 0x27DC;
                self->f384 = 1;
                goto L_A80;
            }
            SLEEP_TICK();
        }

        if (fn_80151BD8(self->obj368, idx, lbl_804616B8,
                        lbl_8059E804, 0x2C) == 0) {
            goto L_A80;
        }

        while (self->obj368->f48 == 0) {
            if (self->abort36C != 0)
                goto L_8998;
            int localOk;
            CHECK_TIMEOUT(self, localOk, start, now);
            if (localOk == 0) {
                self->f380 = 0x27DC;
                self->f384 = 1;
                goto L_8998;
            }
            SLEEP_TICK();
        }

        if (fn_80152700(self->obj368, self->f354,
                        work.heap, work.heapSize) == 0) {
            goto L_8998;
        }

        while (isBusy(self->obj368)) {
            if (self->abort36C != 0)
                goto L_8998;
            int result;
            int& status = result;
            CHECK_TIMEOUT(self, status, start, now);
            ok = result;
            if (ok == 0) {
                self->f380 = 0x27DC;
                self->f384 = 1;
                goto L_8998;
            }
            SLEEP_TICK();
        }

        if (self->obj368->st58 == 0) {
            self->state350 = 0;
            fn_801E1D80(getTime__6nteDWCCFv(), &calendar);
            fn_8014FB98((u16)calendar.year, (u8)(calendar.month + 1),
                        (u8)calendar.mday);
        }

L_8998:
        if (isBusy(self->obj368)) {
            fn_801521A0(self->obj368);
            while (isBusy(self->obj368)) {
                SLEEP_TICK();
            }
        }

        if (fn_80151CDC(self->obj368) == 0) {
            OSReport(lbl_804616C8);
        }

        while (busyAfterFinish(self)) {
            SLEEP_TICK();
        }

L_A80:
        self->dwc364->logout();
        self->dwc364->finishDWC();
        while (DWC_FLAG68(self->dwc364) != 0) {
            SLEEP_TICK();
        }
    }

    if (self->f374 == 1 && self->state350 == 1) {
        self->state350 = 2;
    }
    if (self->f37C == 1 && self->state350 == 1) {
        self->state350 = 2;
    }
    if (self->f384 == 1 && self->state350 == 1) {
        self->state350 = 3;
    }

    gfHeapManager::free(work.heap);
    self->done34C = 1;
    fn_80037E64(&work, -1);
}
