#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_joint.h>
#include <gr/collision/gr_collision_line.h>
#include <types.h>
#pragma force_active on

#pragma opt_common_subs off

struct Words {
    struct Pair {
        u32 a, b;
    };
    Pair a, b;
};

struct Bits {
    u8 b7 : 1;
    u8 b6 : 1;
    u8 b5 : 1;
    u8 b4 : 1;
    u8 b3 : 1;
    u8 b2 : 1;
    u8 b1 : 1;
    u8 b0 : 1;
};

struct Bits2 {
    u8 c7 : 1;
    u8 c6 : 1;
    u8 c5 : 1;
    u8 c4 : 1;
    u8 c3 : 1;
    u8 c2 : 1;
    u8 c1 : 1;
    u8 c0 : 1;
};

extern "C" void fn_80041F44(Words*, Words*, Words*);
extern "C" void fn_801117DC(grCollision*, grCollisionLine*);
extern "C" void fn_8011112C(grCollision*);
extern "C" grCollisionLine* getLine__16grCollisionJointFUs(grCollisionJoint*, u32);

inline void update(grCollision* arg) {
    Words other;
    Words bounds;
    grCollisionJoint* joint;
    u32 i;
    int any;
    int first;
    int offset;
    grCollision* self;
    u32 n;
    u32 j;
    grCollisionLine* line;

    self = arg;
    first = 1;
    any = 0;
    i = 0;
    offset = 0;

    for (; i < (u16)self->m_jointLen; offset += 0x60, ++i) {
        joint = (grCollisionJoint*)((u8*)self->m_joints + offset);
        joint->m_0x55_1 = false;

        if (joint->m_0x54_6) {
            n = *(u16*)((u8*)joint + 2);
            for (j = 0; j < n; ++j) {
                line = getLine__16grCollisionJointFUs(joint, j);
                if (line->m_isRotating)
                    fn_801117DC(self, line);
                if ((line->m_isHangL | line->m_isHangR) != 0)
                    joint->m_0x55_1 = true;
            }

            if (first) {
                first = 0;
                bounds = *(Words*)&joint->m_aabBox;
            } else {
                other = *(Words*)&joint->m_aabBox;
                fn_80041F44(&bounds, &other, &bounds);
            }

            if (joint->m_0x55_1)
                any = 1;
        }
    }

    *(Words*)&self->m_aabBox = bounds;
    ((Bits*)((u8*)self + 0x2d))->b4 = any;
    if (((Bits*)((u8*)self + 0x2c))->b3 == 1)
        fn_8011112C(self);
    ((Bits*)((u8*)self + 0x2c))->b0 = 1;
}

extern "C" void fn_80110F7C(grCollision* self) {
    if (((Bits*)((u8*)self + 0x2c))->b7) {
        if (((const Bits*)((u8*)self + 0x2c))->b4)
            update(self);
    }
}
