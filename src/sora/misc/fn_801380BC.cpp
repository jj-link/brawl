#include <types.h>
#include <mt/mt_coll2d.h>
#include <mt/mt_vector.h>
#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_line.h>
#pragma force_active on
extern "C" {
void fn_8004058C(void*, void*);
s32 fn_80041978(void*, void*);
s32 fn_800403E8(void*, clSegment2D*, f32*, Vec2f*);
s32 fn_80111C70(grCollision*, grCollisionLine*);
char* getJoint__11grCollisionFUs(grCollision*, unsigned int);
char* getLine__11grCollisionFUs(grCollision*, unsigned int);
void getSegment__11grCollisionFP11clSegment2DP15grCollisionLine(grCollision*, clSegment2D*, void*);
}
extern f32 lbl_805A2A84;
struct SelfA {
    f32 unk0, unk4, unk8, unkC;
    u16 unk10;
    u8 unk12, pad13;
    f32 unk14, unk18, unk1C;
    char pad20[8];
    u8 unk28;
    char pad29[3];
    char pad2C[8];
    f32 unk34, unk38;
    s32 unk3C;
    u8 unk40, unk41;
};
static inline Vec2f normalVec(const clSegment2D& seg) {
    return Vec2f(-(seg.m_p1Pos - seg.m_p0Pos).m_y, (seg.m_p1Pos - seg.m_p0Pos).m_x);
}
static inline f32 dotVec(const Vec2f& a, Vec2f b) { return a.m_x * b.m_x + a.m_y * b.m_y; }
extern "C" void fn_801380BC(SelfA* self, grCollision* coll) {
    char box[0x10];
    clSegment2D seg;
    f32 outT;
    Vec2f outPt;
    fn_8004058C(&self->pad2C, box);
    u16 jointCount = coll->m_jointLen;
    f32 zero = lbl_805A2A84;
    u32 mask = (self->unk12 * 0x10) & 0xFFF0;
    for (u32 j = 0; j < jointCount; j++) {
        char* joint = getJoint__11grCollisionFUs(coll, j);
        if ((((u8*)joint)[0x54] >> 6) & 1) {
            if (fn_80041978(joint + 0x10, box) != 0) {
                u32 end;
                u32 k = *(u16*)joint;
                end = k + *(u16*)(joint + 2);
                for (; k < end; k++) {
                    char* line = getLine__11grCollisionFUs(coll, k);
                    if ((((u8*)line)[0x10] & 1) && self->unk41 == 0)
                        continue;
                    u16 lb = *(u16*)((u8*)line + 0x10);
                    if (lb & self->unk10)
                        continue;
                    if ((*(u16*)((u8*)line + 0xE) & mask) == 0)
                        continue;
                    getSegment__11grCollisionFP11clSegment2DP15grCollisionLine(coll, &seg, line);
                    register f32 y0, y1;
                    y1 = seg.m_p1Pos.m_y;
                    y0 = seg.m_p0Pos.m_y;
                    register f32 yb, ya;
                    asm { ps_sub ya, y0, y1 }
                    asm { ps_sub yb, y0, y1 }
                    register f32 x0, x1;
                    x1 = seg.m_p1Pos.m_x;
                    x0 = seg.m_p0Pos.m_x;
                    register f32 xa, xb;
                    asm { ps_sub xa, x0, x1 }
                    asm { ps_sel ya, ya, y1, y0 }
                    asm { ps_sub xb, x0, x1 }
                    asm { ps_sel yb, yb, y0, y1 }
                    asm { ps_sel xa, xa, x0, x1 }
                    asm { ps_sel xb, xb, x1, x0 }
                    if (self->unkC < ya) continue;
                    if (self->unk4 > yb) continue;
                    if (self->unk8 < xb) continue;
                    if (self->unk0 > xa) continue;
                    if (fn_800403E8(&self->pad2C, &seg, &outT, &outPt) == 0) continue;
                    if (!(outT < self->unk14)) continue;
                    s32 flag = 0;
                    if (self->unk40 != 0) {
                        flag = 1;
                    } else {
                        Vec2f n;
                        Vec2f::copy(n, normalVec(seg));
                        f32 dot = self->unk34 * n.m_x + self->unk38 * n.m_y;
                        if (dot < zero) flag = 1;
                    }
                    if (flag != 0) {
                        self->unk14 = outT;
                        self->unk18 = outPt.m_x;
                        self->unk1C = outPt.m_y;
                        self->unk3C = fn_80111C70(coll, (grCollisionLine*)line);
                        self->unk28 = 1;
                    }
                }
            }
        }
    }
}
