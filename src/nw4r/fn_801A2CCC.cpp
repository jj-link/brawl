#include <types.h>
#include <nw4r/math/math_types.h>
#include <nw4r/g3d/g3d_resmdl.h>
#pragma force_active on

using namespace nw4r::math;

extern "C" {
void fn_801A20C0(VEC3*, const MTX34*, const MTX34*);
void fn_801ED008(const VEC3*, VEC3*);
void fn_801ED0B0(const VEC3*, const VEC3*, VEC3*);
int fn_803F646C(float);
float fn_801622A0(float);
extern const float lbl_805A3340, lbl_805A3344;
}

inline void setvec(VEC3& v, float z, float y, float x) {
    v.x = x;
    v.y = y;
    v.z = z;
}

extern "C" void fn_801A2CCC(
    MTX34* out,
    MTX34* matrices,
    int uniform,
    int unused,
    nw4r::g3d::ResMdl* mdl,
    int index
) {
    VEC3 x, y;
    VEC3 z(-out->_03, -out->_13, -out->_23);

    char* base = (char*)mdl->ptr();
    char* tbl = base + 0x40;
    char* p = *(int*)(tbl + 0x24) + tbl;
    int nodeIndex = *(int*)((p + 4) + index * 4);

    if (nodeIndex >= 0) {
        char* node = (char*)mdl->GetResNode(nodeIndex).ptr();
        int offset = *(int*)(node + 0x5c);
        char* parent = offset ? node + offset : 0;

        if (parent) {
            int parentIndex = parent ? *(int*)(parent + 0x10) : 0;
            fn_801A20C0(&y, &matrices[index], &matrices[parentIndex]);
        } else {
            setvec(y, matrices[index]._21, matrices[index]._11,
                   matrices[index]._01);
        }
    } else {
        setvec(y, matrices[index]._21, matrices[index]._11,
               matrices[index]._01);
    }

    VEC3 fallbackZ(lbl_805A3340, lbl_805A3340, lbl_805A3344);
    int bad = 0;
    if (fn_803F646C(z.x) == 1 || fn_803F646C(z.y) == 1 ||
        fn_803F646C(z.z) == 1) {
        bad = 1;
    }

    const VEC3* pz = bad ? &fallbackZ : &z;
    z.x = pz->x;
    z.y = pz->y;
    z.z = pz->z;
    pz = (lbl_805A3340 == z.x && lbl_805A3340 == z.y &&
          lbl_805A3340 == z.z) ? &fallbackZ : &z;
    z.x = pz->x;
    z.y = pz->y;
    z.z = pz->z;

    VEC3 fallbackY(lbl_805A3340, lbl_805A3344, lbl_805A3340);
    bad = 0;
    if (fn_803F646C(y.x) == 1 || fn_803F646C(y.y) == 1 ||
        fn_803F646C(y.z) == 1) {
        bad = 1;
    }

    const VEC3* py = bad ? &fallbackY : &y;
    y.x = py->x;
    y.y = py->y;
    y.z = py->z;
    py = (lbl_805A3340 == y.x && lbl_805A3340 == y.y &&
          lbl_805A3340 == y.z) ? &fallbackY : &y;
    y.x = py->x;
    y.y = py->y;
    y.z = py->z;

    fn_801ED008(&z, &z);
    fn_801ED0B0(&y, &z, &x);

    VEC3 fallbackX(lbl_805A3344, lbl_805A3340, lbl_805A3340);
    bad = 0;
    if (fn_803F646C(x.x) == 1 || fn_803F646C(x.y) == 1 ||
        fn_803F646C(x.z) == 1) {
        bad = 1;
    }

    const VEC3* px = bad ? &fallbackX : &x;
    x.x = px->x;
    x.y = px->y;
    x.z = px->z;
    px = (lbl_805A3340 == x.x && lbl_805A3340 == x.y &&
          lbl_805A3340 == x.z) ? &fallbackX : &x;
    x.x = px->x;
    x.y = px->y;
    x.z = px->z;

    fn_801ED008(&x, &x);
    fn_801ED0B0(&z, &x, &y);

    register MTX34* o = out;
    register VEC3* rx = &x;
    register VEC3* ru = &y;
    register VEC3* rz = &z;
    if (uniform) {
        const MTX34& m = matrices[index];
        float v = m._20 * m._20 + (m._00 * m._00 + m._10 * m._10);
        float sc = v <= lbl_805A3340 ? lbl_805A3340 : v * fn_801622A0(v);
        register f32 s = sc, b, c, a, d;
        asm { psq_l a, 0(rx), 0, 0 }
        asm { psq_l b, 0(ru), 0, 0 }
        asm { ps_muls0 a, a, s }
        asm { ps_muls0 b, b, s }
        asm { ps_merge00 c, a, b }
        asm { ps_merge11 d, a, b }
        asm { psq_st c, 0(o), 0, 0 }
        asm { psq_st d, 16(o), 0, 0 }
        asm { psq_l a, 0(rz), 0, 0 }
        asm { ps_muls0 a, a, s }
        o->_02 = a;
        asm { ps_merge11 a, a, a }
        o->_12 = a;
        a = x.z;
        a *= sc;
        o->_20 = a;
        a = y.z;
        a *= sc;
        o->_21 = a;
        a = z.z;
        a *= sc;
        o->_22 = a;
    } else {
        float vx = matrices[index]._20 * matrices[index]._20 + (matrices[index]._00 * matrices[index]._00 + matrices[index]._10 * matrices[index]._10);
        float sxv = vx <= lbl_805A3340 ? lbl_805A3340 : vx * fn_801622A0(vx);
        float vy = matrices[index]._21 * matrices[index]._21 + (matrices[index]._01 * matrices[index]._01 + matrices[index]._11 * matrices[index]._11);
        float syv = vy <= lbl_805A3340 ? lbl_805A3340 : vy * fn_801622A0(vy);
        float vz = matrices[index]._22 * matrices[index]._22 + (matrices[index]._02 * matrices[index]._02 + matrices[index]._12 * matrices[index]._12);
        float szv = vz <= lbl_805A3340 ? lbl_805A3340 : vz * fn_801622A0(vz);
        register f32 sz = szv, sx = sxv, sy = syv, b, c, a, d;
        asm { psq_l a, 0(rx), 0, 0 }
        asm { psq_l b, 0(ru), 0, 0 }
        asm { ps_muls0 a, a, sx }
        asm { ps_muls0 b, b, sy }
        asm { ps_merge00 c, a, b }
        asm { ps_merge11 d, a, b }
        asm { psq_st c, 0(o), 0, 0 }
        asm { psq_st d, 16(o), 0, 0 }
        asm { psq_l a, 0(rz), 0, 0 }
        asm { ps_muls0 a, a, sz }
        o->_02 = a;
        asm { ps_merge11 a, a, a }
        o->_12 = a;
        a = x.z;
        a *= sxv;
        o->_20 = a;
        a = y.z;
        a *= syv;
        o->_21 = a;
        a = z.z;
        a *= szv;
        o->_22 = a;
    }
}
