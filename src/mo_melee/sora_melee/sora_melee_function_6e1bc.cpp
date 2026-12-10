#include <mt/mt_matrix.h>
#include <nw4r/math/math_arithmetic.h>
#include <nw4r/math/math_types.h>
#include <types.h>

namespace {
#define PSVECScale scaleVector
#define PSVECNormalize normalizeVector
#define PSVECAdd addVectors
#define PSVECDotProduct dotProduct
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}

#pragma force_active on

class soNullable {
public:
    virtual void isNull();
    virtual void fn_27_6A3D8();
    virtual void fn_27_6A4BC();
    virtual void fn_27_6A51C();
    virtual void fn_27_6A5E0();
    virtual void fn_27_6A640();
    virtual void fn_27_6A660();
    virtual void fn_27_6A650();
    virtual void fn_27_6A6DC();
    virtual void fn_27_6A71C();
    virtual void fn_27_6A770();
    virtual void fn_27_6BC40();
    virtual void fn_27_6BC94();
    virtual void fn_27_6BCF8();
    virtual void fn_27_6BD6C();
    virtual void fn_27_6AE24();
    virtual void fn_27_6B22C();
    virtual void fn_27_6B66C();
    virtual void fn_27_6BA10();
    virtual void fn_27_6BA7C();
    virtual void fn_27_6BAEC();
    virtual void fn_27_6BB6C();
    virtual void fn_27_6BBEC();
    virtual void fn_27_6BDD0();
    virtual void fn_27_6BE68();
    virtual void fn_27_6BEE4();
    virtual void fn_27_6BF60();
    virtual void fn_27_6BFDC();
    virtual void fn_27_6C084();
    virtual void fn_27_6C11C();
    virtual void fn_27_6C1B4();
    virtual void fn_27_6C24C();
    virtual void fn_27_6C2E8();
    virtual void fn_27_6C384();
    virtual void fn_27_6C480();
    virtual void fn_27_6C514();
    virtual void fn_27_6C5AC();
    virtual void fn_27_6C634();
    virtual void fn_27_6C6F4();
    virtual void fn_27_6C748();
    virtual void fn_27_6C79C();
    virtual void fn_27_6C7F0();
    virtual void fn_27_6C858();
    virtual void fn_27_6C89C();
    virtual void fn_27_6C908();
    virtual void fn_27_6C960();
    virtual void fn_27_6C9B8();
    virtual void fn_27_6EA30();
    virtual void fn_27_6CA10();
    virtual void fn_27_6CA64();
    virtual void fn_27_6CAB8();
    virtual void fn_27_6CB10();
    virtual void fn_27_6DF40();
    virtual void fn_27_6DF9C();
    virtual void fn_27_6DFF4();
    virtual void fn_27_6CB68();
    virtual void fn_27_6CBBC();
    virtual void fn_27_6CC10();
    virtual void fn_27_6CC64();
    virtual void fn_27_6CCC8();
    virtual void fn_27_6CD1C();
    virtual void fn_27_6CDA4();
    virtual void fn_27_6CDF8();
    virtual void fn_27_6CE5C();
    virtual void fn_27_6CEB0();
    virtual void fn_27_6CF04();
    virtual void fn_27_6CFAC();
    virtual void fn_27_6D000();
    virtual void fn_27_6D054();
    virtual void fn_27_6D0A8();
    virtual void fn_27_6D138();
    virtual void fn_27_6D1E8();
    virtual void fn_27_6C3D8();
    virtual void fn_27_6C42C();
    virtual void fn_27_6D59C();
    virtual void fn_27_6D610();
    virtual void fn_27_6D7A4();
    virtual void fn_27_6D9C8();
    virtual void fn_27_6F2F4();
    virtual void fn_27_6F2EC();
    virtual void fn_27_6F2DC();
    virtual void fn_27_6F2D4();
    virtual void fn_27_6E1AC();
    virtual void fn_27_6E1B4();
    virtual void fn_27_6D79C();
    virtual void fn_27_6F2AC();
    virtual void fn_27_6DB38();
    virtual void fn_27_6D858();
    virtual void fn_27_6AA2C();
    virtual void fn_27_6F2CC();
    virtual void fn_27_6DC58(Matrix*) const;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void fn_27_14068();
    virtual void fn_27_140C0();
    virtual void fn_27_1412C();
    virtual void fn_27_14134();
    virtual void fn_27_14370();
    virtual void fn_27_14A28();
    virtual void fn_27_14A30();
    virtual void fn_27_14A38();
    virtual void fn_27_14A48();
    virtual void fn_27_14A68();
    virtual void fn_27_14AD8();
    virtual void fn_27_14A60();
    virtual void fn_27_14D08();
    virtual Vec3f fn_27_14EDC(int);
    virtual void fn_27_14D00();
    virtual void fn_27_14B80();
    virtual void fn_27_14B88();
    virtual float fn_27_16A70();
    virtual void fn_27_16AB8();
    virtual void fn_27_1CBB4();
    virtual void fn_27_14A20();
    virtual void fn_27_1CBAC();
    virtual void fn_27_1CBA4();
    virtual void fn_27_14B98();
    virtual void fn_27_14B90();
    virtual void fn_27_1CB88();
    virtual void fn_27_14CF8();
    virtual void fn_27_16778();
    virtual void fn_27_1688C();
    virtual void fn_27_1C2E4();
    virtual void fn_27_1BC08();
    virtual void fn_27_1BCF0();
    virtual void fn_27_16AE0();
    virtual void fn_27_15604();
    virtual void fn_27_16CA8();
    virtual void fn_27_16CB0();
    virtual void fn_27_1CB80();
    virtual void fn_27_16CB8();
    virtual void fn_27_16CC0();
    virtual void fn_27_16E88();
    virtual void fn_27_16FB4();
    virtual void fn_27_170A8();
    virtual void fn_27_171D0();
    virtual void fn_27_1CB6C();
    virtual void fn_27_1CB38();
    virtual void fn_27_17334();
    virtual void fn_27_17374();
    virtual void fn_27_173A8();
    virtual void fn_27_17444();
    virtual void fn_27_17518();
    virtual void fn_27_1754C();
    virtual void fn_27_17584();
    virtual void fn_27_175FC();
    virtual void fn_27_17674();
    virtual void fn_27_17A9C();
    virtual void fn_27_17688();
    virtual void fn_27_17970();
    virtual void fn_27_17AD0();
    virtual void fn_27_17B18();
    virtual void fn_27_17B94();
    virtual void fn_27_17C10();
    virtual void fn_27_17C90();
    virtual void fn_27_17D0C();
    virtual void fn_27_17D88();
    virtual void fn_27_17E00();
    virtual void fn_27_17E78();
    virtual void fn_27_18170();
    virtual void fn_27_1838C();
    virtual void fn_27_18C40();
    virtual void fn_27_1858C();
    virtual void fn_27_18628();
    virtual void fn_27_18834();
    virtual void fn_27_18C58();
    virtual void fn_27_18A34();
    virtual void fn_27_18AD0();
    virtual void fn_27_1CB24();
    virtual void fn_27_1CB18();
    virtual void fn_27_1CB10();
    virtual void fn_27_1CB00();
    virtual void fn_27_18C70();
    virtual void fn_27_18D9C();
    virtual void fn_27_18F48();
    virtual void fn_27_191CC();
    virtual void fn_27_192F0();
    virtual void fn_27_1943C();
    virtual void fn_27_1B7D0();
    virtual void fn_27_1B8A0();
    virtual void fn_27_1B92C();
    virtual void fn_27_1BB88();
    virtual void fn_27_1CAF0();
};

