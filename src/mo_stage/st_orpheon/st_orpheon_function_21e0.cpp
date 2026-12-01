#include <types.h>
#include <gr/collision/gr_collision.h>
#pragma force_active on

extern "C" u32 fn_27_2228F8(void*);
extern "C" grCollision* fn_27_222878(void*, u32);
extern "C" grCollisionJoint* getJoint__11grCollisionFUs(grCollision*, u32);

extern "C" void fn_55_21E0(void* arg0, s32 arg1, s32 arg2) {
    u16 base;
    u32 total;
    u32 i;
    grCollision* collision;
    s32 attr;
    u32 j;
    u32 count;
    grCollisionJoint* joint;

    i = 0;
    total = fn_27_2228F8(arg0);
    base = 0;

    while (i != total) {
        collision = fn_27_222878(arg0, i);
        if (collision != 0) {
            attr = 0;
            if (!arg1) {
                attr = (*(u16*)&base) | 0x6000;
            }

            count = reinterpret_cast<const u16&>(collision->m_jointLen);
            j = base;
            while (j != count) {
                joint = getJoint__11grCollisionFUs(collision, j);
                if (joint != 0) {
                    joint->m_0x52 = attr;
                }
                ++j;
            }
        }
        ++i;
    }
}
