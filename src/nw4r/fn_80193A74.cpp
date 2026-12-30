#include <nw4r/g3d/g3d_rescommon.h>
#include <types.h>
#pragma force_active on
struct ResDicNodeData { u16 ref, flag, left, right; s32 name, data; };
struct ResDicData { u32 size, count; ResDicNodeData nodes[1]; };
class ResDic : public nw4r::g3d::ResCommon<ResDicData> {
public:
    ResDic(void* p) : ResCommon<ResDicData>(p) {}
    void* operator[](int idx) const {
        if (IsValid()) {
            s32 ofs = ref().nodes[idx + 1].data;
            const u8* p = (const u8*)ptr();
            if (ofs != 0) return (void*)(p + ofs);
            return 0;
        }
        return 0;
    }
};
static ResDic GetDic(void* base, s32 ofs) {
    if (ofs != 0) return ResDic((u8*)base + ofs);
    return ResDic((void*)0);
}
extern "C" float fn_80193080(void*, float);
extern "C" float lbl_805A31E8;
extern "C" float lbl_805A31EC;
struct Entry { unsigned int flags; int values[1]; };
struct Transform { float x, y, r, tx, ty; };
struct Result { unsigned int flags1, flags2, other; Transform transforms[16]; };
#define VALUE(p, flag) ((flag) ? *(float*)(p) : fn_80193080((char*)(p) + *(int*)(p), frame))
inline unsigned int calc(Transform* dst, Entry* e, float frame, float one, float zero) {
    int n = 0;
    unsigned int flags = e->flags;
    if (!(flags & 2)) {
        n = 1;
        int* p = &e->values[0];
        dst->x = VALUE(p, flags & 0x20);
        if (flags & 0x10) {
            dst->y = dst->x;
        } else {
            n = 2;
            int* p = &e->values[1];
            dst->y = VALUE(p, flags & 0x40);
        }
    } else {
        dst->x = one;
        dst->y = one;
    }
    if (!(flags & 4)) {
        int* p = &e->values[n++];
        dst->r = VALUE(p, flags & 0x80);
    } else {
        dst->r = zero;
    }
    if (!(flags & 8)) {
        int bit = (flags >> 9) & 1;
        int* p = &e->values[n++];
        dst->tx = VALUE(p, flags & 0x100);
        p = &e->values[n];
        dst->ty = VALUE(p, bit);
    } else {
        dst->tx = zero;
        dst->ty = zero;
    }
    return flags;
}
extern "C" void fn_80193A74(const nw4r::g3d::ResCommon<char>* self, Result* out, int index, float frame) {
    char* block = (char*)GetDic(self->ptr(), *(int*)(self->ptr() + 0x10))[index];
    int shift;
    int shift2;
    Transform* dst;
    int i;
    unsigned int mask1;
    int* offsets;
    unsigned int mask2;
    mask1 = *(unsigned int*)(block + 4);
    mask2 = *(unsigned int*)(block + 8);
    offsets = (int*)(block + 12);
    float one1, zero1;
    dst = out->transforms;
    char* resource = self->ptr();
    out->flags1 = 0;
    one1 = lbl_805A31E8;
    out->flags2 = 0;
    zero1 = lbl_805A31EC;
    out->other = *(unsigned int*)(resource + 0x20);
    shift = 0;
    while (mask1) {
        if (mask1 & 1) {
            int o = *offsets++;
            Entry* e = (Entry*)(o + (int)block);
            unsigned int flags = calc(dst, e, frame, one1, zero1);
            out->flags1 |= (flags & 15) << shift;
        }
        mask1 >>= 1;
        dst++;
        shift += 4;
    }
    float one2, zero2;
    one2 = lbl_805A31E8;
    i = 0;
    zero2 = lbl_805A31EC;
    shift2 = 0;
    while (mask2) {
        if (mask2 & 1) {
            int o = *offsets++;
            Entry* e = (Entry*)(o + (int)block);
            Transform* d = &out->transforms[i + 8];
            unsigned int flags = calc(d, e, frame, one2, zero2);
            out->flags2 |= (flags & 15) << shift2;
        }
        mask2 >>= 1;
        shift2 += 4;
        i++;
    }
}
