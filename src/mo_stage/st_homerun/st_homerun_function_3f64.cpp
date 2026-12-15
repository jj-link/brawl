#include <types.h>
#include <mt/mt_vector.h>

#pragma force_active on
#pragma opt_lifetimes off

extern "C" {
extern const float lbl_88_rodata_0[];
extern const float lbl_88_rodata_D8[];
void fn_80162384(float*, float*, float);
float fn_801622A0(float);
float fn_801622C4(float);
float fn_8016232C(float);
void fn_8003DE70(Vec3f*);
}

inline void SinCos(float angle, float* s, float* c) {
    fn_80162384(s, c, lbl_88_rodata_D8[0] * angle);
}

inline float SinX(float angle) { return fn_801622C4(lbl_88_rodata_D8[0] * angle); }
inline float CosX(float angle) { return fn_8016232C(lbl_88_rodata_D8[0] * angle); }

inline void AddVectors(register Vec3f* out, register const Vec3f* origin,
                       register const Vec3f* direction) {
    register f32 directionZ;
    register f32 directionXY;
    register f32 originZ;
    register f32 originXY;

    asm { psq_l directionXY, Vec3f.m_x(direction), 0, 0 }
    asm { psq_l originXY, Vec3f.m_x(origin), 0, 0 }
    asm { psq_l originZ, Vec3f.m_z(origin), 1, 0 }
    asm { psq_l directionZ, Vec3f.m_z(direction), 1, 0 }
    asm { ps_add originXY, originXY, directionXY }
    asm { ps_add originZ, originZ, directionZ }
    asm { psq_st originXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st originZ, Vec3f.m_z(out), 1, 0 }
}

extern "C" void fn_88_3F64(void* arg0, Vec3f* out, Vec3f* origin,
                           const Vec3f* angles, float scale) {
    if (out != NULL && origin != NULL && angles != NULL) {
        float sinYaw;
        float cosYaw;
        SinCos(angles->m_y, &sinYaw, &cosYaw);

        Vec3f direction;
        direction.m_x = cosYaw;
        float sq = cosYaw * cosYaw + sinYaw * sinYaw;
        float len;
        if (sq <= lbl_88_rodata_0[0]) {
            len = lbl_88_rodata_0[0];
        } else {
            len = sq * fn_801622A0(sq);
        }

        float sX = SinX(angles->m_x);
        float cX = CosX(angles->m_x);

        direction.m_y = len * sX / cX;
        direction.m_z = sinYaw;
        fn_8003DE70(&direction);

        direction.m_x *= scale;
        direction.m_y *= scale;
        direction.m_z *= scale;

        Vec3f tmp;
        AddVectors(&tmp, origin, &direction);
        out->m_x = tmp.m_x;
        out->m_y = tmp.m_y;
        out->m_z = tmp.m_z;
    }
}
