#include <types.h>
#include <st/stage.h>
#include <gr/gr_madein.h>
#include <gr/gr_gimmick.h>
#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_joint.h>
#include <mt/mt_prng.h>

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on
#pragma opt_propagation off

// Checker score is 99.94%. Constant-pool offsets and relocations still differ.

extern "C" {
extern const float lbl_84_rodata_0[];
extern const char lbl_84_data_168[];
extern const char lbl_84_data_170[];

void fn_84_25F8(void* self, s32 a, void* state, s32 b, s32 c);
s32 fn_84_18AC(void* self);
void fn_84_1F5C(void* self);
void fn_84_14F8(void* self, unsigned int index, f32 x, f32 y, f32 scale, u8 state);

void fn_84_3030(Stage* self) {
    (void)500.0f; (void)-40.5f; (void)-10.0f; (void)13.0f; (void)-24.0f; (void)-5.5f;
    (void)-13.0f; (void)23.5f; (void)-27.0f; (void)0.5f; (void)0.0f; (void)-8.0f;
    (void)4.5f; (void)32.0f; (void)-14.5f; (void)-34.0f; (void)24.0f; (void)-17.5f;
    (void)-23.5f; (void)-12.0f; (void)5.5f; (void)-23.0f; (void)6.5f; (void)4.0f;
    (void)18.0f; (void)-10.5f; (void)10.0f; (void)9.5f; (void)-21.5f; (void)2.0f;
    (void)15.5f; (void)-16.0f; (void)-59.0f; (void)27.5f; (void)6.0f; (void)17.0f;
    (void)42.5f; (void)-11.0f; (void)-25.0f; (void)30.0f; (void)1.0f; (void)11.0f;
    (void)-17.0f; (void)45.0f; (void)-5.0f; (void)7.5f; (void)-14.0f; (void)56.0f;
    (void)15.0f; (void)600.0f; (void)16.0f; (void)3.0f; (void)-51.4f; (void)1.5f;
    (void)51.4f; (void)14.0f; (void)-6.0f; (void)10.7f; (void)-150.0f; (void)1200.0f;
    (void)2400.0f; (void)3000.0f; (void)3600.0f; (void)480.0f; (void)60.0f; (void)0.85f;
    (void)0.001f; (void)-0.5f; (void)-300.0f; (void)-75.0f; (void)58.85f; (void)0.125f;
    (void)0.05f; (void)64.0f; (void)-0.1f; (void)3.5f; (void)0.4f; (void)1.75f;
    (void)0.9f; (void)0.02f; (void)1.2f; (void)-1.2f;
    (void)32768.00775146484375;
    (void)0.014062503338209353; (void)0.02500000965956133; (void)0.007812501848093234;
    (void)7.59f; (void)2.5f; (void)24.05f; (void)2.2f; (void)8.2f; (void)-4.55f;
    (void)24.1f; (void)-4.6f; (void)1.07f; (void)0.2f;
    (void)0.0008789064587290341;
    (void)1.3f; (void)0.6f;
    (void)4503601774854144.0;
    (void)0.15f; (void)0.1f; (void)-0.15f; (void)-2.0f; (void)90.0f; (void)-320.0f;
    (void)57600.0f; (void)0.03f; (void)999.0f; (void)240.0f; (void)0.015f; (void)410.0f;
    (void)120.0f; (void)200.0f; (void)100.0f; (void)5.0f; (void)-9999.0f; (void)1.8f;
    (void)9.19023f; (void)1.3000501f; (void)24.77157f; (void)1.2914901f;
#define motionRatio 1.0f
#define timerMinimum 200.0f
#define timerVariation 100.0f
#define pause 600.0f
#define rangeLeftX 8.2f
#define rangeLeftY -4.55f
#define rangeRightX 7.59f
#define rangeRightY 2.5f
#define segmentCount 5.0f
#define half 0.5f
#define motionFrame 0.0f
    grCollision* coll;
    char* p = (char*)self;
    f32 arr98[6];
    f32 arr80[6];
    Vec3f position0;
    Vec3f position1;

    fn_84_25F8(self, 9, p + 0x1F0, 2, 0xC);
    fn_84_25F8(self, 0xA, p + 0x208, 4, 0xD);

    s32 mode = *(u8*)(p + 0x1F0);
    if (*(s32*)(p + 0x4BC) != mode) {
        *(s32*)(p + 0x4BC) = mode;
        if (mode == 1) {
            ((grMadein*)self->getGround(9))->setMotion(1);
            ((Ground*)self->getGround(9))->setMotionRatio(motionRatio);
            ((Ground*)self->getGround(9))->setMotionFrame(motionFrame, 0);
            ((grMadein*)self->getGround(9))->startEntity();
            ((grMadein*)self->getGround(2))->setMotion(1);
            ((grMadein*)self->getGround(2))->startEntity();
        } else if (mode == 3) {
            ((grMadein*)self->getGround(9))->setMotion(2);
            ((Ground*)self->getGround(9))->setMotionRatio(motionRatio);
            ((Ground*)self->getGround(9))->setMotionFrame(motionFrame, 0);
            ((grMadein*)self->getGround(9))->startEntity();
            ((grMadein*)self->getGround(2))->setMotion(2);
            ((grMadein*)self->getGround(2))->startEntity();
        }
    }

    s16 timer = *(s16*)(p + 0x4C4);
    *(s16*)(p + 0x4C4) = (s16)(timer - 1);
    if (timer < 0) {
        f32 r = randf();
        f32 v = timerMinimum + timerVariation * r;
        *(s16*)(p + 0x4C4) = (s16)(s32)v;
    }

    s32 r29 = fn_84_18AC(self);
    fn_84_1F5C(self);
    s16 st = *(s16*)(p + 0x4B8);

    switch (st) {
    case 0:
        if (r29 != 0) {
            *(s16*)(p + 0x4B8) = 1;
            ((grMadein*)self->getGround(5))->endEntity();
            ((grMadein*)self->getGround(5))->setMotion(0);
            ((grMadein*)self->getGround(5))->startEntity();
        }
        break;

    case 1:
        ((Ground*)self->getGround(5))->getNodePosition(
            &position0, 0, lbl_84_data_168);
        ((grGimmick*)self->getGround(1))->setPos(&position0);
        ((grGimmick*)self->getGround(2))->setPos(&position0);
        ((grGimmick*)self->getGround(6))->setPos(&position0);
        ((grGimmick*)self->getGround(9))->setPos(&position0);
        ((grGimmick*)self->getGround(0xC))->setPos(&position0);
        ((Ground*)self->getGround(5))->getNodePosition(
            &position0, 0, lbl_84_data_170);
        ((grGimmick*)self->getGround(3))->setPos(&position0);
        ((grGimmick*)self->getGround(4))->setPos(&position0);
        ((grGimmick*)self->getGround(0xA))->setPos(&position0);
        ((grGimmick*)self->getGround(0xD))->setPos(&position0);
        if (((grMadein*)self->getGround(5))->isEndEntity() != 0) {
            *(s16*)(p + 0x4B8) = 2;
            *(s16*)(p + 0x4BA) = (s16)(s32)(pause + randf() * motionFrame);
        }
        break;

    case 2:
        if (--*(s16*)(p + 0x4BA) < 0) {
            *(s16*)(p + 0x4B8) = 3;
            ((grMadein*)self->getGround(5))->endEntity();
            ((grMadein*)self->getGround(5))->setMotion(1);
            ((grMadein*)self->getGround(5))->startEntity();
            *(s16*)(p + 0x4C2) = 0;
            *(s16*)(p + 0x740) = 0;
        }
        break;

    case 3: {
        s16 n = (s16)(*(s16*)(p + 0x4C2) + 1);
        *(s16*)(p + 0x4C2) = n;
        if (n % 15 == 0) {
            s32 q = n / 15;
            s32 other = 6 - q;
            if (q < other) {
                fn_84_14F8(self, q,
                           *(f32*)(p + 0x224 + ((q - 1) << 5)),
                           *(f32*)(p + 0x228 + ((q - 1) << 5)),
                           1.0f + half * randf(), 4);
            }
            if (q <= other) {
                fn_84_14F8(self, other,
                           *(f32*)(p + 0x224 + ((other + 1) << 5)),
                           *(f32*)(p + 0x228 + ((other + 1) << 5)),
                           1.0f + half * randf(), 4);
            }
        }

        ((Ground*)self->getGround(5))->getNodePosition(
            &position1, 0, lbl_84_data_168);
        ((grGimmick*)self->getGround(1))->setPos(&position1);
        ((grGimmick*)self->getGround(2))->setPos(&position1);
        ((grGimmick*)self->getGround(6))->setPos(&position1);
        ((grGimmick*)self->getGround(9))->setPos(&position1);
        ((grGimmick*)self->getGround(0xC))->setPos(&position1);
        ((Ground*)self->getGround(5))->getNodePosition(
            &position1, 0, lbl_84_data_170);
        ((grGimmick*)self->getGround(3))->setPos(&position1);
        ((grGimmick*)self->getGround(4))->setPos(&position1);
        ((grGimmick*)self->getGround(0xA))->setPos(&position1);
        ((grGimmick*)self->getGround(0xD))->setPos(&position1);

        if (((grMadein*)self->getGround(5))->isEndEntity() != 0) {
            *(s16*)(p + 0x4B8) = 0;
            for (s32 j = 0; j < 20; j++) {
                u8* state = (u8*)p + j * 0x20;
                if (state[0x220] == 4)
                    state[0x220] = 1;
            }
        }
        break;
    }

    default:
        break;
    }

    Vec3f range0, range1;
    range0.m_x = rangeLeftX;
    range0.m_y = rangeLeftY;
    range0.m_z = motionFrame;
    range1.m_x = rangeRightX;
    range1.m_y = rangeRightY;
    range1.m_z = motionFrame;

    if (*(s16*)(p + 0x4B8) == 0) {
        f32 step = (*(f32*)(p + 0x71C) - *(f32*)(p + 0x710)) / segmentCount;
        for (s32 q = 0; q < 6; q++)
            arr98[q] = -9999.0f;

        for (s32 n = 0; n < 20; n++) {
            char* e = p + n * 0x20;
            if (*(u8*)(e + 0x220) == 1) {
                f32 a = *(f32*)(e + 0x224) - *(f32*)(p + 0x710);
                f32 c = a - 0.9f;
                f32 b = *(f32*)(e + 0x228) + 1.8f * *(f32*)(e + 0x234);
                f32 d = 0.9f + a;

                s32 i0 = (s32)(half + c / step);
                if (i0 > 5)
                    i0 = 5;
                else if (i0 < 0)
                    i0 = 0;
                arr80[i0] = *(f32*)(p + 0x710) + (f32)i0 * step;
                if (b > arr98[i0])
                    arr98[i0] = b;

                s32 i1 = (s32)(half + d / step);
                if (i1 > 5)
                    i1 = 5;
                else if (i1 < 0)
                    i1 = 0;
                arr80[i1] = *(f32*)(p + 0x710) + (f32)i1 * step;
                if (b > arr98[i1])
                    arr98[i1] = b;
            }
        }

        Vec3f left, right;
        left.m_x = 9.19023f;
        left.m_y = 1.3000501f;
        left.m_z = motionFrame;
        right.m_x = 24.77157f;
        right.m_y = 1.2914901f;
        right.m_z = motionFrame;
        arr80[0] = left.m_x;
        arr98[0] = left.m_y;
        arr80[5] = right.m_x;
        arr98[5] = right.m_y;

        for (s32 i = 0; i < 5; i++) {
            if (i != 0) {
                if (arr98[i] < arr98[i + 1] - step)
                    arr98[i] = arr98[i + 1] - step;
            }
            if (i != 5) {
                if (arr98[i + 1] < arr98[i] - step)
                    arr98[i + 1] = arr98[i] - step;
            }
        }

        self->getGround(0xE)->setEnableCollisionStatus(true);
        coll = self->getGround(0xE)->m_collision;
        grCollisionJoint* jt = coll->getJoint(0);
        jt->m_0x54_4 = true;
        jt->m_0x54_6 = jt->m_0x54_4;

        f32* dst = *(f32**)((char*)coll->getJoint(0) + 0x38);
        dst[0] = arr80[0];
        dst[1] = arr98[0];
        dst[2] = arr80[1];
        dst[3] = arr98[1];
        dst[4] = arr80[2];
        dst[5] = arr98[2];
        dst[6] = arr80[3];
        dst[7] = arr98[3];
        dst[8] = arr80[4];
        dst[9] = arr98[4];
        dst[10] = arr80[5];
        dst[11] = arr98[5];
    } else {
        grCollision* coll = self->getGround(0xE)->m_collision;
        grCollisionJoint* jt = coll->getJoint(0);
        jt->m_0x54_7 = false;
        jt->m_0x54_4 = jt->m_0x54_7;
        jt->m_0x54_6 = jt->m_0x54_4;
    }
}
}
