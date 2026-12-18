#pragma force_active on

#include <gr/ground.h>
#include <types.h>

struct Flags {
    u8 a : 1;
    u8 b : 1;
    u8 c : 1;
    u8 d : 1;
    u8 rest : 4;
};

union Output {
    Flags bits;
    u8 value;
};

struct ContextBase {
    u8 padding[0x18];
};

struct Context : ContextBase {
    grCollStatus* status;
    u8 padding1[0xe4];
    grCollisionJoint* joint;

};

extern "C" int fn_8011AAE8(Context* self, Flags* input, unsigned int mask) {
    int result = 0;
    Output output;
    int changed = 0;

    output.value = 0;
    if (input->a && (mask & 1)) {
        changed = 1;
        output.bits.a = 1;
    }
    if (input->b && (mask & 8)) {
        changed = 1;
        output.bits.b = 1;
    }
    if (input->c && (mask & 2)) {
        changed = 1;
        output.bits.c = 1;
    }
    if (input->d && (mask & 4)) {
        changed = 1;
        output.bits.d = 1;
    }

    if (changed != 0) {
        grCollisionJoint* currentJoint = self->joint;
        if (currentJoint != 0 && currentJoint->m_0x55_4) {
            reinterpret_cast<u8*>(self->status)[0x70] = output.value;
            if (currentJoint->m_ground != 0) {
                currentJoint->m_ground->receiveCollMsg(5, self->status, currentJoint);
                result = 1;
            }
        }
    }
    return result;
}
