#include <types.h>
#include <mu/mu_object.h>

#pragma force_active on

extern "C" {
extern const f32 lbl_805A23B0;
extern const f32 lbl_805A23B4;
extern const f32 lbl_805A23C0;
extern const f32 lbl_805A2400;
extern const u8 lbl_805A2404[8];
}

class VObj {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8(f32);
};

struct Mid {
    char pad[0x18];
    VObj* vobj;
};

struct Self {
    u8 flags;
    char pad[0x2f];
    MuObject* unk30;
};

struct ObjRef {
    char pad[0x28];
    MuObject* obj;
};

extern "C" void fn_800E1840(Self* self, u32 arg1, s32 arg2) {
    f32 f;

    if (((u8)self->flags >> 7) & 1) {
        f = lbl_805A2400 - (f32)arg1;
        if (f > lbl_805A2400) {
            f = lbl_805A2400;
        }
    } else {
        f = (f32)arg1 / lbl_805A23B4;
        if (f > lbl_805A2400) {
            f = lbl_805A2400;
        }
    }

    s32 count;
    MuObject* first;
    MuObject* obj;
    MuObject* last;
    const u8* q;
    ObjRef* ref;
    const u8* p;
    s32 k;
    s32 i;
    s32 j;
    count = 1;
    if (arg2 != 0) {
        count = 6;
    }

    if (arg2 == 0) {
        i = 0;
        p = lbl_805A2404;
        do {
            ref = (ObjRef*)((char*)self + p[0] * 4);
            first = ref->obj;
            first->setFrameMatCol(f);
            ((Mid*)first->m_modelAnim)->vobj->slot8(lbl_805A23B0);
            i++;
            p += 2;
        } while (i < 3);
    } else {
        k = 0;
        q = lbl_805A2404;
        for (; k < 3; k++) {
            ref = (ObjRef*)((char*)self + q[1] * 4);
            for (j = 0; j < count; j++) {
                obj = ref->obj;
                obj->setFrameMatCol(lbl_805A23B0);
                ((Mid*)obj->m_modelAnim)->vobj->slot8(lbl_805A23C0);
                ref = (ObjRef*)((char*)ref + 4);
            }
            q += 2;
        }
    }

    last = self->unk30;
    last->setFrameMatCol(f);
    ((Mid*)last->m_modelAnim)->vobj->slot8(lbl_805A23B0);
}
