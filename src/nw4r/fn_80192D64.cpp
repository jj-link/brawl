#include <types.h>
#include <nw4r/g3d/g3d_resnode.h>
#include <nw4r/math/math_types.h>

#pragma force_active on
using nw4r::g3d::ResNode;
using nw4r::g3d::ResNodeData;
using nw4r::math::MTX34;

extern "C" void fn_801EC158(MTX34*);
extern "C" void fn_801629AC(MTX34*, f32, f32, f32);
extern f32 lbl_805A31A0;
extern const f32 lbl_805A31A4;

struct ChrAnmResult {
    u32 flags;
    Vec3f scale;
    Vec3f rotation;
    MTX34 matrix;
};

inline u32 nodeFlags(const ResNodeData* node) {
    return *reinterpret_cast<const u32*>(node->_32 + 4);
}

static inline void setRotation(const Vec3f& v, ChrAnmResult* out) {
    f32 factor = lbl_805A31A4;
    Vec3f temp;
    temp.m_x = v.m_x;
    temp.m_y = v.m_y;
    temp.m_z = v.m_z;
    out->rotation = temp;
    f32 z = v.m_z;
    f32 y = v.m_y;
    f32 x = v.m_x;
    fn_801629AC(&out->matrix, lbl_805A31A4 * x, lbl_805A31A4 * y, lbl_805A31A4 * z);
}

extern "C" void fn_80192D64(const ResNode* node, ChrAnmResult* out) {
    const ResNodeData* in = node->ptr();
    if (in) {
        u32 flags = 0;
        if (nodeFlags(in) & 8) {
            flags |= 0x18;
            out->scale.m_x = out->scale.m_y = out->scale.m_z = lbl_805A31A0;
        } else {
            if (nodeFlags(in) & 0x10) {
                flags |= 0x10;
            }
            out->scale = in->m_scale;
        }
        if (nodeFlags(in) & 4) {
            fn_801EC158(&out->matrix);
            flags |= 0x20;
        } else {
            setRotation(in->m_rotation, out);
        }
        if (nodeFlags(in) & 2) {
            flags |= 0x40;
        } else {
            out->matrix._03 = in->m_translation.m_x;
            out->matrix._13 = in->m_translation.m_y;
            out->matrix._23 = in->m_translation.m_z;
        }
        if ((flags & 0x20) && (flags & 0x40)) {
            flags |= 4;
            if (flags & 8) {
                flags |= 2;
            }
        }
        u32 inFlags = nodeFlags(in);
        flags |= 0x80000001;
        if (inFlags & 0x20) {
            flags |= 0x400;
        }
        if (inFlags & 0x40) {
            flags |= 0x800;
        }
        out->flags = flags;
    }
}
