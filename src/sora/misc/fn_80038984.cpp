#include <types.h>
#pragma force_active on

struct gfCollectionIO {
    void* runnableVtable;
    u8 task[0x2C];
    u8 taskFlagsHigh : 6;
    u8 taskDisabled : 1;
    u8 taskFlagsLow : 1;
    u8 taskPadding[0xF];
    void* taskVtable;
    u32 field44;
    u32 field48;
    u32 field4C;
    s32 heap;
    void* collection;
    void* thread;
    bool field5C;
    void* field60;
    bool field64;
    u8 padding65[0x7F];
    u32 fieldE4;
    u32 fieldE8;
    u32 fieldEC;
    u32 fieldF0;
    u8 paddingF4[0x94];
    void* worker;
    u32 field18C;
    u32 count;
};

extern "C" {
    extern char __vt__10gfRunnable[];
    extern char lbl_804236A0[];
    extern char lbl_80423738[];
    extern gfCollectionIO* lbl_80497780[10];

    void __ct__6gfTaskFPCcQ26gfTask8Categoryiib(void*, const char*, int, int, int, bool);
    void* __nw__FUlQ25Heaps8HeapType(u32, s32);
    void* fn_8014CD60(void*, s32);
    void fn_80038890();
    void fn_8001BB08(void (*)());
}

extern "C" gfCollectionIO* fn_80038984(gfCollectionIO* self, s32 heap) {
    self->runnableVtable = __vt__10gfRunnable;
    __ct__6gfTaskFPCcQ26gfTask8Categoryiib(self->task, lbl_804236A0, 0, 14, 6, true);
    self->runnableVtable = lbl_80423738;
    self->taskVtable = lbl_80423738 + 0xC;
    self->field44 = 0;
    self->field48 = 0;
    self->field4C = 0;
    self->heap = heap;
    self->thread = 0;

    void* collection = __nw__FUlQ25Heaps8HeapType(0x14, heap);
    if (collection != 0) {
        collection = fn_8014CD60(collection, heap);
    }
    self->collection = collection;
    self->field5C = true;
    self->field60 = 0;
    self->field64 = false;
    self->fieldF0 = 0;
    self->fieldEC = 0;
    self->fieldE4 = 0;
    self->fieldE8 = 0;
    self->field18C = 0;
    self->count = 0;
    self->worker = 0;

    int i = 0;
    gfCollectionIO** slot = lbl_80497780;
    for (; i < 10; ++slot, ++i) {
        if (*slot == 0) {
            lbl_80497780[i] = self;
            break;
        }
    }

    fn_8001BB08(fn_80038890);
    ++self->count;
    self->taskDisabled = 0;
    return self;
}
