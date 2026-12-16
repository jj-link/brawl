#include <types.h>
#include <so/so_module_accesser.h>
#include <ec/ec_mgr.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>
#include <mo_fighter/ft_dedede/ft_dedede_speed_ground_view.h>
#include <math.h>

#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
inline void scaleVector(Vec* vec, f32 scale) { LocalScale(vec, vec, scale); }
inline void scaleVectorTo(const Vec* in, Vec* out, f32 scale) { LocalScale(in, out, scale); }

inline void addPosition(register nw4r::math::VEC3* position,
                        register const nw4r::math::VEC3* offset) {
    register f32 offsetZ, offsetXY, z, xy;
    asm { psq_l xy, 0(position), 0, 0 }
    asm { psq_l offsetXY, 0(offset), 0, 0 }
    asm { psq_l z, 8(position), 1, 0 }
    asm { psq_l offsetZ, 8(offset), 1, 0 }
    asm { ps_add xy, xy, offsetXY }
    asm { ps_add z, z, offsetZ }
    asm { psq_st xy, 0(position), 0, 0 }
    asm { psq_st z, 8(position), 1, 0 }
}
}
#pragma force_active on

extern "C" const float lbl_27_rodata_C58[];

class EffectView {
public:
    char pad[0x44];
    soModuleAccesser* accesser;
    u32 flags;
    char pad2[0xdc];
    void (EffectView::*callback)(u32);
    u8 slow;
    u8 options;
};

extern "C" int fn_27_97D84(EffectView*, int, Vec3f*);
extern "C" int fn_8005F194(ecMgr*, int);
extern "C" int fn_8005F2AC(ecMgr*, int);

#pragma always_inline on
#pragma inline_depth(8)
extern "C" u32 fn_27_993AC(
    EffectView* self, int effect, int node, const Vec3f* pos,
    const Vec3f* rot, bool follow, u32 flags, int add, float size, int anim
) {
    const float* rd = lbl_27_rodata_C58;
    soModelModule* model;
    DededeGroundSpeedView* ground;
    u32 handle = 0;
    if (self->accesser->m_enumerationStart->m_modelModule->getScnMdl() && effect) {
        nw4r::math::VEC3 rotation;
        nw4r::math::VEC3 offset;
        Vec3f scale(size, size, size);
        nw4r::math::VEC3 position;
        nw4r::math::VEC3 tmp;
        LocalScale((const Vec*)rot, (Vec*)&tmp, rd[7]);
        float denominator = rd[8];
        scaleVectorTo((const Vec*)&tmp, (Vec*)&rotation, rd[0] / denominator);
        __memcpy(&offset, pos, sizeof(offset));
        float postureScale = self->accesser->m_enumerationStart->m_postureModule->getScale();
        effect += add;
        if (follow) {
            rotation.y += rd[6] * self->accesser->m_enumerationStart->m_postureModule->getLr();
            if (((self->options >> 2) & 1) == 1u && rd[0] != postureScale)
                scaleVector((Vec*)&scale, postureScale);
        }
        (self->*self->callback)(self->flags | flags | 4);
        model = self->accesser->m_enumerationStart->m_modelModule;
        const int resolvedNode = fn_27_97D84(self, node, (Vec3f*)&position);
        node = model->getRealNodeId(resolvedNode);
        Matrix matrix(true);
        addPosition(&position, &offset);
        self->accesser->m_enumerationStart->m_modelModule->getNodeGlobalMtx(node, &matrix, false);
        if (fn_8005F194(g_ecMgr, effect)) {
            int mask;
            ground = (DededeGroundSpeedView*)self->accesser->m_enumerationStart->m_groundModule;
            if (fn_8005F2AC(g_ecMgr, effect)) mask = 8;
            else mask = 0xff;
            if (ground->isTouch((grCollStatus::TouchMask)mask, 0)) {
                float lr = self->accesser->m_enumerationStart->m_postureModule->getLr();
                Vec2f normal;
                DededeSpeed result = ground->getTouchNormal((grCollStatus::TouchMask)mask, 0);
                Vec2f::copy(normal, *reinterpret_cast<const Vec2f*>(&result));
                float x = normal.m_x;
                float y = normal.m_y;
                float angle = (float)atan2(x, y);
                if ((int)rot->m_y == 180) rotation.x += angle * -lr;
                else rotation.x += angle * lr;
            }
        }
        if (anim >= 0) g_ecMgr->preSetAnmIdx(0, 0, 0, 0, anim, 0);
        handle = g_ecMgr->setEffect((EfID)effect, (Vec3f*)&position, (Vec3f*)&rotation, &scale);
        if (handle) {
            ecMgr* mgr = g_ecMgr;
            mgr->setParent(handle, self->accesser->m_enumerationStart->m_modelModule->getScnMdl(), (u32)(u16)node, follow);
            if (self->slow != 1) g_ecMgr->setSlowRate(handle, self->slow);
            if (!((self->options >> 4) & 1)) g_ecMgr->setVisible(handle, false);
        }
        g_ecMgr->popCurrentGroup();
        g_ecMgr->preSetAnmIdx(0, 0, 0, 0, 0, 0);
    }
    return handle;
}
