#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#pragma force_active on

extern "C" void* fn_801BB188();
extern "C" void fn_801BB8E0(void*, void*);
extern "C" void* fn_801D2AD0();
extern "C" void fn_801D2F30(void*, void*);

struct Object {
    char pad[0x9c];
    int rows;
    int columns;
    char pad2[8];
    u8 active;
};

extern "C" void fn_801D0DA4(Object* self) {
    const BOOL& enabled = OSDisableInterrupts();
    int* row;
    int* entry;
    int i;
    int j;
    int item;

    if (!self->active) {
        OSRestoreInterrupts(enabled);
        return;
    }

    row = (int*)self;
    for (i = 0; i < self->rows; i++) {
        entry = row;
        for (j = 0; j < self->columns; j++) {
            item = entry[3];
            if (item != 0) {
                fn_801BB8E0(fn_801BB188(), (void*)item);
                entry[3] = 0;
            }
            entry++;
        }
        row += 4;
    }
    self->rows = 0;
    fn_801D2F30(fn_801D2AD0(), self);
    self->active = 0;
    OSRestoreInterrupts(enabled);
}
