#include <types.h>
#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_joint.h>
#pragma force_active on

struct CollFlags {
    bool f7 : 1;
    bool f6 : 1;
    bool f5 : 1;
    bool f4 : 1;
    bool f3 : 1;
    bool f2 : 1;
    bool f1 : 1;
    bool f0 : 1;
};

extern "C" int fn_80041D64(void*, void*);

extern "C" void fn_80110EA0(grCollision* coll, clAABBox2D* box) {
    grCollisionJoint* joint;
    s32 offset;
    u32 i;
    if (fn_80041D64(&coll->m_aabBox, box)) {
        i = 0;
        offset = 0;
        for (; i < (u16)coll->m_jointLen; ++i) {
            joint = (grCollisionJoint*)((char*)coll->m_joints + offset);
            if (joint->m_0x54_6 && !fn_80041D64(box, &joint->m_aabBox)) {
                joint->m_0x55_7 = 0;
            }
            offset += sizeof(grCollisionJoint);
        }
    } else {
        reinterpret_cast<CollFlags*>(&coll->_spacer[1])->f5 = 0;
        s32 off;
        u32 j;
        j = 0;
        off = 0;
        for (; j < (u16)coll->m_jointLen; ++j) {
            joint = (grCollisionJoint*)((char*)coll->m_joints + off);
            joint->m_0x55_7 = 0;
            off += sizeof(grCollisionJoint);
        }
    }
}
