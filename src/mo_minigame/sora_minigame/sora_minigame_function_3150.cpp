#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_matrix.h>
#include <ec/ec_mgr.h>
#include <gf/gf_pad_system.h>
#include <snd/snd_system.h>
#include <nw4r/math/math_arithmetic.h>
#include <cm/cm_quake.h>
#include <ef/ef_screen.h>
#include <gm/gm_global.h>
#pragma force_active on

extern void* lbl_20_bss_8;
extern void* lbl_805A0EC8;
extern s32 lbl_805A0310;

#define U8AT(p, off) (*(u8*)((u8*)(p) + (off)))
#define S32AT(p, off) (*(s32*)((u8*)(p) + (off)))
#define U32AT(p, off) (*(u32*)((u8*)(p) + (off)))
#define F32AT(p, off) (*(f32*)((u8*)(p) + (off)))
#define PTRAT(p, off) (*(void**)((u8*)(p) + (off)))

extern "C" {
void fn_802EFFA0(void*);
void fn_802EFFA4(void*);
void fn_20_4120(void*);
void fn_20_3F6C(void*);
void fn_20_DB9C(void*, f32);
void fn_20_DBA4(void*, Vec3f*, Vec3f*, f32*);
void fn_8003E828(Matrix*, Vec3f*, Matrix*);
void fn_8003EA50(Matrix*, Vec3f*);
void fn_8003F074(Matrix*, f32, f32, f32);
s32 fn_80106020(s32);
void* fn_8027EA20(void*, u32, s32);
void fn_8027EABC(void*, void*, u32, s32);
void fn_801AAF04(void*, s32, Matrix*);
void fn_80052704(u16, s32);
void fn_80101378(void*);
void fn_80101384(void*, s32);
void fn_80101438(void*, s32, s32, s32);
void fn_801018EC(void*, void*);
void fn_801042B4(s32, void*);
void fn_802E2B0C(void*, void*);
void fn_802E34D8(void*, f32*);
void fn_802E3604(void*);
s32 fn_80060F3C(ecMgr*, u32);
s32 fn_8004DA94(GameGlobal*, s32);
u32 fn_8005F7FC(ecMgr*, u32, u32, void*, Vec3f*, Vec3f*);
}

void cmReqQuake(int, Vec3f*);

extern "C" void fn_8005DF98(efScreen*, s32, s32, s32, GXColor*, f32);

struct Vec4 { f32 x, y, z, w; };

struct ItemArray {
    void** data;
    s32 size;
    union {
        u32 capacity;
        u32 allocationSize;
    };
    ItemArray() : data(0), size(0), capacity(0x80000000) {}
    u32 rawValue() const { return allocationSize; }
};

inline void copyElements(ItemArray* a, int n, u32* dst, u32* src) {
    a->size = n;
    for (int k = 0; k < n; ++k) dst[k] = src[k];
}

class VirtualTarget {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20();
};

inline void set3(Vec3f& v, f32 x, f32 y, f32 z) {
    v.m_x = x;
    v.m_y = y;
    v.m_z = z;
}

inline void split2(Vec3f& position, Vec4& point, const Vec4* source) {
    f32 x = source->x;
    f32 y = source->y;
    f32 z = source->z;
    f32 w = source->w;
    position.m_x = x;
    position.m_y = y;
    position.m_z = z;
    point.x = x;
    point.y = y;
    point.z = z;
    point.w = w;
}
inline void subtractPosition(register Vec3f* out, register const Vec3f* lhs,
                             register const Vec3f* rhs) {
    register f32 rhsZ, lhsZ, rhsXY, lhsXY, outZ;
    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub lhsXY, lhsXY, rhsXY }
    asm { ps_sub outZ, lhsZ, rhsZ }
    asm { psq_st lhsXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st outZ, Vec3f.m_z(out), 1, 0 }
}

inline void set4(Vec4& v, f32 x, f32 y, f32 z, f32 w) {
    v.x = x;
    v.y = y;
    v.z = z;
    v.w = w;
}

