#include <types.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
};

struct Res {
    char pad[0x10];
    s32 offs;
    char pad2[0xC];
    u16 unk20;
    u16 unk22;
    s32 unk24;
};

struct Obj {
    void* vtbl;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    u32 count;
    u16* table;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    u32 unk28;
    Res* res;
    void* unk30;
    char* unk34;
};

extern "C" u32 fn_8018EF78(s32*);
extern "C" void fn_80197484(Res**, char*, s32, void*, f32);
extern "C" Obj* fn_80204E5C(s32, u32);
extern "C" char lbl_80466018[];
extern "C" char lbl_80466068[];
extern "C" const unsigned int lbl_8059C648[2];
extern "C" const f32 lbl_805A32C0;
extern "C" const f32 lbl_805A32C4;

inline void Initialize(Obj* o, Res** input, s32 arg0, u32 cnt, u16* table, char* p30, char* p34, s32 sz, u32& byteOffset) {
    Res* res = *input;
    p34 = sz ? p34 : NULL;
    o->unk4 = 0;
    o->unk8 = arg0;
    o->unkC = 0;
    o->vtbl = lbl_80466068;
    o->count = cnt;
    o->table = table;
    ((Object_vptr_0*)o)->slot11();
    u32 loop = res->unk24;
    u32 update = lbl_8059C648[loop];
    f32 fv = (s32)res->unk20;
    o->unk18 = lbl_805A32C0;
    o->unk1C = lbl_805A32C4;
    o->unk20 = lbl_805A32C0;
    o->unk24 = fv;
    o->unk28 = update;
    o->vtbl = lbl_80466018;
    o->res = res;
    o->unk30 = p30;
    o->unk34 = p34;
    if (p34) {
        f32 f = o->unk18;
        u32 i = 0;
        byteOffset = 0;
        while (i < o->count) {
            u16 v = *(u16*)((char*)o->table + byteOffset);
            if (!(v & 0x8000)) {
                s32 idx = v & 0x3FFF;
                fn_80197484(&o->res, o->unk34 + idx * 0x218, idx, o->unk30, f);
            }
            byteOffset += 2;
            ++i;
        }
    }
}

inline s32 CacheSize(s32 n, s32 flag) {
    return (flag ? n : 0) * 0x218;
}

extern "C" Obj* fn_8019BC04(s32 arg0, u32* arg1, Res** arg2, s32* arg3, s32 arg4) {
    char* sub;
    Res* r = *arg2;
    if (r == NULL || *arg3 == 0) {
        return NULL;
    }
    sub = r->offs ? (char*)r + r->offs : NULL;
    u32 n;
    if (sub != NULL) {
        n = *(u32*)(sub + 4);
    } else {
        n = 0;
    }
    u32 cnt = fn_8018EF78(arg3);
    Res* a = *arg2;
    u16 entryCount = a->unk22;
    arg4 = CacheSize(n, arg4);
    u32 off1 = (cnt * 2 + 0x3B) & ~3;
    n = (off1 + entryCount * 0xC + 3) & ~3;
    u32 cacheOffset = n;
    u32 cacheBytes = arg4;
    u32 total = (cacheOffset + cacheBytes + 3) & ~3;
    if (arg1) {
        *arg1 = total;
    }
    if (arg0 == 0) {
        return NULL;
    }
    Obj* o = fn_80204E5C(arg0, total);
    if (o == NULL) {
        return NULL;
    }
    u16* table = (u16*)((char*)o + 0x38);
    char* p30 = (char*)o + off1;
    char* p34 = (char*)o + cacheOffset;
    if (o) {
        Initialize(o, arg2, arg0, cnt, table, p30, p34, cacheBytes, cacheOffset);
    }
    return o;
}
