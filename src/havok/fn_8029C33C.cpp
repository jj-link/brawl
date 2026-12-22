#include <types.h>
#pragma force_active on

struct Vector4 {
    f32 x, y, z, w;

    void setXYZ(f32 vx, f32 vy, f32 vz) {
        x = vx;
        y = vy;
        z = vz;
    }

    void setProduct(const Vector4& a, const Vector4& b) {
        setXYZ(a.x * b.x, a.y * b.y, a.z * b.z);
        w = a.w * b.w;
    }

    void setProduct4(const Vector4& a, const Vector4& b) {
        x = a.x * b.x;
        y = a.y * b.y;
        z = a.z * b.z;
        w = a.w * b.w;
    }

    void setProductA(const Vector4& a, const Vector4& b) {
        const f32 py = a.y * b.y;
        const f32 px = a.x * b.x;
        const f32 pz = a.z * b.z;
        z = pz;
        y = py;
        x = px;
        w = a.w * b.w;
    }

    void add(const Vector4& a) {
        x += a.x;
        y += a.y;
        z += a.z;
        w += a.w;
    }

    void add4(const Vector4& a) {
        x += a.x;
        y += a.y;
        z += a.z;
        w += a.w;
    }

    void scale(f32 scale, const Vector4& a) {
        x = scale * a.x;
        y = scale * a.y;
        z = scale * a.z;
        w = scale * a.w;
    }

    void multiply(const Vector4& a) {
        x *= a.x;
        y *= a.y;
        z *= a.z;
        w *= a.w;
    }

    void addToVelocity(const Vector4& a) {
        x += a.x;
        y += a.y;
        z += a.z;
    }
} __attribute__((aligned(16)));

struct SolverBody {
    Vector4 unused[2];
    Vector4 velocity;
    Vector4 invMass;
};

struct Constraint {
    Vector4 jacobianA, jacobianB;
};

struct SolverScalar {
    f32 value;

    SolverScalar(f32 input) : value(input) {}

    SolverScalar operator-(const SolverScalar& rhs) const {
        return SolverScalar(value - rhs.value);
    }

    SolverScalar operator*(const SolverScalar& rhs) const {
        return SolverScalar(value * rhs.value);
    }

    void setSub(f32 lhs, f32 rhs) {
        value = lhs - rhs;
    }

    void multiply(f32 rhs) {
        value *= rhs;
    }
};

extern "C" void fn_8029C33C(void*, u32, void*, const Constraint* constraint, SolverBody* a, SolverBody* b, f32* out, s32*) {
    Vector4 velocityB, velocityA, changeA, changeB;
    velocityA.setProduct4(a->velocity, constraint->jacobianA);
    velocityB.x = b->velocity.x * constraint->jacobianB.x;
    velocityB.y = b->velocity.y * constraint->jacobianB.y;
    velocityB.z = b->velocity.z * constraint->jacobianB.z;
    velocityB.w = b->velocity.w * constraint->jacobianB.w;
    velocityA.add(velocityB);
    SolverScalar correction(constraint->jacobianB.w);
    correction.setSub(correction.value, velocityA.z + (velocityA.x + velocityA.y));
    f32 impulse = correction.value;
    impulse *= constraint->jacobianA.w;

    changeA.scale(impulse, a->invMass);
    changeB.scale(impulse, b->invMass);
    changeA.multiply(constraint->jacobianA);
    a->velocity.addToVelocity(changeA);
    changeB.multiply(constraint->jacobianB);
    b->velocity.x += changeB.x;
    b->velocity.y += changeB.y;
    b->velocity.z += changeB.z;
    *out += impulse;
}
