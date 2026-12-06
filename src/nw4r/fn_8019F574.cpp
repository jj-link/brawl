#include <revolution/GX/GXTypes.h>
#pragma force_active on

struct Src {
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char b3;
    int mode;
};

struct Buf {
    unsigned char b0;
    unsigned char b1;
    unsigned char b2;
    unsigned char b3;
    int mode;
    unsigned int flags;
};

extern Buf lbl_804A44C0;

extern "C" void fn_8019F574(Src** arg0) {
    Src* s = *arg0;
    unsigned char v;
    int m;
    Buf* p;

    if (s == 0) {
        return;
    }

    v = s ? s->b0 : 0;
    if (lbl_804A44C0.b0 != v) {
        lbl_804A44C0.b0 = s ? s->b0 : 0;
        lbl_804A44C0.flags &= ~3;
    }
    v = s ? s->b1 : 0;
    if (lbl_804A44C0.b1 != v) {
        lbl_804A44C0.b1 = s ? s->b1 : 0;
        lbl_804A44C0.flags &= ~3;
    }
    v = s ? s->b2 : 0;
    if (lbl_804A44C0.b2 != v) {
        lbl_804A44C0.b2 = s ? s->b2 : 0;
        lbl_804A44C0.flags &= ~1;
    }
    v = s ? s->b3 : 0;
    if (lbl_804A44C0.b3 != v) {
        lbl_804A44C0.b3 = s ? s->b3 : 0;
        lbl_804A44C0.flags &= ~1;
    }
    GXCullMode mode = s ? static_cast<GXCullMode>(s->mode) : GX_CULL_ALL;
    if (lbl_804A44C0.mode != mode) {
        lbl_804A44C0.mode = s ? s->mode : 3;
        lbl_804A44C0.flags &= ~1;
    }
    p = &lbl_804A44C0;
    if (!(p->flags & 4)) {
        p->flags = (p->flags & ~3) | 4;
    }
}
