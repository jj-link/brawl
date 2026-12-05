#include <types.h>
#include <gr/collision/gr_collision_joint.h>
#include <mt/mt_prng.h>
#include <nw4r/ut/ut_LinkList.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual unsigned char* slot3(unsigned char);
};

struct Node {
    nw4r::ut::LinkListNode link;
    unsigned char value;
};

typedef nw4r::ut::LinkList<Node, 0> NodeList;

struct Self {
    char pad[0x184];
    unsigned char* arg;
    char pad2[8];
    Object_vptr_0* object;
    char pad3[4];
    unsigned char* current;
    unsigned char* state;
    char pad4[4];
    grCollisionJoint** entries;
    char pad5[0x28];
    NodeList nodes;
};

extern "C" void fn_63_4AE8(Self* self) {
    (void)120.0f;
    (void)0.0f;
    (void)60.0f;
    (void)0.5f;
    (void)1.17549435e-38f;
    (void)10.0f;
    (void)0.25f;
    (void)0.75f;
    unsigned char arg = *self->arg;
    Object_vptr_0* obj = self->object;
    u32 count;
    unsigned char* data = obj->slot3(arg);

    if (data) {
        count = self->nodes.GetSize();
        unsigned char choice = (unsigned char)(int)((float)count * randf());

        if (choice < 20) {
            NodeList::Iterator node;
            unsigned char i = 0;
            unsigned char n = self->nodes.GetSize();
            node = self->nodes.GetBeginIter();

            for (; i != n; ++i) {
                if (!(choice != i))
                    break;
                ++node;
            }

            if (i != n) {
                unsigned char index = node->value;
                unsigned char old = *self->current;

                if (old != index) {
                    if (old != 255) {
                        grCollisionJoint* joint = self->entries[old];
                        joint->m_0x54_7 = false;
                        joint->m_0x54_4 = joint->m_0x54_7;
                        joint->m_0x54_6 = joint->m_0x54_4;
                    }

                    *self->current = index;

                    switch (data[index]) {
                    case 10: {
                        float r = randf();
                        if (r < 0.25f)
                            *self->state = 6;
                        else if (r < 0.5f)
                            *self->state = 7;
                        else if (r < 0.75f)
                            *self->state = 8;
                        else
                            *self->state = 9;
                        break;
                    }
                    case 11:
                        *self->state = 6;
                        break;
                    case 12:
                        *self->state = 7;
                        break;
                    case 13:
                        *self->state = 8;
                        break;
                    case 14:
                        *self->state = 9;
                        break;
                    default:
                        *self->state = 16;
                        return;
                    }

                    grCollisionJoint* joint = self->entries[index];
                    joint->m_0x54_4 = true;
                    joint->m_0x54_6 = joint->m_0x54_4;
                }
            }
        }
    }
}
