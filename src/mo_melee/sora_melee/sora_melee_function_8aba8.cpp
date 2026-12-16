#include <types.h>
#include <nw4r/math/math_types.h>
#pragma force_active on
using namespace nw4r::math;

static inline void scaleVector(register const Vec* in, register Vec* out, register f32 scale) {
    register f32 xy, z, scaledXY, scaledZ;
    asm { psq_l xy, 0(in), 0, 0 }
    asm { psq_l z, 8(in), 1, 0 }
    asm { ps_muls0 scaledXY, xy, scale }
    asm { ps_muls0 scaledZ, z, scale }
    asm { psq_st scaledXY, 0(out), 0, 0 }
    asm { psq_st scaledZ, 8(out), 1, 0 }
}
 
static inline void scaleInPlace(VEC3* vector, f32 scale) {
    scaleVector(*vector, *vector, scale);
}

static inline void addVectors(register VEC3* out, register const VEC3* lhs,
                              register const VEC3* rhs) {
    register f32 bxy;
    register f32 axy;
    register f32 az;
    register f32 bz;
    register f32 outXY;
    asm { psq_l axy, 0(lhs), 0, 0 }
    asm { psq_l bxy, 0(rhs), 0, 0 }
    asm { ps_add bz, axy, bxy }
    asm { psq_l az, 8(lhs), 1, 0 }
    asm { psq_l outXY, 8(rhs), 1, 0 }
    asm { ps_add outXY, az, outXY }
    asm { psq_st bz, 0(out), 0, 0 }
    asm { psq_st outXY, 8(out), 1, 0 }
}

struct Words {
    int x;
    int y;
};

typedef _VEC2 V2;

union Pair {
    Words words;
    V2 vec;
};

struct GroundModule {
    char pad[8];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual bool isTouch(int, int);
    virtual void v56();
    virtual Words getTouchNormal(int, int);
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual float getDownFriction(int);
};

class soNullable {
public:
    virtual bool isNull() const;
    virtual void fn_27_8ABA8();
    virtual void fn_27_8B194();
    virtual void fn_27_8B178();
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual int slot3();
};

struct Modules {
    char pad[0x10];
    GroundModule* ground;
    Object_vptr_0* situation;
};

struct Accesser {
    char pad[0xd8];
    Modules* modules;
};

struct State {
    char pad[8];
    VEC3 speed;
    VEC3 accel;
    VEC3 target;
    VEC3 brake;
    VEC3 limit;
    unsigned char useGroundNormal;
    unsigned char useGroundFriction;
};

struct V2FromAcceleration : V2 {
    V2FromAcceleration(const VEC3& accel) {
        x = accel.x;
        y = accel.y;
    }
};

extern "C" {

extern const float lbl_27_rodata_BD0;
extern const float lbl_27_rodata_BD8;

Words fn_27_899AC(const V2&, const V2&);

void fn_27_8ABA8(State* self, Accesser* access) {
    if (lbl_27_rodata_BD0 != self->accel.LenSq() ||
        lbl_27_rodata_BD0 != self->speed.LenSq()) {
        VEC3 accel = self->accel;
        VEC3 brake = self->brake;

        if (access->modules->situation->slot3() == 0) { if ((self->useGroundNormal == 1 || self->useGroundFriction == 1)) {
            if (access->modules->ground->isTouch(8, 0)) {
                if (self->useGroundFriction == 1) {
                    const float friction = access->modules->ground->getDownFriction(0);
                    if (friction > lbl_27_rodata_BD8) {
                        scaleInPlace(&brake, friction);
                    } else if (friction < lbl_27_rodata_BD8) {
                        scaleInPlace(&accel, friction);
                        scaleInPlace(&brake, friction);
                    }
                }

                if (self->useGroundNormal == 1) {
                    Pair input, output;
                    input.words = access->modules->ground->getTouchNormal(8, 0);
                    output.words = fn_27_899AC(V2FromAcceleration(accel), input.vec);
                    accel.x = output.vec.x;
                    accel.y = output.vec.y;
                }
            }
        } }

        addVectors(&self->speed, &self->speed, &accel);
        VEC3 target = self->target;

        if (target.x < lbl_27_rodata_BD0)
            target.x = lbl_27_rodata_BD0;
        if (target.y < lbl_27_rodata_BD0)
            target.y = lbl_27_rodata_BD0;

        if (self->speed.x > target.x) {
            self->speed.x -= brake.x;
            if (self->speed.x < target.x)
                self->speed.x = lbl_27_rodata_BD0;
        } else {
            self->speed.x += brake.x;
            if (self->speed.x > target.x)
                self->speed.x = target.x;
        }

        if (self->speed.y > target.y) {
            self->speed.y -= brake.y;
            if (self->speed.y < target.y)
                self->speed.y = target.y;
        } else {
            self->speed.y += brake.y;
            if (self->speed.y > target.y)
                self->speed.y = target.y;
        }

        if (self->speed.z > target.z) {
            self->speed.z -= brake.z;
            if (self->speed.z < target.z)
                self->speed.z = target.z;
        } else {
            self->speed.z += brake.z;
            if (self->speed.z > target.z)
                self->speed.z = target.z;
        }

        if (self->limit.x >= lbl_27_rodata_BD0) {
            if (self->speed.x > self->limit.x)
                self->speed.x = self->limit.x;
            else if (self->speed.x < -self->limit.x)
                self->speed.x = -self->limit.x;
        }

        if (self->limit.y >= lbl_27_rodata_BD0) {
            if (self->speed.y > self->limit.y)
                self->speed.y = self->limit.y;
            else if (self->speed.y < -self->limit.y)
                self->speed.y = -self->limit.y;
        }

        if (self->limit.z >= lbl_27_rodata_BD0) {
            if (self->speed.z > self->limit.z)
                self->speed.z = self->limit.z;
            else if (self->speed.z < -self->limit.z)
                self->speed.z = -self->limit.z;
        }
    }
}

}
