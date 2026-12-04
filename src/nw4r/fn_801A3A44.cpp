#include <types.h>
#include <nw4r/g3d/g3d_resmdl.h>
#pragma force_active on

#include <nw4r/math/math_types.h>

using nw4r::g3d::ResMdl;
using nw4r::g3d::ResNode;
using nw4r::math::MTX33;
using nw4r::math::MTX34;

struct SubRes {
    void* p;
    SubRes(void* x) : p(x) {}
    bool IsValid() const { return p != 0; }
};
static inline SubRes GetSub(void* node) {
    s32 n60 = *(s32*)((u8*)node + 0x60);
    if (n60 != 0) return SubRes((u8*)node + n60);
    return SubRes(0);
}
static inline void* GetSubP(void* node) {
    s32 n60 = *(s32*)((u8*)node + 0x60);
    if (n60 != 0) return (u8*)node + n60;
    return 0;
}
extern "C" {
typedef void (*MatrixCallback)(MTX34*, const MTX34*, int, const MTX34*, ResMdl, int);
extern MatrixCallback lbl_8040AAB8[];
extern const float lbl_805A3340;
void fn_80162798(MTX33*, const MTX34*);
void fn_801627CC(MTX33*, const MTX34*);
u8* fn_801A4DC4();
void fn_801D7748(void*, u32);
void fn_801EC158(MTX34*);
void fn_801EC184(const MTX34*, MTX34*);
void fn_801EC1B8(const MTX34*, const MTX34*, MTX34*);
void fn_801EC284(const MTX34*, const MTX34*, MTX34*, u32);
u32 fn_801EC41C(const MTX34*, MTX34*);
void fn_801EC514(const MTX34*, MTX34*);


void fn_801A3A44(MTX34* arg0, MTX33* arg1, const MTX34* arg2, const u32* arg3, u32 arg4,
                 const MTX34* arg5, const ResMdl* arg6, MTX34* arg7) {
    if (arg4 != 0) {
        u32 temp_r14 = ((arg4 * 0x30) + 0x1F) & ~0x1FU;
        u32 sp40 = ((arg4 * 0x24) + 0x1F) & ~0x1FU;
        if (arg4 > 1) {
            fn_801EC284(arg5, arg2, arg0, arg4);
        } else {
            fn_801EC1B8(arg5, arg2, arg0);
        }
        const u32* var_r30;
        MTX34* var_r29;
        u32 off;
        const MTX34* var_r27;
        MTX34* var_r26;
        MTX34* var_r25;
        MTX34* temp_r24;
        u32 i;

        temp_r24 = (MTX34*)fn_801A4DC4();
        var_r30 = arg3;
        var_r29 = arg0;
        var_r27 = arg2;
        var_r26 = temp_r24;
        var_r25 = arg0;
        i = 0;
        off = 0;
        for (; i < arg4; i++) {
            u32 word = *var_r30;
            u32 opcode = (u8)word;
            if (opcode != 0) {
                ResMdl sp8 = *arg6;
                MTX34 sp10;
                lbl_8040AAB8[opcode](var_r29, arg2, (word & 0x20000000) ? 1 : 0, arg5, sp8, i);
                u8* data = (u8*)arg6->ptr();
                u8* base = data + 0x40;
                s32 rel = *(s32*)(base + 0x24);
                ResNode resource = arg6->GetResNode((u32)*(s32*)(off + (u32)(base + rel) + 4));
                void* node = resource.ptr();
                u32 cond = node != 0;
                if (cond != 0) {
                    cond = GetSub(node).IsValid();
                }
                if (cond != 0) {
                    if (fn_801EC41C(var_r27, &sp10) == 1) {
                        fn_801EC1B8(var_r25, &sp10, var_r26);
                    } else {
                        fn_801EC158(var_r26);
                    }
                }
            } else {
                u8* data = (u8*)arg6->ptr();
                u8* base = data + 0x40;
                s32 rel = *(s32*)(base + 0x24);
                s32 idx = *(s32*)(off + (u32)(base + rel) + 4);
                if (idx >= 0) {
                    void* node = arg6->GetResNode((u32)idx).ptr();
                    if (node != 0 && (*(u32*)((u8*)node + 0x14) & 0x400)) {
                        void* n2 = arg6->GetResNode(*(u32*)((u8*)node + 0x1C)).ptr();
                        s32 idx2 = n2 != 0 ? *(s32*)((u8*)n2 + 0x10) : 0;
                        fn_801EC1B8(temp_r24 + idx2, var_r27, var_r29);
                    }
                }
            }
            ++var_r30;
            ++var_r29;
            off += 4;
            ++var_r27;
            ++var_r26;
            ++var_r25;
        }
        if (arg1 != 0) {
            float temp_f31 = lbl_805A3340;
            MTX34* var_r17 = arg0;
            MTX33* var_r20 = arg1;
            MTX34* var_r21 = arg7;
            MTX34* var_r23 = arg7;
            const u32* var_r18 = arg3;
            for (u32 j = 0; j < arg4; j++) {
                if (*var_r18 & 0x20000000) {
                    if (arg7 != 0) {
                        fn_801EC184(var_r17, var_r21);
                        var_r21->_23 = temp_f31;
                        var_r21->_13 = temp_f31;
                        var_r21->_03 = temp_f31;
                    }
                    fn_80162798(var_r20, var_r17);
                } else if (arg7 != 0) {
                    fn_801EC514(var_r17, var_r21);
                    fn_80162798(var_r20, var_r23);
                } else {
                    fn_801627CC(var_r20, var_r17);
                }
                ++var_r17;
                ++var_r20;
                ++var_r18;
                ++var_r21;
                ++var_r23;
            }
        }
        fn_801D7748(arg0, temp_r14);
        if (arg1 != 0) {
            fn_801D7748(arg1, sp40);
            if (arg7 != 0) {
                fn_801D7748(arg7, temp_r14);
            }
        }
    }
}
}
