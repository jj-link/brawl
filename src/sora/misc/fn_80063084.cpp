#include <mt/mt_matrix.h>
#include <mt/mt_vector.h>
#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_handle.h>
#include <types.h>

#pragma force_active on

struct Entry {
    char pad[4];
    void* value;
    char rest[8];
};

struct Tbl {
    char pad[0xc];
    Entry* entries;
};

struct Node {
    char pad[0x24];
    Vec3f position;
};

struct Obj {
    Vec3f position;
    Vec3f rotation;
    Vec3f scale;
    char pad24[8];
    int unk2C;
    Tbl* unk30;
    Node** unk34;
    int unk38;
    char pad3C[8];
    void* unk44;
    char pad48[8];
    int unk50;
    char pad54[8];
    grCollisionHandle handle;
    grCollisionLine* unk64;
    grCollisionJoint* unk68;
    float unk6C;
};

extern "C" void fn_80062954(Obj*, int, int);
extern "C" void fn_801AAF04(void*, int, Matrix*);
extern float lbl_805A1958;

static inline void subtractPosition(register Vec3f* out, register const Vec3f* lhs,
                                    register const Vec3f* rhs) {
    register f32 rhsZ, lhsZ, rhsXY, lhsXY, resultXY;

    asm { psq_l lhsXY, 0(lhs), 0, 0 }
    asm { psq_l rhsXY, 0(rhs), 0, 0 }
    asm { psq_l lhsZ, 8(lhs), 1, 0 }
    asm { psq_l rhsZ, 8(rhs), 1, 0 }
    asm { ps_sub resultXY, lhsXY, rhsXY }
    asm { ps_sub lhsZ, lhsZ, rhsZ }
    asm { psq_st resultXY, 0(out), 0, 0 }
    asm { psq_st lhsZ, 8(out), 1, 0 }
}

extern "C" void fn_80063084(Obj* self, const Vec3f* src) {
    self->position.m_x = src->m_x;
    self->position.m_y = src->m_y;
    self->position.m_z = src->m_z;

    if (self->unk64 != 0) {
        if (!self->handle.isValid()) {
            fn_80062954(self, 1, 1);
            return;
        }

        grCollision* c = *reinterpret_cast<grCollision**>(&self->handle);
        if (!((static_cast<u8>(c->_spacer[0]) >> 7) & 1) || !self->unk68->m_0x54_4) {
            fn_80062954(self, 1, 1);
            return;
        }

        Vec2f* verts = c->m_vtxPositions;
        if (verts == 0) {
            fn_80062954(self, 1, 1);
            return;
        }

        Vec2f p;
        Vec2f a = verts[2 * static_cast<u16>(self->unk64->m_point0Index)];
        Vec2f b = verts[2 * static_cast<u16>(self->unk64->m_point1Index)];
        p = (b - a) * self->unk6C + a;
        subtractPosition(&self->position, &self->position,
                         &Vec3f(p.m_x, p.m_y, lbl_805A1958));
        return;
    }

    if (self->unk50 == 0) {
        if (self->unk44 != 0) {
            Matrix m(true);
            m.setSRT(self->scale, self->rotation, self->position);
            fn_801AAF04(self->unk44, 0, &m);
        }

        Entry* entry = self->unk30->entries + self->unk2C;
        if (entry[1].value && self->unk34) {
            Node* node = *(Node**)((char*)(self->unk34 + self->unk38) - 4);
            if (node) {
                node->position = self->position;
            }
        }
    }
}
