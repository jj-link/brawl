#include <ec/ec_trace.h>
#include <mt/mt_matrix.h>
#include <mt/mt_vector.h>
#include <types.h>
#pragma force_active on

extern f32 lbl_805A1990;
extern f32 lbl_805A1994;
extern f32 lbl_805A1998;

typedef void (*Fn800613B8Ext)(Matrix*, void*, u16, f32*, f32*, f32*, f32);

extern "C" void fn_800613B8(Matrix*, void*, u16, f32*, f32*, f32*);
extern "C" void fn_801ECD70(void*, void*, void*);
extern "C" void fn_8003ECA0(Matrix*, f32, f32, f32);

bool ecTrace::update_just() {
    u8* s = (u8*)this;
    Matrix sp68(true);
    Matrix sp38(true);
    Vec3f sp2C;
    Vec3f sp20;
    Vec3f sp14;
    Vec3f sp8;
    s32 lim = (*(u16*)(s + 0x8)) - 1;

    if (!((*(u8*)(s + 0xE)) & 0x10)) {
        if ((*(u16*)(s + 0xA)) < lim) {
            (*(u16*)(s + 0xA)) = (*(u16*)(s + 0xA)) + 1;
        }
        if ((*(u8**)(s + 0x0)) != 0) {
            s32 t = (*(u16*)(s + 0xC)) + 1;
            (*(u16*)(s + 0xC)) = t;
            if ((u16)t >= (*(u16*)(s + 0x8))) {
                (*(u16*)(s + 0xC)) = 0;
            }
            u16 idx = (*(u16*)(s + 0xC));
            u8* p29 = (*(u8**)(s + 0x0)) + idx * 0x18;
            sp14.m_x = lbl_805A1990;
            sp8.m_x = lbl_805A1994;
            sp8.m_y = lbl_805A1994;
            sp8.m_z = lbl_805A1994;
            sp14.m_y = lbl_805A1990;
            sp14.m_z = lbl_805A1990;
            sp20.m_x = lbl_805A1990;
            sp20.m_y = lbl_805A1990;
            sp20.m_z = lbl_805A1990;
            ((Fn800613B8Ext)fn_800613B8)(
                &sp38, (*(void**)(s + 0x44)), (*(u16*)(s + 0x48)),
                &sp8.m_x, &sp14.m_x, &sp20.m_x, lbl_805A1994);
            fn_801ECD70(&sp38, &(*(Vec3f*)(s + 0x4C)), p29);
            Vec3f* p28 = (*(Vec3f**)(s + 0x4));
            if (p28 != 0) {
                sp38.getRotate(&sp2C);
                fn_8003ECA0(&sp68, sp2C.m_x, sp2C.m_y, sp2C.m_z);
                sp68.mulPos(&(*(Vec3f*)(s + 0x64)), p28 + idx);
            }
            fn_800613B8(
                &sp38, (*(void**)(s + 0x44)), (*(u16*)(s + 0x4A)),
                &sp8.m_x, &sp14.m_x, &sp20.m_x);
            fn_801ECD70(&sp38, &(*(Vec3f*)(s + 0x58)), p29 + 0xC);
        }
        (*(f32*)(s + 0x18)) = lbl_805A1990;
        (*(u8*)(s + 0xE)) &= 0xFFFFFFFB;
    }
    (*(s32*)(s + 0x10)) = (*(s32*)(s + 0x10)) + 1;
    if ((*(u8*)(s + 0xF)) == 0) {
        if ((*(s32*)(s + 0x7C)) != 0) {
            (*(s32*)(s + 0x7C)) = (*(s32*)(s + 0x7C)) - 1;
            if ((*(s32*)(s + 0x7C)) == 0) {
                u32 v = (*(u32*)(s + 0x80));
                f32 r;
                if ((*(u8*)(s + 0xF)) == 0) {
                    (*(u8*)(s + 0xF)) = 1;
                    if (v == 0) {
                        r = lbl_805A1998;
                    } else {
                        r = lbl_805A1998 / (f32)v;
                    }
                    (*(f32*)(s + 0x78)) = r;
                } else if ((*(u8*)(s + 0xF)) == 1) {
                    if (v == 0) {
                        r = lbl_805A1998;
                    } else {
                        r = lbl_805A1998 / (f32)v;
                    }
                    (*(f32*)(s + 0x78)) = r;
                }
            }
        }
    } else if ((*(u8*)(s + 0xF)) == 1) {
        f32 zero = lbl_805A1990;
        f32 b;
        f32 a = (*(f32*)(s + 0x14));
        b = (*(f32*)(s + 0x78));
        f32 sum = a + b;
        (*(f32*)(s + 0x14)) = sum;
        if (sum <= zero) {
            return false;
        }
    }
    return true;
}
