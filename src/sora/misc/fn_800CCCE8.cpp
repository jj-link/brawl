#pragma force_active on

#include <types.h>

struct SlotFlags {
    u8 pad0 : 3;
    u8 flag : 1;
    u8 pad1 : 4;
};

struct SlotCheck {
    u8 flag : 1;
    u8 pad0 : 7;
};

struct ClearFlag {
    u8 rest : 7;
    u8 flag : 1;
};

struct Slot {
    char pad0[0x68];
    signed char status[4];
    char pad1[0x0C];
    SlotFlags flags;
    char pad2[0x4D];
    ClearFlag clearFlag;
    char pad3[0x151];
};

struct Parent {
    char pad[0x70];
    Slot slots[5];
};

extern "C" {
int fn_800C8524();
u8 fn_800C8548();
u8 fn_800C851C();
void fn_800D0AE0(void*);
void fn_80145B98(int, int);
void fn_801497F0(int, int, u8);
void netReport__FPCce(const char*, int, u8, ...);
}

extern char lbl_8045803C[];
extern int lbl_805A03A8;
extern int lbl_805A0434;

static inline u8 calcMask(Parent* self) {
    u8 index = fn_800C8548();
    Slot* selected;
    if (index == 0xFF)
        selected = 0;
    else
        selected = &self->slots[index];

    if (selected == 0)
        return 0;

    u8 mask = 0;
    u32 i = 0;
    do {
        index = fn_800C8548();
        Slot* current;
        u8 local;

        if (index == 0xFF) {
            local = fn_800C851C();
            if (local == 0xFF)
                local = 4;
            current = &self->slots[local];
        } else {
            current = &self->slots[index];
            if (!((SlotCheck*)((char*)current + 0x78))->flag) {
                local = fn_800C851C();
                if (local == 0xFF)
                    local = 4;
                current = &self->slots[local];
            }
        }

        u8 j = (u8)i;
        if (current->status[j] == 1)
            mask |= 1 << j;
        i++;
    } while (i < 4);
    return mask;
}

extern "C" void fn_800CCCE8(Parent* self) {
    if (fn_800C8524() != 0) {
        u8 index = fn_800C8548();
        Slot* slot;

        if (index == 0xFF)
            slot = 0;
        else
            slot = &self->slots[index];

        slot->flags.flag = 1;

        u8 local = fn_800C851C();
        if (local == 0xFF)
            local = 4;

        ((ClearFlag*)((char*)self + local * 0x218 + 0xC6))->flag = 0;
        fn_800D0AE0(self);
        fn_80145B98(lbl_805A03A8, 0xFE);

        u8 mask = calcMask(self);

        index = fn_800C8548();
        netReport__FPCce(lbl_8045803C, index, mask);
        fn_801497F0(lbl_805A0434, 1, mask);
    }
}
