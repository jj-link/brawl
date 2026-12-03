#pragma force_active on
#include <types.h>
#include <ft/ft_entry_manager.h>

class Class_90D8_call {
public:
    virtual void fn_27_7B274();
    virtual void fn_27_7AC18();
    virtual void fn_27_7AC28();
    virtual void fn_27_7AB50();
    virtual void fn_27_7B2EC();
    virtual void fn_27_7AB10();
    virtual void fn_27_7AD2C();
    virtual void fn_27_7AEDC();
    virtual void fn_27_7B22C();
};

struct Obj {
    void* entries;
    s32 count;
    void* table;
    void* table2;
    u32 flags;
    char pad14[0x24];
    s32 field38;
    u8 field3c;
    char pad3d[3];
    s32 field40;
    s32 field44;
    s32 field48;
    void* data;
};

extern "C" {
    extern u8 lbl_27_data_27478[];
    extern u8 lbl_27_data_275D8[];
    void fn_27_113060();
    void fn_27_118F50();
    void* __nwa__FUlQ25Heaps8HeapType(unsigned long, int);
    void* __construct_new_array(void*, void (*)(), void (*)(), unsigned long, unsigned long);
    Obj* fn_27_118E70(Obj*, s32);
}

extern "C" Obj* fn_27_118E70(Obj* self, s32 count) {
    self->data = lbl_27_data_27478;
    self->count = count;
    self->entries = 0;
    self->table = lbl_27_data_275D8;
    self->table2 = lbl_27_data_275D8 + 0x48;
    self->flags = (u16)self->flags;
    self->field38 = 1;
    self->field3c = 0;
    self->field40 = -1;
    self->entries = __construct_new_array(
        __nwa__FUlQ25Heaps8HeapType(self->count * 0x244 + 0x10, 2),
        fn_27_113060, fn_27_118F50, 0x244, self->count);
    ((Class_90D8_call*)((char*)self + 8))->fn_27_7B22C();
    g_ftEntryManager = (ftEntryManager*)self;
    self->field44 = -1;
    self->field48 = -1;
    return self;
}
