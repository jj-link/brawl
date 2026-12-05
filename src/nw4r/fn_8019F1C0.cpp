#include <types.h>
#include <nw4r/g3d/g3d_resmat.h>
#pragma force_active on

using nw4r::g3d::ResTexObj;

typedef GXTexObj Item;

struct Cache {
    Item items[8];
    u8 mask;
};

struct Sizes {
    u32 flags;
    struct {
        u16 w, h;
    } sz[8];
};

extern "C" {
int fn_80190C60(const ResTexObj* arg0, int arg1);
Item* fn_80190BF8(const ResTexObj* arg0, int arg1);
void fn_801F2FB0(Item* p, int i);
u16 fn_801F2D20(Item* p);
u16 fn_801F2D0C(Item* p);
}

extern Cache lbl_804A4540;
extern Sizes lbl_804A44CC;
extern u8 lbl_805A0538;

inline bool same(Item* q, Cache* cache, unsigned int i, unsigned int offset) {
    int x1, x2, x3, x4, x5, x6, x7;
    x1 = x2 = x3 = x4 = x5 = x6 = x7 = 0;

    if (q->dummy[0] == *(u32*)((u8*)cache->items + offset) &&
        q->dummy[1] == reinterpret_cast<Item*>(reinterpret_cast<u32>(cache) + offset)->dummy[1]) {
        x1 = true;
    }
    if (x1 && q->dummy[2] == cache->items[i].dummy[2]) x2 = true;
    if (x2 && q->dummy[3] == cache->items[i].dummy[3]) x3 = true;
    if (x3 && q->dummy[4] == cache->items[i].dummy[4]) x4 = true;
    if (x4 && q->dummy[5] == cache->items[i].dummy[5]) x5 = true;
    if (x5 && q->dummy[6] == cache->items[i].dummy[6]) x6 = true;
    if (x6 && q->dummy[7] == cache->items[i].dummy[7]) x7 = true;
    return x7;
}

extern "C" void fn_8019F1C0(ResTexObj* arg0) {
    unsigned int value = reinterpret_cast<unsigned int>(arg0->ptr());
    if ((0u - value | value) >> 31) {
        ResTexObj p(reinterpret_cast<void*>(value));
        Item* q;
        unsigned int data[2] = {0, 0};
        unsigned int& i = data[0];
        unsigned int& offset = data[1];
        u16 h;
        do {
            unsigned int index = i;
            if (fn_80190C60(&p, index)) {
                q = fn_80190BF8(&p, index);
                unsigned int bit = (u8)(1 << index);
                if (lbl_804A4540.mask & bit) {
                    if (same(q, &lbl_804A4540, index, offset)) goto next;
                }
                lbl_804A4540.mask |= bit;
                lbl_804A4540.items[index] = *q;
                fn_801F2FB0(q, index);
                h = fn_801F2D20(q);
                u16 w = fn_801F2D0C(q);
                lbl_804A44CC.sz[index].w = w;
                lbl_804A44CC.sz[index].h = h;
                lbl_804A44CC.flags = (lbl_804A44CC.flags | 2) & ~1;
            }
        next:
            i = index + 1;
            offset += sizeof(Item);
        } while (i < 8);
        lbl_805A0538 = 1;
    }
}
