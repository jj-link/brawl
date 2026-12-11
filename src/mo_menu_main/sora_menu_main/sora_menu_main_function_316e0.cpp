#pragma force_active on

#include <types.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <stdio.h>

typedef nw4r::g3d::ScnGroup Node;

struct Data {
    char _0[0x10];
    MuObject* objs[9];
    MuObject* kids[26];
    Node* nodes[64];
    u8 bytes19C[12];
    u8 flags;
};

struct Self {
    char _0[0x40];
    Data* data;
};

struct Ent {
    u8 _0[4];
    u8 count;
    u8 mode;
    u8 _6;
    u8 idx;
    u8 _8[8];
};

struct Rod {
    u8 pad[0x318];
    Ent table[4];
};

static inline const Ent* getEnt(const u8* b, int i) {
    return &((const Ent*)(b + 0x318))[i];
}

extern "C" {
extern const u8 lbl_2_rodata_FC8[];
extern char lbl_2_data_3CC8[];

void fn_2_3192C(void*, int, int, int, int, int);
bool Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
}

inline void setFrames(Self* self, const Ent* e, const u8* base) {
    if (e->mode >= 1) {
        Data* d = self->data;
        int idx;
        int bit = ((u32)(d->flags >> 7 & 1) - 1) == 0;

        switch (e->mode) {
        case 1:
            idx = 6;
            break;
        case 2:
            idx = 7;
            break;
        }

        d->objs[idx]->setFrameTex(bit ? *(const f32*)(base + 0x430) : *(const f32*)(base + 0x434));
    }

    if (e->mode >= 2) {
        Data* d = self->data;
        d->objs[8]->setFrameTex(
            (((u32)d->flags >> 6 & 1) == 1) ? *(const f32*)(base + 0x430) : *(const f32*)(base + 0x434));
    }
}

inline void setChoices(Self* self, int arg1, const Ent* e) {
    int k;
    int num = e->count;

    for (k = 0; k < num; k++) {
        fn_2_3192C(self, arg1, k, k + 5, self->data->bytes19C[k], 0);
    }
}

extern "C" void fn_2_316E0(Self* self, int arg1) {
    int cnt, off, j, i;
    const Ent* entry;
    const u8* base;
    Node* mdl;
    char* fmt;

    fmt = lbl_2_data_3CC8;
    entry = (const Ent*)(lbl_2_rodata_FC8 + 0x318);
    base = lbl_2_rodata_FC8;
    for (i = 0; i < 4; i++, entry++) {
        Node* node = self->data->nodes[entry->idx];

        while (node->sceneItemsCount != 0) {
            if (node->sceneItemsCount != 0) {
                node->Remove((u32)(node->sceneItemsCount - 1));
            }
        }
    }

    const Ent* e;
    const Ent* tb = (const Ent*)base;
    const Ent* sh = (const Ent*)arg1;
    sh = (const Ent*)((u32)sh << 4);
    tb = (const Ent*)((const u8*)tb + 0x318);
    e = (const Ent*)((u32)tb + (u32)sh);
    cnt = e->count;
    mdl = self->data->nodes[e->idx];

    for (j = 0, off = 0; j < cnt; off += 4, j++) {
        char buf[16];
        sprintf(buf, fmt + 0x3A8, j);
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            mdl,
            (*(MuObject**)((u8*)self->data + off + 0x34))->m_sceneModel,
            buf);
    }

    if (e->mode == 1) {
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            mdl, self->data->objs[6]->m_sceneModel, fmt + 0x3B0);
    }

    if (e->mode == 2) {
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            mdl, self->data->objs[7]->m_sceneModel, fmt + 0x3B0);
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            mdl, self->data->objs[8]->m_sceneModel, fmt + 0x3B8);
    }

    setChoices(self, arg1, e);
    setFrames(self, e, base);
}
