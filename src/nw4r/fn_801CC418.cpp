#include <revolution/OS/OSMessage.h>
#include <revolution/OS/OSMutex.h>
#include <types.h>

#pragma force_active on

struct Obj {
    OSThread thread;
    u8 field318[8];
    OSMessageQueue queue;
    OSMessage messages[4];
    void* field350;
    OSMutex mutex;
    int field36C;
    int field370;
    int field374;
    int field378;
    void* field37C;
    void* field380;
    int field384;
    void* field388;
    void* field38C;
    int field390;
    u8 field394;
};

extern "C" {
extern Obj lbl_804D8CC0;
extern signed char lbl_805A0600;
extern u8 lbl_804D8CB0[0x10];

void fn_801E0704(void*);
void fn_801CC3A8(void*);
void* fn_801CC75C(void*);
void __register_global_object(void*, void (*)(void*), void*);
}

extern "C" bool fn_801CC418(Obj* self, int priority, u8* stack, s32 size) {
    int result;
    int flag = 1;

    if (self->field394 != 0) {
        return 1;
    }

    self->field350 = stack;
    self->field394 = flag;

    void* storage;
    if (lbl_805A0600 == 0) {
        storage = &lbl_804D8CC0;
        Obj* obj = static_cast<Obj*>(storage);
        for (int i = 0; i < 2; ++i) {
            ((void**)&obj->field37C)[i] = 0;
        }
        for (int i = 0; i < 2; ++i) {
            ((void**)&obj->field388)[i] = 0;
        }

        obj->field350 = 0;
        obj->field36C = 0;
        obj->field370 = 0;
        obj->field378 = 0;
        obj->field37C = &obj->field37C;
        obj->field380 = &obj->field37C;
        obj->field384 = 0;
        obj->field388 = &obj->field388;
        obj->field38C = &obj->field388;
        obj->field394 = 0;

        OSInitMessageQueue(&obj->queue, obj->messages, 4);
        fn_801E0704(obj->field318);
        OSInitMutex(&obj->mutex);
        __register_global_object(obj, fn_801CC3A8, lbl_804D8CB0);
        lbl_805A0600 = 1;
    }

    result = OSCreateThread(&self->thread, fn_801CC75C, &lbl_804D8CC0,
                            stack + size, size, priority, 0);
    if (result != 0) {
        OSResumeThread(&self->thread);
    }
    return result != 0 ? flag : 0;
}
