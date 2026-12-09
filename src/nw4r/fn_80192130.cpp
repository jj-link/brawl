#pragma force_active on

#include <types.h>
#include <nw4r/g3d/g3d_resmat.h>

struct Entry {
    s32 nameOff;
    s32 flag;
    void* obj;
    s32 unkC;
    s32 slot;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    f32 unk28;
    s32 unk2C;
    u8 unk30;
    u8 unk31;
    u8 pad32[2];
};

struct Res {
    u8 pad00[0x2C];
    u32 count;
    s32 entriesOff;
    u8 pad34[8];
    u32 bits;
};

struct Locals {
    u8 special;
    u8 pad11;
    u16 width;
    u16 height;
    u16 pad16;
    u32 file;
    f32 a;
    f32 b;
    u32 formatA;
    u32 formatB;
    void* obj;
};

struct TexData {
    u8 pad[0x18];
    u32 flags;
};

class Tex : public nw4r::g3d::ResCommon<TexData> {
public:
    inline Tex(void* p) : nw4r::g3d::ResCommon<TexData>(p) {}
};

class Info : public nw4r::g3d::ResCommon<Entry> {
public:
    inline Info(void* p) : nw4r::g3d::ResCommon<Entry>(p) {}
};

#include <string.h>
extern "C" void fn_80192B00(const void*, u32*, u16*, u16*, u32*, f32*, f32*, u8*);
extern "C" void fn_80192A44(const void*, u32*, u16*, u16*, u32*, f32*, f32*, u8*);
extern "C" void fn_801F2AFC(void*, u32, u16, u16, u32, u32, u32, u8, u32);
extern "C" void fn_801F28F0(void*, u32, u16, u16, u32, u32, u32, u8);
extern "C" void fn_801F2B44(void*, s32, s32, f32, f32, f32, u8, u8, s32);

static inline char* getSub(nw4r::g3d::ResTexObj t, s32 slot) {
    char* bits = (char*)t.ptr();
    if (bits != 0 && slot >= 0 && slot <= 7) {
        return (char*)&((nw4r::g3d::ResTexObjData*)bits)->m_texObjs[slot];
    }
    return 0;
}

static inline void setBit(nw4r::g3d::ResTexObj t, s32 slot) {
    char* bits = (char*)t.ptr();
    if (bits != 0 && slot >= 0 && slot <= 7) {
        *(u32*)bits |= 1 << slot;
    }
}

typedef Tex TexT;
#define TEXPTR(t) ((void*)(t).ptr())

typedef Info InfoT;
#define INFOPTR(e) ((e).ptr())

static inline bool bindOne(InfoT info, TexT tex, nw4r::g3d::ResTexObj bits, const char* arg2, u32 len) {
    Entry* entry = INFOPTR(info);
    if (entry->obj == 0) {
        char* name = entry->nameOff
            ? (char*)entry + entry->nameOff - 4
            : 0;
        if (len == *(u32*)name && strcmp(name + 4, arg2) == 0 &&
            (entry->flag == 0 || (*(u32*)((char*)TEXPTR(tex) + 0x18) & 1))) {
            Locals loc;
            char* sub;
            loc.obj = TEXPTR(tex);
            entry->obj = TEXPTR(tex);
            sub = getSub(bits, entry->slot);
            if (entry->flag != 0) {
                fn_80192B00(&loc.obj, &loc.file, &loc.width, &loc.height,
                            &loc.formatA, &loc.a, &loc.b, &loc.special);
                fn_801F2AFC(sub, loc.file, loc.width, loc.height, loc.formatA,
                            entry->unk18, entry->unk1C, loc.special, entry->unk14);
            } else {
                fn_80192A44(&loc.obj, &loc.file, &loc.width, &loc.height,
                            &loc.formatB, &loc.a, &loc.b, &loc.special);
                fn_801F28F0(sub, loc.file, loc.width, loc.height, loc.formatB,
                            entry->unk18, entry->unk1C, loc.special);
            }
            fn_801F2B44(sub, entry->unk20, entry->unk24, loc.a, loc.b,
                        entry->unk28, entry->unk30, entry->unk31,
                        entry->unk2C);
            setBit(bits, entry->slot);
        } else {
            return false;
        }
    }
    return true;
}

#define BODY_DECL static inline s32 bindAll
BODY_DECL(void** arg0, void** arg1, const char* arg2) {
    u32 len = strlen(arg2);
    TexT obj(*arg1);
    u32 count;
    u32 i;
    s32 matched;

    matched = 0;
    count = ((Res*)*arg0)->count;
    i = 0;

    {
        for (; i < count; i++) {
            Res* r = (Res*)*arg0;
            char* base = r->entriesOff ? (char*)r + r->entriesOff : 0;
            if (bindOne(InfoT((Entry*)base + i), obj, nw4r::g3d::ResTexObj((char*)r + 0x3C), arg2, len)) {
                matched++;
            }
        }
    }
    return matched == count;
}

extern "C" s32 fn_80192130(void** a0, void** a1, const char* a2) {
    return bindAll(a0, a1, a2);
}

