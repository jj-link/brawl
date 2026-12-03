#include <types.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

using nw4r::math::MTX33;
using nw4r::math::MTX34;

extern "C" void fn_801A3D68(MTX34*, MTX33*, const MTX34*, u32*, u32, const MTX34*, u32*, MTX34*);
extern "C" void fn_801A4760(const MTX34*, const MTX34*, MTX33*);
extern "C" u8* fn_801A4DC4();
extern "C" void fn_801D76BC(void*, u32);
extern "C" void fn_801D7AE4(int);
extern "C" void fn_801EC1B8(const MTX34*, const MTX34*, MTX34*);
extern "C" void fn_801EC284(const MTX34*, const MTX34*, MTX34*, u32);
extern "C" void fn_801EC514(const MTX34*, MTX34*);
extern "C" void fn_80162798(MTX33*, const MTX34*);
extern "C" void fn_801627CC(MTX33*, const MTX34*);
extern "C" void fn_80162B0C(MTX34*, const MTX33*);
extern "C" void fn_8015D8BC(void*, void*, u32);
extern const float lbl_805A3340;

extern "C" void fn_801A49E8(
    MTX34* arg0,
    MTX33* arg1,
    const MTX34* arg2,
    u32* arg3,
    u32 count,
    const MTX34* arg5,
    const MTX34* arg6,
    const u32* arg7,
    MTX34* arg8
) {
    if (arg6 == 0) {
        u32 flags = *arg7;
        fn_801A3D68(arg0, arg1, arg2, arg3, count, arg5, &flags, arg8);
        return;
    }

    if (count != 0) {
        MTX33* d33;
        MTX34* d34;
        MTX34* d34b;
        MTX34* bufA = (MTX34*)0xE0000800;
        MTX33* buf33A = (MTX33*)0xE0001000;
        MTX34* bufB = (MTX34*)0xE0001800;
        MTX34* bufC = (MTX34*)0xE0002800;
        MTX33* buf33C = (MTX33*)0xE0003000;
        MTX34* bufD = (MTX34*)0xE0003800;
        u32 size34 = (count * 0x30 + 0x1f) & ~0x1f;

        fn_801D76BC(arg0, size34);
        u32 sp54 = 1;
        if (arg1 != 0) {
            u32 size33 = (count * 0x24 + 0x1f) & ~0x1f;
            sp54 = 2;
            fn_801D76BC(arg1, size33);
            if (arg8 != 0) {
                sp54 = 3;
                fn_801D76BC(arg8, size34);
            }
        }

        fn_801A4DC4();
        fn_801D7AE4(0);
        f32 f31 = lbl_805A3340;

        for (u32 done = 0; done < count; done += 0x28) {
            u32 n = count - done;
            u32 blk33;
            u32 blk34;

            if (n > 0x28) {
                n = 0x28;
                blk33 = 0x2D;
                blk34 = 0x3C;
            } else {
                blk34 = ((n * 0x30) + 0x1f) >> 5;
                blk33 = ((n * 0x24) + 0x1f) >> 5;
            }

            fn_801D7AE4(sp54);
            if (n > 1) {
                fn_801EC284(arg5, arg2 + done, bufA, n);
            } else {
                fn_801EC1B8(arg5, arg2 + done, bufA);
            }

            fn_8015D8BC(arg0 + done, bufA, blk34);

            if (arg1 != 0) {
                d34b = bufB;

                for (u32 i = 0; i < n; ++i) {
                    MTX33* out33 = buf33A + i;
                    if (arg3[done + i] & 0x20000000) {
                        fn_801A4760(arg6, arg2 + (done + i), out33);
                        if (arg8 != 0) {
                        MTX34* out34 = bufB + i;
        fn_80162B0C(out34, out33);
                            out34->_03 = out34->_13 = out34->_23 = f31;
                        }
                    } else {
                        MTX34 tmp;
                        fn_801EC1B8(arg6, arg2 + (done + i), &tmp);
                        if (arg8 != 0) {
                        MTX34* out34 = bufB + i;
                        MTX34* out34b = d34b + i;
        fn_801EC514(&tmp, out34);
                            fn_80162798(out33, out34b);
                        } else {
                            fn_801627CC(out33, &tmp);
                        }
                    }

                }
            }

            if (arg1 != 0) {
                fn_8015D8BC(arg1 + done, buf33A, blk33);
                if (arg8 != 0) {
                    fn_8015D8BC(arg8 + done, bufB, blk34);
                }
            }

            MTX34* tA = bufA;
            MTX33* t33 = buf33A;
            buf33A = buf33C;
            buf33C = t33;
            bufA = bufC;
            bufC = tA;
            MTX34* tB = bufB;
            bufB = bufD;
            bufD = tB;
        }
    }
}
