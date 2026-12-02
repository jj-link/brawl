#include <types.h>
#include <cm/cm_subject.h>
#include <nw4r/ut/ut_LinkList.h>
#pragma force_active on

typedef nw4r::ut::LinkList<cmSubject, 0> SubjectList;

extern "C" {
extern SubjectList lbl_8049DEDC;
extern f32 lbl_805A0018;
extern const f32 lbl_805A1500;
extern const f32 lbl_805A1508;
}

struct Slot {
    u8 pad[0x48];
    cmSubject* node;
    u8 pad2[4];
    f32 x;
    f32 y;
    u8 pad3[0x10];
};

extern "C" {
extern Slot lbl_80494EE8[];

void fn_80024EF8(void) {
    Slot* base = lbl_80494EE8;
    base[0].node = 0;
    base[1].node = 0;
    base[2].node = 0;
    base[3].node = 0;
    base[4].node = 0;
    base[5].node = 0;
    base[6].node = 0;

    SubjectList::Iterator p = lbl_8049DEDC.GetBeginIter();
    for (; p != lbl_8049DEDC.GetEndIter(); ++p) {
        u32 flags = *reinterpret_cast<u32*>(reinterpret_cast<char*>(&*p) + 8);
        if (((flags >> 16) & 1) && (u8)(((flags >> 26) & 7) + 0xFE) <= 1) {
            u32 index = (flags >> 20) & 7;
            if (index < 7) {
                base[index].node = &*p;
            }
        }
    }

    for (int i = 0; i < 7; ++i) {
        Slot* s = &lbl_80494EE8[i];
        cmSubject* node = s->node;
        if (node == 0) {
            s->x = lbl_805A1500;
            s->y = lbl_805A1500;
        } else {
            f32 nk;
            f32 k = lbl_805A0018;
            nk = -k;
            s->x = s->x + k * *reinterpret_cast<f32*>(node->_92 + 4);
            s->y = s->y + nk * *reinterpret_cast<f32*>(node->_92 + 8);
            if (s->x >= lbl_805A1508) {
                s->x = s->x - lbl_805A1508;
            }
            if (s->x < lbl_805A1500) {
                s->x = s->x + lbl_805A1508;
            }
            if (s->y >= lbl_805A1508) {
                s->y = s->y - lbl_805A1508;
            }
            if (s->y < lbl_805A1500) {
                s->y = s->y + lbl_805A1508;
            }
        }
    }
}
}
