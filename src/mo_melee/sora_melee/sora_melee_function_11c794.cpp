#include <types.h>
#include <so/so_array.h>
#pragma force_active on

extern "C" unsigned char lbl_27_data_28884[];
extern "C" unsigned char lbl_27_data_28AE8[];
extern "C" unsigned char lbl_27_data_28D18[];

struct SlotLoadOrder;
struct SlotLoadOrderKirby;

struct SlotLoadFlags {
    unsigned int high : 19;
    unsigned int low : 13;
};

static inline void trimSlotFlags(char* p) {
    ((SlotLoadFlags*)p)->high = 0;
}

struct SlotFighter {
    int state;
    int entry[18];
    short flags;

    void reset(int zero) {
        state = zero;
        for (int k = 0; k < 1; ++k) {
            entry[k] = 0xffff;
        }
        for (int k = 1; k < 18; ++k) {
            entry[k] = 0xffff;
        }
        flags = zero;
    }
};

struct SlotFighterRecord {
    int fighterKind;
    SlotFighter init;
};

struct SlotFighters {
    unsigned char header[12];
    SlotFighter slots[4];
};

static inline void resetFighters(char* p, int zero) {
    for (u8 i = 0; i < 4; ++i) {
        ((SlotFighter*)(p + 0xc))[i].reset(zero);
    }
}

struct SlotResource {
    u32 entry;
    s32 state;

    void reset(int noEntry, int invalid) {
        entry = noEntry;
        state = invalid;
    }
};

struct SlotResources {
    SlotResource elements[4];
    int first;
    int count;
    int last;
    u8 flags;

    void reset(int zero, int invalid, int noEntry) {
        first = invalid;
        flags = zero;
        count = zero;
        last = invalid;

#pragma unroll 2
        for (int k = 0; k < 4; k += 2) {
            elements[k].reset(noEntry, invalid);
            elements[k + 1].reset(noEntry, invalid);
        }
    }
};

static inline void clr30(char* p, u8 i, int zero, int invalid, int noEntry) {
    ((SlotResources*)(p + i * sizeof(SlotResources) + 0x310))->reset(zero, invalid, noEntry);
}

extern "C" void* fn_27_11C794(char* p) {
    int zero = 0;
    unsigned char* vt = lbl_27_data_28884;
    *(unsigned char**)(p + 0x00) = vt;
    *(int*)(p + 0x04) = zero;
    p[0x158] = (char)zero;
    p[0x159] = (char)zero;
    p[0x15a] = (char)zero;
    *(unsigned char*)(p + 0x15b) = 0xff;
    p[0x15c] = (char)zero;
    p[0x15d] = 1;
    p[0x15e] = 1;
    p[0x15f] = (char)zero;
    *(int*)(p + 0x170) = -1;
    *(int*)(p + 0x174) = zero;
    *(void**)(p + 0x178) = lbl_27_data_28D18;
    *(void**)(p + 0x17c) = lbl_27_data_28D18 + 0x48;
    *(unsigned int*)(p + 0x180) &= 0x1fff;
    *(void**)(p + 0x204) = lbl_27_data_28AE8;
    *(void**)(p + 0x208) = lbl_27_data_28AE8 + 0x48;
    *(unsigned int*)(p + 0x20c) &= 0x1fff;
    *(int*)(p + 0x4d0) = zero;

    for (u8 i = 0; i < 4; ++i) {
        ((SlotFighter*)(p + 0xc + i * 0x54))[0].reset(zero);
    }

    int j = 0;
    for (u8 n = 0; n < 8; ++n) {
        clr30(p, j++, zero, -1, 0xffff);
    }

    for (int k = 0; k < 3; ++k) {
        char* q = p + k * 0x14;
        *(int*)(q + 0x49c) = zero;
        *(int*)(q + 0x498) = 0x3e;
        *(int*)(q + 0x494) = -1;
        *(int*)(q + 0x4a0) = -1;
    }

    ((soArrayContractible<SlotLoadOrder>*)(p + 0x178))->clear();
    ((soArrayContractible<SlotLoadOrderKirby>*)(p + 0x204))->clear();
    return p;
}
