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
    u8 pad[0x380];
    Vec2f prev0;
    Vec2f prev1;
    u8 pad3[0x1c];
    clRhombus2D rhombus;
};

extern float lbl_805A29C8, lbl_805A29DC, lbl_805A29F0;

extern "C" {
void fn_80111968(void*, Segment*, void*, int);
void fn_800429C8(void*, Segment*, Segment*);
int fn_80042FB4(void*, Segment*);
int fn_80042C74(void*, Vec2f*);
int fn_8004094C(Segment*, Vec2f*, Vec2f*);
int fn_80115E44(const Entry&, Entry&, float);
void fn_80125250(Self*, int, const Entry*, float);
}

extern "C" void fn_8013022C(Self* self, const Entry* arg, float* result) {
    char area[32];
    Segment line;
    Entry found;
    clRhombus2D* rhombus = &self->rhombus;
    found.line = 0;
    void* const& ln = arg->line;
    void* col = arg->collision;
    found.ground = 0;
    found.collision = 0;
    found.byte = 0;
    int didMove = 0;
    found.flag = 0;
    fn_80111968(col, &line, ln, 0);
    Vec2f intersection;
    Vec2f displacement;

    Segment previous;
    previous.m_p0Pos = self->prev0;
    previous.m_p1Pos = self->prev1;
    previous.extra = 0;
    Segment now;
    now.m_p0Pos = rhombus->m_downPos;
    now.m_p1Pos = rhombus->m_leftPos;
    now.extra = 0;
    int same = 0;

    if (previous.m_p0Pos.m_x == now.m_p0Pos.m_x && previous.m_p0Pos.m_y == now.m_p0Pos.m_y)
        same = 1;
    if (!same) {
        bool same2 = false;
        if (previous.m_p1Pos.m_x == now.m_p1Pos.m_x && previous.m_p1Pos.m_y == now.m_p1Pos.m_y)
            same2 = true;
        if (!same2) {
            fn_800429C8(area, &previous, &now);
            if (fn_80042FB4(area, &line) && fn_80042C74(area, &line.m_p0Pos)) {
                if (line.m_p0Pos.m_y < now.m_p1Pos.m_y) {
                    Vec2f* point;
                    if (fn_8004094C(&now, (point = &line.m_p0Pos), &intersection)) {
                        displacement = (*point - intersection) + Offset(lbl_805A29F0, lbl_805A29DC);
                        if (displacement.m_x > lbl_805A29F0)
                            didMove = true;
                    }
                } else {
                    int use = 0;
                    Vec2f* pos = &now.m_p1Pos;
                    if (now.m_p1Pos.m_y >= line.m_p1Pos.m_y) {
                        use = 1;
                    } else if (fn_80115E44(*arg, found, pos->m_y) != 0) {
                        if (found.enabled()) {
                            fn_80111968(found.collision, &line, found.line, 0);
                            use = 1;
                        }
                    }
                    if (use && fn_8004094C(&line, pos, &intersection)) {
                        displacement = (intersection - *pos) + Offset(lbl_805A29F0, lbl_805A29DC);
                        if (displacement.m_x > lbl_805A29F0)
                            didMove = true;
                    }
                }
                if (didMove) {
                    rhombus->move(displacement);
                    fn_80125250(self, 6, arg, *result = lbl_805A29C8);
                }
            }
        }
    }
}