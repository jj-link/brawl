#include <mt/mt_coll2d.h>
#include <types.h>

#pragma force_active on

struct GroundData {
    u8 pad[0x54];
    u8 flags;
};

struct Entry {
    void* line;
    GroundData* ground;
    void* collision;
    u8 byte;
    u8 flag : 1;
    u8 rest : 7;

    bool valid() const {
        return line && ground && collision;
    }

    int enabled() const {
        bool ok = valid();
        if (ok && ((ground->flags >> 4) & 1) &&
            ((*(u8*)((char*)collision + 0x2c) >> 7) & 1))
            return 1;
        return 0;
    }
};

struct Offset : Vec2f {
    Offset(float y, float x) : Vec2f(x, y) {}
};

struct Segment : clSegment2D {
    int extra;
};

struct Self {
    u8 pad[0x378];
    Vec2f prev0;
    u8 pad2[0x10];
    Vec2f prev1;
    u8 pad3[0x14];
    clRhombus2D rhombus;
};

extern float lbl_805A29C8, lbl_805A29F0, lbl_805A29F4;

extern "C" {
void fn_80111968(void*, Segment*, void*, int);
void fn_800429C8(void*, Segment*, Segment*);
int fn_80042FB4(void*, Segment*);
int fn_80042C74(void*, Segment*);
int fn_8004094C(Segment*, Vec2f*, Vec2f*);
void fn_801162F4(const Entry*, Entry*);
void fn_80125250(Self*, int, const Entry*, float);
}

extern "C" void fn_8012FE3C(Self* self, const Entry* arg, float* result) {
    Entry found;
    char area[32];
    Segment segment;
    Segment previous;
    Segment now;
    Vec2f intersection;
    Vec2f displacement;
    clRhombus2D* rhombus = &self->rhombus;
    found.line = 0;
    found.ground = 0;
    found.collision = 0;
    found.byte = 0;
    found.flag = 0;
    int didMove = 0;

    fn_80111968(arg->collision, &segment, arg->line, 0);

    previous.m_p0Pos = self->prev0;
    previous.m_p1Pos = self->prev1;
    previous.extra = 0;
    now.m_p0Pos = rhombus->m_upPos;
    now.m_p1Pos = rhombus->m_rightPos;
    now.extra = 0;

    bool same = false;
    if (previous.m_p0Pos.m_x == now.m_p0Pos.m_x &&
        previous.m_p0Pos.m_y == now.m_p0Pos.m_y)
        same = true;

    if (!same) {
        bool same2 = false;
        if (previous.m_p1Pos.m_x == now.m_p1Pos.m_x &&
            previous.m_p1Pos.m_y == now.m_p1Pos.m_y)
            same2 = true;

        if (!same2) {
            fn_800429C8(area, &previous, &now);
            if (fn_80042FB4(area, &segment) && fn_80042C74(area, &segment)) {
                if (segment.m_p0Pos.m_y > now.m_p1Pos.m_y) {
                    Vec2f* point;
                    if (fn_8004094C(&now, (point = &segment.m_p0Pos), &intersection)) {
                        displacement = (*point - intersection) +
                            Offset(lbl_805A29F0, lbl_805A29F4);
                        if (displacement.m_x < lbl_805A29F0)
                            didMove = 1;
                    }
                } else {
                    Vec2f* endpoint = &now.m_p1Pos;
                    if (segment.m_p1Pos.m_y < now.m_p1Pos.m_y) {
                        fn_801162F4(arg, &found);
                        if (found.enabled())
                            fn_80111968(found.collision, &segment, found.line, 0);
                    }
                    if (now.m_p1Pos.m_y < segment.m_p1Pos.m_y &&
                        fn_8004094C(&segment, endpoint, &intersection))
                        displacement = (intersection - *endpoint) +
                            Offset(lbl_805A29F0, lbl_805A29F4);
                    else
                        displacement = (segment.m_p1Pos - *endpoint) +
                            Offset(lbl_805A29F0, lbl_805A29F4);

                    if (displacement.m_x < lbl_805A29F0)
                        didMove = 1;
                }

                if (didMove) {
                    rhombus->move(displacement);
                    fn_80125250(self, 5, arg, *result = lbl_805A29C8);
                }
            }
        }
    }
}
