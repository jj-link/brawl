#include <types.h>
#include <revolution/GX/GXTexture.h>
#pragma force_active on

typedef GXTlutObj Item;

struct TlutCache {
    Item items[8];
    u16 mask;
};

struct State {
    char pad[0x100];
    u8 mask;
};

extern "C" {
bool fn_80190DFC(s32** arg0, s32 arg1);
Item* fn_80190D94(s32** base, int index);
void fn_801F302C(Item*, u32);
}

extern State lbl_804A4540;
extern TlutCache lbl_804A4660;
extern u8 lbl_805A0538;

inline bool same(Item* q, TlutCache* cache, unsigned int i, unsigned int offset) {
    int x1, x2;
    x1 = x2 = 0;
    if (q->dummy[0] == *(u32*)((u8*)cache->items + offset) &&
        q->dummy[1] == reinterpret_cast<Item*>(reinterpret_cast<u32>(cache) + offset)->dummy[1]) {
        x1 = true;
    }
    if (x1 && q->dummy[2] == cache->items[i].dummy[2]) x2 = true;
    return x2;
}

extern "C" void fn_8019F428(s32** arg0) {
    s32* value = *arg0;
    if ((0u - (u32)value | (u32)value) >> 31) {
        s32* p = value;
        unsigned int data[2] = {0, 0};
        unsigned int& i = data[0];
        unsigned int& offset = data[1];
        do {
            unsigned int index = i;
            if (fn_80190DFC(&p, index)) {
                Item* q = fn_80190D94(&p, index);
                unsigned int bit = (u16)(1u << index);
                if (lbl_804A4660.mask & bit) {
                    if (same(q, &lbl_804A4660, index, offset)) goto next;
                }
                lbl_804A4660.mask |= bit;
                lbl_804A4660.items[index] = *q;
                fn_801F302C(q, index);
                lbl_804A4540.mask &= ~(1 << index);
            }
        next:
            i = index + 1;
            offset += sizeof(Item);
        } while (i < 8);
        lbl_805A0538 = 1;
    }
}
