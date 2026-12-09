#include <types.h>
#pragma force_active on
typedef f32 MtxT[3][4];
typedef struct RecData { u32 w[18]; } RecData;
typedef struct Rec { u8 b0; RecData data; } Rec;
typedef struct Src {
    s32 count;
    f32 f04;
    f32 f08;
    u8 pad0C[0x10];
    u32* words;
    void* p20;
    Rec* recs;
    f32 f28;
    void* w2C;
    u8* p30;
} Src;
typedef struct Dst {
    u32 hdr;
    void* w4;
    s32 count;
    f32 f0C;
    f32 f10;
    f32 f14;
} Dst;
typedef struct OutCtx {
    u8* unk0;
    s32 unk4;
    Dst* unk8;
} OutCtx;
extern void fn_8029098C(s32, void*, Rec*, u8*, u8*, void*, void*, u8*, s32);
static inline void copyRec(Rec* d, const Rec* s) {
    d->b0 = s->b0;
    d->data = s->data;
}

static inline void copyData(u32* s, s32 i, u32* d, Rec* recs, Dst* dst, s32 n, s32 cnt) {
    Rec* r;
    s32 j;
    for (; i < cnt; i++)
        *d++ = *s++;
    r = (Rec*)((u8*)dst + dst->count * 4 + 0x1C);
    for (j = 0; j < n; j++) {
        copyRec(r++, recs++);
    }
}
static inline u32 makeHeader(s32 n, s32 cnt) {
    u32 hdr = cnt * 4;
    hdr += n * 0x4C;
    hdr += 0x18;
    return hdr | 0x18080000;
}

void fn_80290594(const Src* a0, void* a1, OutCtx* a2) {
    f32 fx = a0->f04;
    void* w = a0->w2C;
    f32 fy = a0->f08;
    s32 n = a0->count;
    Dst* dst = a2->unk8;
    s32 cnt = n + 1;
    s32 k;
    dst->count = n;
    dst->f10 = fx;
    dst->f14 = fy;
    dst->w4 = w;
    dst->hdr = makeHeader(n, cnt);
    copyData(a0->words, 0, (u32*)(dst + 1), a0->recs, dst, n, cnt);
    dst->f0C = a0->f28;
    dst->w4 = a0->w2C;
    fn_8029098C(a0->count, (u8*)a0 + 0xC, a0->recs, a0->p30,
                a0->p30 + (u32)(dst->count * 3) * 0x30,
                dst + 1, a0->p20, a2->unk0, n * 0x3C0);
    a2->unk0 += n * 0x3C0;
    a2->unk0 += (n + 1) << 5;
    a2->unk0 += n << 5;
    a2->unk8 = (Dst*)((u8*)a2->unk8 + (u16)dst->hdr);
}
