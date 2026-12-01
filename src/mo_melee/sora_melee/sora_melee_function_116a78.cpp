#include <types.h>
#include <gf/gf_task_scheduler.h>
#include <ft/fighter.h>

#pragma force_active on
#include <string.h>

struct Obj {
    unsigned char pad0[0xA];
    unsigned char index;
    unsigned char padB[3];
    unsigned char flags;
    unsigned char state;
    unsigned char pad10[0x10];
    s32 kind;
    s32 type;
    unsigned char pad28[0xC];
    struct {
        void* fighter;
        int unused;
    } slots[2];
};

extern "C" void fn_27_137B94(void*);
extern "C" void startScaling__7FighterFQ27Fighter11ScalingKindQ27Fighter11ScalingType(
    void*, u32, u32);

extern "C" void fn_27_116A78(Obj* self, s32 kind, s32 type) {
    if (self->state == 6) {
        self->kind = kind;
        self->type = type;

        gfTaskScheduler* scheduler = gfTaskScheduler::getInstance();
        if (scheduler != 0) {
            u32 word = *(u32*)scheduler;
            s32 status = (s32)((word << 8) & 0xFF800000) >> 24;

            if (!(status > 1 && status < 6)) {
                struct KindValue { s32 value; };
                KindValue pendingValue = *reinterpret_cast<const KindValue*>(&self->kind);
                s32 pending = pendingValue.value;
                if (pending != -1) {
                    if (pending == 0) {
                        if (self->flags & 2) {
                            fn_27_137B94(self->slots[0].fighter);
                            fn_27_137B94(self->slots[1].fighter);
                        } else {
                            fn_27_137B94(self->slots[self->index].fighter);
                        }
                    } else {
                        if (self->flags & 2) {
                            startScaling__7FighterFQ27Fighter11ScalingKindQ27Fighter11ScalingType(
                                self->slots[0].fighter, self->kind, self->type);
                            startScaling__7FighterFQ27Fighter11ScalingKindQ27Fighter11ScalingType(
                                self->slots[1].fighter, self->kind, self->type);
                        } else {
                            startScaling__7FighterFQ27Fighter11ScalingKindQ27Fighter11ScalingType(
                                self->slots[self->index].fighter, self->kind, self->type);
                        }
                    }
                    self->kind = -1;
                }
            }
        }
    }
}
