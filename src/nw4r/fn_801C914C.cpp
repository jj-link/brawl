#pragma force_active on
#include <types.h>
#include <nw4r/snd/snd_SoundArchive.h>

using nw4r::snd::SoundArchive;

typedef struct Obj {
    void *vt;
    u8 pad1[0x28];
    s32 f2c;
    s32 f30;
    s32 f34;
    s32 f38;
} Obj;

struct Node { u8 data[0x60]; };

extern "C" u32 fn_801C6BAC(void *obj);
extern "C" s32 fn_801C6BFC(void *obj, u32 idx, SoundArchive::PlayerInfo *out);
extern "C" void *fn_801CA838(void *p);
extern "C" s32 fn_801CA8F0(void *p, void *q, s32 size);
extern "C" s32 fn_801CAB04(Node *base);
extern "C" void fn_801CBC64(void *p, s32 v);
extern "C" void fn_801CBD04(void *p, s32 v);
extern "C" void fn_801CBEA8(void *p, void *q);
extern u8 lbl_80466BC8[];

static inline s32 impl(Obj *self, void *obj, s32 *pSize, s32 limit)
{
    u32 n;
    s32 j;
    s32 child;
    u32 i;
    Node *cur;
    Obj *q;
    s32 sz;
    SoundArchive::PlayerInfo info;

    n = fn_801C6BAC(obj);
    cur = (Node *)*pSize;
    {
        s32 end = (s32)((char *)(n * 0x60) + (s32)cur + 3) & ~3;
        if (end - limit > 0) return 0;
        *pSize = end;
    }
    self->f34 = (s32)cur;
    self->f30 = n;
    Node *entry = cur;
    for (i = 0; i < n; i++, entry++) {
        child = (s32)entry;
        if (entry != 0) child = fn_801CAB04(entry);
        if (fn_801C6BFC(obj, i, &info) == 0) continue;
        fn_801CBC64((void *)child, info.playableSoundCount);
        fn_801CBD04((void *)child, info.playableSoundCount);
        if (info.heapSize != 0) {
        for (j = 0; j < info.playableSoundCount; j++) {
            q = (Obj *)*pSize;
            {
                s32 end = ((s32)q + info.heapSize + 0x3f) & ~3;
                if (end - limit > 0) return 0;
                *pSize = end;
            }
            sz = info.heapSize;
            if (q != 0) {
                fn_801CA838(q);
                q->vt = (void *)&lbl_80466BC8;
                q->f2c = 0;
                q->f30 = 0;
                q->f34 = 0;
                q->f38 = 0;
            }
            Obj *r2;
            if (fn_801CA8F0(q, (char *)q + 0x3c, sz) != 0) {
                r2 = q;
            } else {
                r2 = 0;
            }
            if (r2 == 0) return 0;
            fn_801CBEA8((void *)child, r2);
        }
        }
    }
    return 1;
}

extern "C" s32 fn_801C914C(Obj *self, void *obj, s32 *pSize, s32 limit)
{
    return impl(self, obj, pSize, limit);
}
