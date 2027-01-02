#include <types.h>
#pragma force_active on

struct grCollisionNode {
    grCollisionNode* next;
};

class grCollision;

struct grCollisionList {
    u32 size;
    grCollisionNode* head;

    grCollisionNode* getNode(u32 index) const
    {
        grCollisionNode* node = head;
        for (u32 step = 0; step < index; ++step) {
            node = node->next;
        }
        return node;
    }

    grCollision* getCollision(u32 index) const
    {
        return reinterpret_cast<grCollision*>(reinterpret_cast<char*>(getNode(index)) - 0x30);
    }
};

extern grCollisionList g_grCollisionList;

class grCollision {
public:
    char padding[6];
    u16 jointCount;

};

extern "C" void* getJoint__11grCollisionFUs(grCollision* collision, u32 index);

class Stage {
public:
    void debugCollision();
};

void Stage::debugCollision()
{
    grCollision* collision;
    u32 index;
    u32 count;
    count = g_grCollisionList.size;
    index = 0;
    for (; index != count; ++index) {
        grCollisionNode* node = g_grCollisionList.getNode(index);
        collision = reinterpret_cast<grCollision*>(reinterpret_cast<char*>(node) - 0x30);
        if (collision) {
            u32 joint = 0;
            u32 jointCount = collision->jointCount;
            for (; joint != jointCount; ++joint) {
                getJoint__11grCollisionFUs(collision, joint);
            }
        }
    }
}
