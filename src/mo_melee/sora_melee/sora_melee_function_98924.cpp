#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_matrix.h>
#include <mt/mt_prng.h>
#include <nw4r/math/math_types.h>
#include <ec/ec_mgr.h>
#include <gr/collision/gr_collision_linework.h>
#include <so/so_module_accesser.h>
#include <orch_helpers.h>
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

inline void scaleVector(Vec* vec, f32 scale) {
    LocalScale(vec, vec, scale);
}
}
#pragma force_active on

struct Self {
    char pad[0x44]; soModuleAccesser* access; u32 group;
    char pad4c[0xdc];
    void (Self::*push)(u32);
    u8 slow; u8 flags;
};
struct LineId {
    u32 value;
};
struct LineFields {
    grCollisionLine* line;
    grCollisionJoint* joint;
    grCollision* collision;
    u8 group;
    u8 high : 1;
    u8 rest : 7;
    LineFields() {
        line = 0;
        joint = 0;
        collision = 0;
        group = 0;
        high = 0;
    }

    bool ready() const {
        return line && joint && collision;
    }
};

extern "C" {
extern const float lbl_27_rodata_C58[];
int fn_27_97D84(Self*, int, Vec3f*);
bool fn_8005F194(ecMgr*, int);
bool fn_8005F220(ecMgr*, int);
bool fn_8005F2AC(ecMgr*, int);
int fn_80111CB0(LineId*, grCollisionLineWork*);
Vec2f fn_80114E9C(grCollisionLineWork*);
void fn_8003DBA8(Vec2f*);
}
using namespace nw4r::math;

inline void subtractOffset(register Vec3f* dst, register const Vec3f* lhs, register const Vec3f* rhs,
                           f32& baseXY, f32& baseZ) {
    register f32 az, dxy, axy, bxy, bz;
    asm { psq_l axy, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l bxy, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l az, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub dxy, axy, bxy }
    asm { psq_l bz, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub az, az, bz }
    asm { psq_st dxy, Vec3f.m_x(dst), 0, 0 }
    asm { psq_st az, Vec3f.m_z(dst), 1, 0 }
    baseXY = bxy;
    baseZ = bz;
}

inline Vec3f subVector(const Vec3f& a, const Vec3f& b, f32& bx, f32& bz) {
    Vec3f out;
    subtractOffset(&out, &a, &b, bx, bz);
    Vec3f result;
    result = out;
    return result;
}

inline void addNodeOffset(register Vec3f* pos, register const Vec3f* offset) {
    register f32 offsetZ, offsetXY, z, xy;
    asm { psq_l xy, 0(pos), 0, 0 }
    asm { psq_l offsetXY, 0(offset), 0, 0 }
    asm { psq_l z, 8(pos), 1, 0 }
    asm { psq_l offsetZ, 8(offset), 1, 0 }
    asm { ps_add xy, xy, offsetXY }
    asm { ps_add z, z, offsetZ }
    asm { psq_st xy, 0(pos), 0, 0 }
    asm { psq_st z, 8(pos), 1, 0 }
}

static inline float copyOffset(Vec3f& pos, const Vec3f& offset, float postureScale) {
    float py, px, pz;
    px = offset.m_x;
    float facingScale = postureScale;
    py = offset.m_y;
    pz = offset.m_z;
    pos.m_x = px;
    pos.m_y = py;
    pos.m_z = pz;
    return facingScale;
}

