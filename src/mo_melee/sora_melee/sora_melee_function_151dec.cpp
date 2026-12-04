#pragma force_active on
#pragma fp_contract off

#include <types.h>
#include <nw4r/math/math_arithmetic.h>
#include <so/so_value_accesser.h>
#include <mt/mt_common.h>

struct Vec2 {
    f32 x;
    f32 y;
};

static inline Vec2 unpack(const unsigned long long& bits) {
    Vec2 result = *(const Vec2*)&bits;
    return result;
}

static inline Vec2 scaleVec(const Vec2& v, f32 k) {
    Vec2 r;
    r.x = v.x * k;
    r.y = v.y * k;
    return r;
}

static inline Vec2 addVec(const Vec2& lhs, const Vec2& rhs) {
    Vec2 r;
    r.x = lhs.x + rhs.x;
    r.y = lhs.y + rhs.y;
    return r;
}

struct VecCopies {
    Vec2 combined;
    Vec2 speed;

    VecCopies(const unsigned long long& bits) : speed(unpack(bits)) {}
};

class ObjA {
public:
    virtual void slot0();
    virtual void slot1();
    virtual unsigned long long slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual ObjA* slot6(int);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void* slot16();
};

struct ObjE {
    int pad0;
    int value;
};

struct Pad8 {
    int a;
    int b;
};

class ObjD : public Pad8 {
public:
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
    virtual ObjE* v32();
};

struct Modules {
    char pad0[0x38];
    ObjD* obj38;
    char pad1[0x34];
    ObjA* obj70;
    char pad2[8];
    ObjA* obj7c;
};

struct Access {
    char pad[0xd8];
    Modules* modules;
};

struct Arg2 {
    char pad[0xc];
    f32 value;
};

struct LocalNormal {
    char pad[8];
    f32 x;
    f32 y;
};

extern "C" {
extern const float lbl_27_rodata_1E60[];
extern char lbl_27_data_13690[];
extern char lbl_27_data_CDF8[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_8003DBA8(void*);
u32 fn_27_1947D0(void*, void*);
}

extern "C" s32 fn_27_151DEC(
    void* unused, Access* accesser, Arg2* arg2, Vec2* arg3, s32 arg4
) {
    const float* k = lbl_27_rodata_1E60;
    ObjA* base = accesser->modules->obj7c;
    ObjA* target = base->slot6(4);
    const unsigned long long bits = target->slot2();
    VecCopies copies(bits);
    const Vec2& vec = copies.speed;
    f32 square = vec.x * vec.x + vec.y * vec.y;
    f32 length;

    if ((f32)(double)nw4r::math::FAbs(square) <= k[5]) {
        length = k[1];
    } else {
        length = square * rsqrtf(square);
    }

    if (length >= soValueAccesser::getConstantFloat(
                      (soModuleAccesser*)accesser, 0xCDF, 0)) {
        LocalNormal* normal = (LocalNormal*)__dynamic_cast(
            target, 0, lbl_27_data_13690, lbl_27_data_CDF8, 1);

        f32 ratio = length / soValueAccesser::getConstantFloat(
                                 (soModuleAccesser*)accesser, 0x7DA, 0);

        if (arg2->value / ratio <= soValueAccesser::getConstantFloat(
                                      (soModuleAccesser*)accesser, 0xCE0, 0)) {
            Vec2 scratch = addVec(scaleVec(*arg3, arg2->value), scaleVec(vec, ratio));
            Vec2& sum = copies.combined;
            __memcpy(&sum, &scratch, sizeof(scratch));
            if (copies.combined.x * copies.combined.x + copies.combined.y * copies.combined.y > k[6]) {
                fn_8003DBA8(&copies.combined);
                copies.combined = scaleVec(copies.combined, length);
                normal->x = copies.combined.x;
                normal->y = copies.combined.y;

                if (fn_27_1947D0(
                        accesser, accesser->modules->obj70->slot16()) == 1) {
                    ObjE* entry = accesser->modules->obj38->v32();
                    if (arg4 <= entry->value) {
                        return 1;
                    }
                }
            }
        }
    }

    return 0;
}
