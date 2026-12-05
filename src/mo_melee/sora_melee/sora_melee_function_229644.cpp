#include <types.h>
#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_joint.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

struct Query {
    char pad[12];
    float x, y, z, radius;
    int lineId;
    Ground* ground;
    unsigned short node;
    char pad26[2];
    grCollision* exclude;
    int pad2c;
    unsigned int flags;
};
extern "C" {
extern float lbl_27_rodata_3708[];
int fn_80041D64(void*, void*);
void fn_80111968(grCollision*, clSegment2D*, grCollisionLine*, int);
int fn_80111C70(grCollision*, grCollisionLine*);
grCollisionJoint* getJoint__11grCollisionFUs(grCollision*, unsigned int);
grCollisionLine* getLine__16grCollisionJointFUs(grCollisionJoint*, unsigned int);
}

struct LNode { LNode* next; LNode* prev; };
struct LList { u32 size; LNode head; };

extern "C" int fn_27_229644(void*, Query* q) {
    clSegment2D segment;
    clAABBox2D box;
    void* node;
    void* end;
    unsigned int flag;
    unsigned int count;
    grCollisionJoint* joint;
    grCollision* collision;
    unsigned int i;
    unsigned int j;
    unsigned short lineCount;
    grCollisionLine* line;
    float radius = q->radius;
    box.m_unk2 = q->y - lbl_27_rodata_3708[6];
    float upperOffset = lbl_27_rodata_3708[5];
    box.m_unk4 = q->y + upperOffset;
    float best = lbl_27_rodata_3708[4];
    float offset = lbl_27_rodata_3708[3];
    box.m_unk1 = q->x - radius;
    box.m_unk3 = q->x + radius;
    q->lineId = 0xffff;
    end = (char*)&g_grCollisionList + 4;
    node = ((LList*)&g_grCollisionList)->head.next;
    flag = q->flags & 1;
    while (node != end) {
        collision = (grCollision*)((char*)node - 0x30);
        if (((*(unsigned char*)((char*)node - 4) >> 7) & 1) && collision != q->exclude) {
            count = *(unsigned short*)((char*)collision + 6);
            float x = q->x;
            float y = q->y;
            for (i = 0; i < count; i++) {
                joint = getJoint__11grCollisionFUs(collision, i);
                if (joint->m_0x54_6 && fn_80041D64(&box, &joint->m_aabBox)) {
                    lineCount = *(unsigned short*)((char*)joint + 2);
                    for (j = 0; j < lineCount; j++) {
                        line = getLine__16grCollisionJointFUs(joint, j);
                        unsigned char bits = *((unsigned char*)line + 15);
                        if ((bits & 1) && (!flag || ((bits >> 6) & 1))) {
                            fn_80111968(collision, &segment, line, 0);
                            register float y1 = segment.m_p1Pos.m_y;
                            register float y0 = segment.m_p0Pos.m_y;
                            register float top;
                            asm { ps_sub top, y0, y1 }
                            asm { ps_sel top, top, y0, y1 }
                            if (!(box.m_unk2 > top) && segment.m_p0Pos.m_x < x && x <= segment.m_p1Pos.m_x) {
                                float x0 = segment.m_p0Pos.m_x;
                                float x1 = segment.m_p1Pos.m_x;
                                float hit = y0 + (y1 - y0) * ((x - x0) / (x1 - x0));
                                if (offset + y > hit && hit > best) {
                                    q->lineId = fn_80111C70(collision, line);
                                    best = hit;
                                    if (joint->m_ground) {
                                        q->ground = joint->m_ground;
                                        q->node = joint->_0x4E;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        node = *(void**)node;
    }
    return 0;
}