extern "C" u32 fn_27_98924(Self* self, int id, int node, const LineId* lineId,
    const Vec3f& offset, const Vec3f& rotation, const Vec3f* offsetRandom, const Vec3f* rotRandom,
    float initialScale, u8 follow, u32 group) {
    const float* k = lbl_27_rodata_C58;
    u32 result = 0;
    if (self->access->m_enumerationStart->m_modelModule->getScnMdl() && id) {
        Vec3f pos, rot, base, nodeOffset, scale, unit;
        scale.m_x = initialScale;
        scale.m_y = initialScale;
        scale.m_z = initialScale;
        float facingScale = self->access->m_enumerationStart->m_postureModule->getScale();
        pos = offset;
        pos.m_x += offsetRandom->m_x * randf() - k[4] * offsetRandom->m_x;
        pos.m_y += offsetRandom->m_y * randf() - k[4] * offsetRandom->m_y;
        float zr = offsetRandom->m_z * randf() - k[4] * offsetRandom->m_z;
        pos.m_z += zr;
        rot = rotation;
        rot.m_x += rotRandom->m_x * randf() - k[4] * rotRandom->m_x;
        rot.m_y += rotRandom->m_y * randf() - k[4] * rotRandom->m_y;
        rot.m_z += rotRandom->m_z * randf() - k[4] * rotRandom->m_z;
        LocalScale((Vec*)&rot, (Vec*)&rot, k[5]);
        node = fn_27_97D84(self, node, &nodeOffset);
        addNodeOffset(&pos, &nodeOffset);
        if ((((u32)self->flags >> 2) & 1U) == 1U && k[0] != facingScale)
            scaleVector((Vec*)&scale, facingScale);
        if (follow) {
            unit.m_x = initialScale;
            unit.m_y = initialScale;
            unit.m_z = initialScale;
            Matrix local(true), world(true);
            local.setSRT(unit, rot, pos);
            self->access->m_enumerationStart->m_modelModule->getNodeGlobalMtx(node, &world, false);
            world.mul(&local, &world);
            float wz = world.m[2][3];
            float wy = world.m[1][3];
            float wx = world.m[0][3];
            pos.m_y = wy;
            pos.m_x = wx;
            pos.m_z = wz;
            world.getRotate(&rot);
        } else {
            float lr = self->access->m_enumerationStart->m_postureModule->getLr();
            pos.m_x *= lr;
            if ((((u32)self->flags >> 2) & 1U) == 1U && k[0] != facingScale)
                scaleVector((Vec*)&pos, facingScale);
            soGroundModule* ground = self->access->m_enumerationStart->m_groundModule;
            if (lineId->value == 0xffff && fn_8005F220(g_ecMgr, id) &&
                ground->isTouch((grCollStatus::TouchMask)(fn_8005F2AC(g_ecMgr, id) ? 8 : 0xff), 0)) {
                base = ground->getCorrectPos(0);
            } else {
                base = self->access->m_enumerationStart->m_modelModule->getNodeGlobalPosition(node, false);
            }
            register Vec3f* position = &pos;
            register const Vec3f* origin = &base;
            register f32 sumZ, baseZ, z, baseXY, xy;
            asm { psq_l xy, 0(position), 0, 0 }
            asm { psq_l baseXY, 0(origin), 0, 0 }
            asm { ps_add baseXY, xy, baseXY }
            asm { psq_l z, 8(position), 1, 0 }
            asm { psq_l baseZ, 8(origin), 1, 0 }
            asm { ps_add sumZ, z, baseZ }
            asm { psq_st baseXY, 0(position), 0, 0 }
            asm { psq_st sumZ, 8(position), 1, 0 }
            rot.m_y += k[6] * lr;
        }
        (self->*self->push)(self->group | group);
        if (fn_8005F194(g_ecMgr, id)) {
            if (lineId->value != 0xffff) {
                LineFields line;
                grCollisionLineWork* work = reinterpret_cast<grCollisionLineWork*>(&line);
                LineId key;
                node = 0;
                int valid = 0;
                __memcpy(&key, lineId, sizeof(key));
                if (fn_80111CB0(&key, work)) {
                    node = line.ready();
                    if (node != 0)
                        valid = true;
                }
                if (valid) {
                    float lr = self->access->m_enumerationStart->m_postureModule->getLr();
                    Vec2f normal;
                    Vec2f::copy(normal, fn_80114E9C(reinterpret_cast<grCollisionLineWork*>(&line)));
                    fn_8003DBA8(&normal);
                    float ny = normal.m_y;
                    float nx = normal.m_x;
                    float angle = atan2(nx, ny);
                    if ((int)rotation.m_y == 180)
                        rot.m_x += angle * -lr;
                    else
                        rot.m_x += angle * lr;
                    if (!follow) {
                        register Vec3f* a = &pos;
                        register f32 ox, oz, pxy, pz, rz, rxy;
                        Vec3f diff = subVector(pos, base, ox, oz);
                        pos.m_x = diff.m_x * normal.m_y - diff.m_y * normal.m_x;
                        pos.m_y = diff.m_y * normal.m_y - diff.m_x * normal.m_x;
                        pos.m_z = diff.m_z;
                        asm { psq_l pz, 8(a), 1, 0 }
                        asm { ps_add rz, pz, oz }
                        asm { psq_l pxy, 0(a), 0, 0 }
                        asm { ps_add rxy, pxy, ox }
                        asm { psq_st rxy, 0(a), 0, 0 }
                        asm { psq_st rz, 8(a), 1, 0 }
                    }
                    result = g_ecMgr->setEffect((EfID)id, &pos, &rot, &scale);
                    g_ecMgr->setGroundAttach(result, reinterpret_cast<grCollisionLineWork*>(&line));
                } else {
                    result = g_ecMgr->setEffect((EfID)id, &pos, &rot, &scale);
                }
            } else {
                soGroundModule* ground = self->access->m_enumerationStart->m_groundModule;
                int kind = fn_8005F2AC(g_ecMgr, id) ? 8 : 0xff;
                if (ground->isTouch((grCollStatus::TouchMask)kind, 0)) {
                    float lr = self->access->m_enumerationStart->m_postureModule->getLr();
                    Vec2f normal;
                    Vec2f::copy(normal, ground->getTouchNormal((grCollStatus::TouchMask)kind, 0));
                    float ny = normal.m_y;
                    float nx = normal.m_x;
                    float angle = atan2(nx, ny);
                    if ((int)rotation.m_y == 180)
                        rot.m_x += angle * -lr;
                    else
                        rot.m_x += angle * lr;
                    if (!follow) {
                        register Vec3f* a = &pos;
                        register f32 ox, oz, pxy, pz, rz, rxy;
                        Vec3f diff = subVector(pos, base, ox, oz);
                        pos.m_x = diff.m_x * normal.m_y - diff.m_y * normal.m_x;
                        pos.m_y = diff.m_y * normal.m_y - diff.m_x * normal.m_x;
                        pos.m_z = diff.m_z;
                        asm { psq_l pz, 8(a), 1, 0 }
                        asm { ps_add rz, pz, oz }
                        asm { psq_l pxy, 0(a), 0, 0 }
                        asm { ps_add rxy, pxy, ox }
                        asm { psq_st rxy, 0(a), 0, 0 }
                        asm { psq_st rz, 8(a), 1, 0 }
                    }
                    result = g_ecMgr->setEffect((EfID)id, &pos, &rot, &scale);
                    g_ecMgr->setGroundAttach(result, ground);
                } else {
                    result = g_ecMgr->setEffect((EfID)id, &pos, &rot, &scale);
                }
            }
        } else {
            result = g_ecMgr->setEffect((EfID)id, &pos, &rot, &scale);
        }
        if (result && self->slow != 1)
            g_ecMgr->setSlowRate(result, self->slow);
        g_ecMgr->popCurrentGroup();
    }
    return result;
}
