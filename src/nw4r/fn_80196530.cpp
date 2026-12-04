#include <types.h>

#pragma force_active on

extern "C" f32 fn_80193080(void* p, f32 frame);

struct Out {
    s32 unk00;
    s32 unk04;
    f32 unk08;
    f32 unk0C;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    f32 unk30;
};

union AnmData {
    s32 offset;
    f32 constValue;
};

struct AnmCam {
    char pad[0x14];
    s32 projType;
    u32 flags;
    char pad1c[4];
    AnmData data[15];
};

static inline f32 GetAnm(const AnmData* d, f32 frame, bool isConst) {
    if (isConst) {
        return d->constValue;
    }
    return fn_80193080((char*)d + d->offset, frame);
}

extern "C" void fn_80196530(AnmCam** arg0, Out* out, f32 frame) {
    AnmCam* r = *arg0;
    u32 flags = r->flags;
    out->unk00 = (s32)(flags & 3);
    out->unk04 = r->projType;
    bool c0 = (flags & 0x20000) != 0;
    bool c1 = (flags & 0x40000) != 0;
    bool c2 = (flags & 0x80000) != 0;
    bool c3 = (flags & 0x100000) != 0;
    bool c4 = (flags & 0x200000) != 0;
    bool c5 = (flags & 0x400000) != 0;
    s32 mode = (s32)(flags & 1);

    out->unk08 = GetAnm(&r->data[0], frame, c0);
    out->unk0C = GetAnm(&r->data[1], frame, c1);
    out->unk10 = GetAnm(&r->data[2], frame, c2);
    out->unk14 = GetAnm(&r->data[3], frame, c3);
    out->unk18 = GetAnm(&r->data[4], frame, c4);
    out->unk1C = GetAnm(&r->data[5], frame, c5);

    switch (mode) {
    case 0: {
        bool d0 = (flags & 0x20000000) != 0;
        bool d1 = (flags & 0x40000000) != 0;
        bool d2 = (flags & 0x80000000) != 0;
        out->unk20 = GetAnm(&r->data[6], frame, d0);
        out->unk24 = GetAnm(&r->data[7], frame, d1);
        out->unk28 = GetAnm(&r->data[8], frame, d2);
        break;
    }
    case 1: {
        bool d0 = (flags & 0x2000000) != 0;
        bool d1 = (flags & 0x4000000) != 0;
        bool d2 = (flags & 0x8000000) != 0;
        bool d3 = (flags & 0x10000000) != 0;
        out->unk20 = GetAnm(&r->data[9], frame, d0);
        out->unk24 = GetAnm(&r->data[10], frame, d1);
        out->unk28 = GetAnm(&r->data[11], frame, d2);
        out->unk2C = GetAnm(&r->data[12], frame, d3);
        break;
    }
    }

    switch (r->projType) {
    case 0:
        out->unk30 = GetAnm(&r->data[13], frame, (flags & 0x800000) != 0);
        break;
    case 1:
        out->unk30 = GetAnm(&r->data[14], frame, (flags & 0x1000000) != 0);
        break;
    }
}