struct Device {
    char pad[0xC];
    Object_vptr_0* transform;
};

struct Owner {
    char pad[0xD8];
    Device* device;
};

struct Request : soNullable {
    char pad[0x38];
    unsigned short flags;
    char pad3e[4];
    Owner* owner;
};

extern "C" {
extern const float lbl_27_rodata_940[];
void fn_8003DE70(Vec3f*);
void fn_8003EA50(Matrix*, const Vec3f*);
}

static inline Vec3f crossProduct(const Vec3f& a, const Vec3f& b) {
    Vec3f result;
    result.m_x = a.m_y * b.m_z - a.m_z * b.m_y;
    result.m_y = a.m_z * b.m_x - a.m_x * b.m_z;
    result.m_z = a.m_x * b.m_y - a.m_y * b.m_x;
    return result;
}

#define POOLS float pool = 1.0f; double bias = 4503601774854144.0; pool = 0.0f; pool = 57.29578f; pool = 1.17549435e-38f; pool = 1e-5f; pool = 0.017453292f;
#define TOPDECL POOLS
#define IFLINE if (self->flags & 8) {
#define K_ONE 1.0f
#define K_ZERO 0.0f
#define K_EPS 1.17549435e-38f
#define K_THR 1e-5f
#define K_DEG 0.017453292f
/*MODE*/
extern "C" void fn_27_6E1BC(const Request* self, Matrix* out) {
    TOPDECL
    float frame[12];

    IFLINE
        self->fn_27_6DC58(out);
        return;
    }

    self->fn_27_6DC58(reinterpret_cast<Matrix*>(&frame[0]));
    out->setIdentity();

    if (self->flags & 1) {
        float t[3];
        float z = frame[11];
        float y = frame[7];
        float x = frame[3];
        t[1] = y;
        t[0] = x;
        t[2] = z;
        out->m[0][3] = t[0];
        out->m[1][3] = t[1];
        out->m[2][3] = t[2];
    }

    if (self->flags & 2) {
        Vec3f b;
        Vec3f* pb = &b;
        Vec3f a;
        float az = frame[9], ay = frame[5], ax = frame[1];
        float bz = frame[10], by = frame[6], bx = frame[2];
        a.m_x = ax;
        a.m_y = ay;
        a.m_z = az;
        b.m_x = bx;
        b.m_y = by;
        b.m_z = bz;
float lenA = a.m_x * a.m_x + a.m_y * a.m_y + a.m_z * a.m_z;
        lenA = (float)(double)nw4r::math::FAbs(lenA) <= K_EPS
                   ? K_ZERO
                   : lenA * rsqrtf(lenA);

        float lenB = b.m_x * b.m_x + b.m_y * b.m_y + b.m_z * b.m_z;
        lenB = (float)(double)nw4r::math::FAbs(lenB) <= K_EPS
                   ? K_ZERO
                   : lenB * rsqrtf(lenB);

        if (!(lenA < K_THR) && !(lenB < K_THR)) {
            Vec3f* pb = &b;
            scaleVector(reinterpret_cast<const Vec*>(&a),
                        reinterpret_cast<Vec*>(&a), K_ONE / lenA);
            out->m[0][1] = a.m_x;
            out->m[1][1] = a.m_y;
            out->m[2][1] = a.m_z;

            scaleVector(reinterpret_cast<const Vec*>(pb),
                        reinterpret_cast<Vec*>(pb), K_ONE / lenB);

            Vec3f cross = crossProduct(a, b);
            fn_8003DE70(&cross);
            out->m[0][0] = cross.m_x;
            out->m[1][0] = cross.m_y;
            out->m[2][0] = cross.m_z;

            b = crossProduct(cross, a);
            fn_8003DE70(pb);

            out->m[0][2] = b.m_x;
            out->m[1][2] = b.m_y;
            out->m[2][2] = b.m_z;
        }
    }

    if (self->flags & 4) {
        Object_vptr_0* transform = self->owner->device->transform;
        Vec3f v = transform->fn_27_14EDC(0);
        float angle = self->owner->device->transform->fn_27_16A70();
        float y = v.m_y + angle;
        v.m_x = K_DEG * v.m_x;
        v.m_y = K_DEG * y;
        v.m_z = K_DEG * v.m_z;
        fn_8003EA50(out, &v);
    }
}
