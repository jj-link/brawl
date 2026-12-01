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

inline bool hasCollisionFlag(const grCollision* coll) {
    return reinterpret_cast<const CollFlags*>(&coll->_spacer[0])->f7;
}

extern "C" void fn_80110B98(grCollision* coll, u32 enable, Ground* ground) {
    CollFlags* flags = reinterpret_cast<CollFlags*>(&coll->_spacer[0]);
    if (enable != 0 && !hasCollisionFlag(coll)) {
        flags->f6 = 1;
        flags->f5 = 0;
    }
    grCollisionJoint* jw;
    const grCollisionJoint* jr;
    s32 offset;
    u32 i;
    i = 0;
    offset = 0;
    for (; i < (u16)coll->m_jointLen; ++i) {
        jw = (grCollisionJoint*)((char*)coll->m_joints + offset);
        jr = jw;
        if (jr->m_0x56_7 != 1 && jr->m_ground == ground && enable != jr->m_0x54_6) {
            if (enable != 0) {
                jw->m_0x54_5 = 1;
            } else {
                jw->m_0x54_6 = jw->m_0x54_4 = jw->m_0x54_7 = 0;
            }
        }
        offset += sizeof(grCollisionJoint);
    }
}