extern "C" void fn_20_3150(void* selfp) {
    u8* base;
    u8* activeBase;
    s32 player;
    s32 cnt = 0;
    u8* self = (u8*)selfp;
    s32 state = 0, var0 = 0, hits = 0, i = 0;
    // Keep the float literals in constant-pool order.
    f32 zeroConstant = 0.0f;
    f32 oneConstant = 1.0f;
    f32 c90 = 90.0f;
    f32 c5 = 5.0f;
    f32 cm170 = -170.0f;
    f32 scale = 1.3f;
    f32 limitX = -89.67f;
    f32 stepX = 0.33f;
    f32 c300 = 300.0f;
    f32 c10 = 10.0f;
    f32 c290 = 290.0f;
    f32 cm100 = -100.0f;
    f32 c170 = 170.0f;
    f32 c2 = 2.0f;
    f32 cm2 = -2.0f;
    f32 smallest = 1.1754943508222875e-38f;
    f32 c6 = 6.0f;
    f32 c60 = 60.0f;
    f32 eighthTurn = 0.39269909262657166f;
    double unsignedBias = 4503599627370496.0;

    fn_802EFFA0(PTRAT(PTRAT(PTRAT(lbl_20_bss_8, 0x4C0), 0x10), 0xC));

    base = (u8*)lbl_20_bss_8;
    if (U8AT(base, 0x43) != 0 || U8AT(base, 0x42) == 0) return;

    if (U8AT(base + S32AT(self, 0x68), 0x33C) == 0) fn_20_4120(self);

    Matrix __attribute__((aligned(16))) m190(true);
    Matrix __attribute__((aligned(16))) m160(true);
    Matrix __attribute__((aligned(16))) m130(true);
    Matrix __attribute__((aligned(16))) m100(true);
    ItemArray array;
    Vec3f vZero;
    Vec3f vOne;
    Vec3f v190;
    Vec3f vSt1;
    Vec4 q __attribute__((aligned(16)));
    Vec3f t98;
    Vec3f t8C;
    Vec3f v80;
    Vec4 v70;
    Vec4 p4;
    Vec3f lhs;
    Vec3f d;
    Vec3f v3C;
    Vec3f v30;
    Vec4 v20;
    f32 t1C;
    void* blk1C0[48] __attribute__((aligned(16)));

    cnt = S32AT(base, 0x4C8);
    s32 capacity = (s32)(array.capacity & 0x3FFFFFFF);
    if (capacity < cnt) {
        if ((array.capacity & 0x80000000) == 0)
            fn_8027EABC(lbl_805A0EC8, array.data, array.capacity << 2, 0x15);
        array.data = (void**)fn_8027EA20(lbl_805A0EC8, S32AT(base, 0x4C8) << 2, 0x15);
        array.capacity = S32AT(base, 0x4C8) | (array.capacity & 0x40000000);
    }
    copyElements(&array, S32AT(base, 0x4C8), (u32*)array.data, (u32*)PTRAT(base, 0x4C4));

    vZero.m_x = 0.0f;
    vZero.m_y = 0.0f;
    vZero.m_z = 0.0f;
    vOne.m_x = 1.0f;
    vOne.m_y = 1.0f;
    vOne.m_z = 1.0f;

    state = S32AT(self, 0x48);
    switch (state) {
    case 2: goto st2;
    case 0: goto st0;
    case 1: goto st1;
    case 3: goto tail;
    }
    goto tail;

st0:
    if (S32AT(self, 0x4C) == 0) {
        if ((u32)S32AT(self, 0x68) >= (u32)U8AT(base, 0x35C)) goto tail;
        S32AT(self, 0x48) = 1;
        if (U8AT(base, 0x46) != 0) g_sndSystem->playSE((SndID)0x1ECE, -1, 0, 0, -1);
        if (S32AT(self, 0x5C) == 1) {
            F32AT(self, 0x34) = 90.0f;
            F32AT(self, 0x38) = 5.0f;
            F32AT(self, 0x3C) = -170.0f;
        }
    } else {
        S32AT(self, 0x4C) = S32AT(self, 0x4C) - 1;
    }
    if (PTRAT(self, 0x30) != 0) {
        m190.setIdentity();
        set3(v190, F32AT(self, 0x34), F32AT(self, 0x38), F32AT(self, 0x3C));
        fn_8003F074(&m190, v190.m_x, v190.m_y, v190.m_z);
        v190.m_x = 1.3f;
        v190.m_y = 1.3f;
        v190.m_z = 1.3f;
        fn_8003E828(&m190, &v190, &m190);
        fn_801AAF04(PTRAT(self, 0x30), 0, &m190);
    }
    goto tail;

st1:
    if (U8AT(base, 0x371) != 0) goto tail;
    activeBase = (u8*)lbl_20_bss_8;
    if (U8AT(activeBase, 0x45) == 0) {
        var0 = 0;
    } else {
        u8* e = activeBase + S32AT(self, 0x68);
        if (U8AT(e, 0x358) != 0 && PTRAT(self, 0x28) != 0 && PTRAT(self, 0x30) != 0 && PTRAT(self, 0x2C) != 0) goto resources_ready;
        if (fn_80106020(S32AT(activeBase + S32AT(self, 0x68) * 4, 0x34C)) == 0) {
            var0 = 0;
            goto resources_test;
        }
        U8AT(activeBase + S32AT(self, 0x68), 0x358) = 1;
        fn_20_3F6C(self);
resources_ready:
        var0 = 1;
resources_test:;
    }
    if (var0 == 0) goto tail;

    switch (S32AT(self, 0x5C)) {
    case 1:
        if (F32AT(self, 0x34) < -89.67f) {
            fn_20_4120(self);
            break;
        }
        F32AT(self, 0x34) = F32AT(self, 0x34) - 0.33f;
        m160.setIdentity();
        set3(vSt1, F32AT(self, 0x34), F32AT(self, 0x38), F32AT(self, 0x3C));
        fn_8003F074(&m160, vSt1.m_x, vSt1.m_y, vSt1.m_z);
        vSt1.m_x = 1.3f;
        vSt1.m_y = 1.3f;
        vSt1.m_z = 1.3f;
        fn_8003E828(&m160, &vSt1, &m160);
        fn_801AAF04(PTRAT(self, 0x30), 0, &m160);
        set4(q, F32AT(self, 0x34), F32AT(self, 0x38), F32AT(self, 0x3C), 0.0f);
        fn_802E34D8(PTRAT(self, 0x24), &q.x);
        break;
    case 2: {
        u8* s3 = (u8*)PTRAT(base, 0x2D0);
        if (s3 == 0) break;
        if (U8AT(s3, 0x21) != 0 && F32AT(self, 0x60) <= 300.0f) {
            fn_20_DB9C(s3, F32AT(self, 0x60));
            S32AT(PTRAT(base, 0x2D0), 0x28) = S32AT(self, 0x58);
            ((VirtualTarget*)PTRAT(base, 0x2D0))->slot20();
            fn_20_DBA4(PTRAT(base, 0x2D0), &t98, &t8C, &t1C);
            t98.m_y += 5.0f;
            F32AT(self, 0x34) = t98.m_x;
            F32AT(self, 0x38) = t98.m_y;
            F32AT(self, 0x3C) = t98.m_z;
            m130.setIdentity();
            if (F32AT(self, 0x60) < 10.0f || 290.0f <= F32AT(self, 0x60)) {
                if (((u32)F32AT(self, 0x60) & 1) < 1) {
                    v80.m_x = 90.0f;
                    v80.m_y = -100.0f;
                    v80.m_z = 170.0f;
                } else {
                    set3(v80, F32AT(self, 0x34), F32AT(self, 0x38), F32AT(self, 0x3C));
                }
                if (fn_80060F3C(g_ecMgr, U32AT(self, 0x6C)) != 0) g_ecMgr->endEffect(U32AT(self, 0x6C));
                U32AT(self, 0x6C) = 0;
            } else if (U32AT(self, 0x44) <= U32AT(base, 0xEC)) {
                if (fn_80060F3C(g_ecMgr, U32AT(self, 0x6C)) != 0) {
                    g_ecMgr->setPos(U32AT(self, 0x6C), (Vec3f*)(self + 0x34));
                } else {
                    U32AT(self, 0x6C) = fn_8005F7FC(g_ecMgr, 0x1310009, 0x131, self + 0x34, &vZero, &vOne);
                }
                set3(v80, F32AT(self, 0x34), F32AT(self, 0x38), F32AT(self, 0x3C));
            } else {
                set3(v80, F32AT(self, 0x34), F32AT(self, 0x38), F32AT(self, 0x3C));
            }
            fn_8003F074(&m130, v80.m_x, v80.m_y, v80.m_z);
            v80.m_x = 1.3f;
            v80.m_y = 1.3f;
            v80.m_z = 1.3f;
            fn_8003E828(&m130, &v80, &m130);
            fn_801AAF04(PTRAT(self, 0x30), 0, &m130);
            m130.setIdentity();
            v80.m_x = 0.0f;
            v80.m_y = 2.0f;
            v80.m_z = 0.0f;
            fn_8003F074(&m130, v80.m_x, v80.m_y, v80.m_z);
            fn_801AAF04(PTRAT(self, 0x28), 0, &m130);
            m130.setIdentity();
            v80.m_x = 0.0f;
            v80.m_y = -2.0f;
            v80.m_z = 0.0f;
            fn_8003F074(&m130, v80.m_x, v80.m_y, v80.m_z);
            fn_801AAF04(PTRAT(self, 0x2C), 0, &m130);
            set4(v70, F32AT(self, 0x34), F32AT(self, 0x38), F32AT(self, 0x3C), 0.0f);
            fn_802E34D8(PTRAT(self, 0x24), &v70.x);
            F32AT(self, 0x60) += 1.0f;
        } else {
            if (fn_80060F3C(g_ecMgr, U32AT(self, 0x6C)) != 0) g_ecMgr->endEffect(U32AT(self, 0x6C));
            U32AT(self, 0x6C) = 0;
            S32AT(self, 0x48) = 3;
        }
        break;
    }
    }

    if (S32AT(self, 0x48) != 1) goto tail;
    {
        f32 f31;
        f32 f30 = 1.1754943508222875e-38f;
        hits = 0;
        f31 = 6.0f;
        for (i = 0; i < cnt; i++) {
            u8* ent = (u8*)PTRAT(array.data, i * 4);
            if (U8AT(ent, 0x3D) == 4) {
                u8* obj = (u8*)PTRAT(ent, 0x28);
                split2(lhs, p4, (Vec4*)(obj + 0xE0));
                subtractPosition(&d, &lhs, (Vec3f*)(self + 0x34));
                fn_802E3604(blk1C0);
                fn_802E2B0C(PTRAT(self, 0x24), blk1C0);
                f32 radius = F32AT(blk1C0[1], 0xC);
                f32 sq = d.m_z * d.m_z + (d.m_x * d.m_x + d.m_y * d.m_y);
                f32 len;
                if ((f32)(double)nw4r::math::FAbs(sq) <= f30) {
                    len = 0.0f;
                } else {
                    len = sq * rsqrtf(sq);
                }
                if (len < f31 + radius) {
                    hits++;
                    U8AT(PTRAT(array.data, i * 4), 0x3D) = 5;
                    S32AT(PTRAT(array.data, i * 4), 0x34) = 0;
                }
            }
        }
        if (hits == 0) goto tail;
        S32AT(self, 0x44) = S32AT(self, 0x44) - hits;
    }
    if (U8AT(base, 0x46) != 0) g_sndSystem->playSE((SndID)0x1EB9, -1, 0, 0, -1);
    if (S32AT(self, 0x44) > 0) goto tail;
    {
        v3C.m_x = 0.0f;
        v3C.m_y = 0.0f;
        v3C.m_z = 0.0f;
        cmReqQuake((int)cmQuake::Amplitude_Small, &v3C);
        GXColor col = {0xff, 0xff, 0xff, 0x06};
        u32 sp14;
        {
            GXColor copy = col;
            fn_8005DF98(g_efScreen, 8, 0x80, 1, &copy, 60.0f);
        }
        {
            player = S32AT(base, 0x60);
            if (fn_8004DA94(g_GameGlobal, player) != 0) g_gfPadSystem->startMotor(player, 5);
        }
        fn_80052704((u16)S32AT(base + (S32AT(self, 0x68) << 2), 0x340), 1);
        fn_80101378(&sp14);
        if (U8AT(self, 0x64) != 0) {
            if (U8AT(base, 0x46) != 0) g_sndSystem->playSE((SndID)0x1EBE, -1, 0, 0, -1);
            fn_80101438(&sp14, 1, 0, 0);
            fn_801018EC(&sp14, self + 0x34);
            fn_8005F7FC(g_ecMgr, 0x1310002, 0x131, self + 0x34, &vZero, &vOne);
        } else {
            if (U8AT(base, 0x46) != 0) g_sndSystem->playSE((SndID)0x1EBF, -1, 0, 0, -1);
            fn_80101438(&sp14, 0, 0, 0);
            fn_801018EC(&sp14, self + 0x34);
            fn_8005F7FC(g_ecMgr, 0x1310001, 0x131, self + 0x34, &vZero, &vOne);
        }
        if (fn_80060F3C(g_ecMgr, U32AT(self, 0x6C)) != 0) g_ecMgr->endEffect(U32AT(self, 0x6C));
        U32AT(self, 0x6C) = 0;
        S32AT(self, 0x48) = 2;
        S32AT(self, 0x4C) = 0x14;
        fn_80101384(&sp14, -1);
    }
    goto tail;

st2:
    if (S32AT(self, 0x4C) != 0) {
        S32AT(self, 0x4C) = S32AT(self, 0x4C) - 1;
        F32AT(self, 0x38) = F32AT(self, 0x38) + (f32)(20 - U32AT(self, 0x4C));
        m100.setIdentity();
        fn_801AAF04(PTRAT(self, 0x30), 0, &m100);
        set3(v30, F32AT(self, 0x34), F32AT(self, 0x38), F32AT(self, 0x3C));
        fn_8003F074(&m100, v30.m_x, v30.m_y, v30.m_z);
        set3(v30, 0.0f, 0.39269909262657166f * (f32)(20 - U32AT(self, 0x4C)), 0.0f);
        fn_8003EA50(&m100, &v30);
        v30.m_x = 1.3f;
        v30.m_y = 1.3f;
        v30.m_z = 1.3f;
        fn_8003E828(&m100, &v30, &m100);
        fn_801AAF04(PTRAT(self, 0x28), 0, &m100);
        set4(v20, F32AT(self, 0x34), F32AT(self, 0x38), F32AT(self, 0x3C), 0.0f);
        fn_802E34D8(PTRAT(self, 0x24), &v20.x);
    } else {
        if (U8AT(base, 0x46) != 0) g_sndSystem->playSE((SndID)0x1EC9, -1, 0, 0, -1);
        fn_801042B4(lbl_805A0310, base + (S32AT(self, 0x68) << 2) + 0x34C);
        S32AT(self, 0x48) = 3;
    }

tail:
    fn_802EFFA4(PTRAT(PTRAT(PTRAT(lbl_20_bss_8, 0x4C0), 0x10), 0xC));
    if ((array.capacity & 0x80000000) == 0)
        fn_8027EABC(lbl_805A0EC8, array.data, array.rawValue() << 2, 0x15);
}
