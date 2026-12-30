#pragma force_active on
#pragma opt_lifetimes off
#include <types.h>
#include <mt/mt_vector.h>
#include <so/so_value_accesser.h>

#include <so/kinetic/so_kinetic_energy.h>

typedef Vec2f Vec2Work;

class Work : public soKineticEnergy {
public:
    float f08;
    float f0C;
    float f10;
    float f14;
    float f18;
    float f1C;
    float f20;
    float f24;
    float f28;
    float f2C;
    u32 pad30;
    u32 kind;
    float f38;
    float f3C;
    float f40;
    float f44;
    float f48;

};

union VectorReturn {
    long long bits;
    struct {
        float x, y;
    } vec;
};

struct Param {
    char pad[8];
    float f08;
    float f0C;
};

extern const float lbl_27_rodata_1F50[];
extern "C" {
Vec2Work fn_27_897E0(const Vec2Work*, const Vec2f&);
VectorReturn fn_27_89A90(const Vec2Work&, soModuleAccesser*);
}

#define GCF(id) soValueAccesser::getConstantFloat(mod, (id), 0)
#define INNER mod->m_enumerationStart->m_postureModule

static inline const Vec2f& scaledSpeed(const Vec2f& storage, const Vec2Work& speed,
                                       soModuleAccesser* mod) {
    Vec2f& result = const_cast<Vec2f&>(storage);
    result.m_x = speed.m_x * GCF(0xfa7);
    result.m_y = 0.0f;
    return result;
}

extern "C" void fn_27_15BE2C(Work* self, u32 type, const Vec2f* pos, Vec3f*, soModuleAccesser* mod) {
    float n6;
    float n1, n5, n4, n3;

    float f30;
    float f31;
    Vec2Work vecA, vecB;
    VectorReturn copy;

    self->clearSpeed();
    float py, px, c0, c1;
    c0 = -1.0f;
    c1 = 0.0f;
    float pool = 1.0f;
    px = pos->m_x;
    py = pos->m_y;
    const Vec2f zeroC(c1, c1);
    *(Vec2f*)&self->f10 = zeroC;
    const Vec2f zeroA(c1, c1);
    *(Vec2f*)&self->f18 = zeroA;
    const Vec2f zeroB(c1, c1);
    *(Vec2f*)&self->f20 = zeroB;
    const Vec2f negD(c0, c0);
    *(Vec2f*)&self->f28 = negD;
    self->f08 = px;
    self->f0C = py;
    self->kind = type;
    self->f38 = INNER->getLr();
    const float zero = 0.0f;
    self->f40 = zero;
    self->f3C = zero;
    self->f48 = zero;
    self->f44 = zero;

    switch (type) {
    case 0:
    case 1:
    case 2:
    case 3: {
        if ((s32)type != 1) {
            vecA.m_x = self->getSpeed().m_x + self->getSpeed().m_y;
            vecA.m_y = 0.0f;
            float g0 = GCF(0xbd5);
            vecA = fn_27_897E0(&vecA, Vec2f(g0, -1.0f));
            self->f08 = vecA.m_x;
            self->f0C = vecA.m_y;
        }
        if ((s32)type == 2) {
            float g = GCF(0xbd5) * GCF(0xc96);
            *(Vec2f*)&self->f18 = Vec2f(g, -1.0f);
        } else {
            float g = GCF(0xbd5);
            *(Vec2f*)&self->f18 = Vec2f(g, -1.0f);
        }
        float speed = GCF(0xbd6);
        *(Vec2f*)&self->f20 = Vec2f(speed, 0.0f);
        float limit = GCF(0xbd8);
        *(Vec2f*)&self->f28 = Vec2f(limit, 0.0f);
        self->f3C = GCF(0xbd3);
        self->f40 = GCF(0xbd4);
        break;
    }
    case 4: {
        Param* p = (Param*)soValueAccesser::getConstantIndefinite(mod, 0xA80A, 0);
        if (p == 0)
            break;
        f30 = GCF(0xbd5);
        float sum = self->getSpeed().m_x + self->getSpeed().m_y;
        vecB.m_x = sum;
        vecB.m_y = 0.0f;
        vecB = fn_27_897E0(&vecB, Vec2f(f30 * p->f0C, -1.0f));
        self->f08 = vecB.m_x;
        self->f0C = vecB.m_y;
        float range = GCF(0xbd5);
        *(Vec2f*)&self->f18 = Vec2f(range, -1.0f);
        float speed = GCF(0xbd6);
        *(Vec2f*)&self->f20 = Vec2f(speed, 0.0f);
        float limit = GCF(0xbd8);
        *(Vec2f*)&self->f28 = Vec2f(limit, 0.0f);
        self->f3C = p->f08 * GCF(0xbd3);
        self->f40 = GCF(0xbd4);
        break;
    }
    case 10: {
        float range = GCF(0xbbb);
        *(Vec2f*)&self->f18 = Vec2f(range, -1.0f);
        float limit = GCF(0xbc2);
        *(Vec2f*)&self->f28 = Vec2f(limit, 0.0f);
        f30 = GCF(0xbbc);
        float accel = f30 * GCF(0xc38);
        *(Vec2f*)&self->f20 = Vec2f(accel, 0.0f);
        self->f3C = GCF(0xbb9);
        self->f40 = GCF(0xbba);
        break;
    }
    case 5:
    case 8: {
        f30 = INNER->getLr();
        f31 = GCF(0xbbd);
        float f2 = self->getSpeed().m_x;
        if (f2 * f30 >= 0.0f)
            f2 = f30 * f31;
        else
            f2 = f2 + f30 * f31;
        *(Vec2f*)&self->f08 = Vec2f(f2, 0.0f);
        float range = GCF(0xbc0);
        *(Vec2f*)&self->f18 = Vec2f(range, -1.0f);
        float limit = GCF(0xbc2);
        *(Vec2f*)&self->f28 = Vec2f(limit, 0.0f);
        f31 = GCF(0xbbc);
        float rate = f31 * GCF(0xc38);
        *(Vec2f*)&self->f20 = Vec2f(rate, 0.0f);
        self->f3C = GCF(0xbbe);
        self->f40 = GCF(0xbbf);
        break;
    }
    case 6:
    case 7: {
        f31 = INNER->getLr();
        f30 = self->getSpeed().m_x;
        if ((s32)type == 7) {
            float g = GCF(0xbff);
            float t = f30 * f31;
            if (t <= 0.0f)
                f30 = f31 * -g;
            else
                f30 = f30 + f31 * -g;
        } else {
            float g = GCF(0xbfe);
            float t = f30 * f31;
            if (t >= 0.0f)
                f30 = f31 * g;
            else
                f30 = f30 + f31 * g;
        }
        *(Vec2f*)&self->f08 = Vec2f(f30, 0.0f);
        float range = GCF(0xbc0);
        *(Vec2f*)&self->f18 = Vec2f(range, -1.0f);
        float limit = GCF(0xbc2);
        *(Vec2f*)&self->f28 = Vec2f(limit, 0.0f);
        f31 = GCF(0xbbc);
        float accel = f31 * GCF(0xc38);
        *(Vec2f*)&self->f20 = Vec2f(accel, 0.0f);
        self->f3C = 0.0f;
        self->f40 = 0.0f;
        break;
    }
    case 11: {
        float a = GCF(0xbd5);
        *(Vec2f*)&self->f18 = Vec2f(a, a);
        float b = GCF(0xbd6);
        *(Vec2f*)&self->f20 = Vec2f(b, b);
        float c = GCF(0xbd8);
        *(Vec2f*)&self->f28 = Vec2f(c, c);
        *(Vec2f*)&self->f08 = Vec2f(0.0f, 0.0f);
        self->f3C = GCF(0xbd3);
        self->f40 = GCF(0xbd4);
        self->f44 = GCF(0xbd3);
        self->f48 = GCF(0xbd4);
        break;
    }
    case 12: {
        *(Vec2f*)&self->f08 = Vec2f(0.0f, 0.0f);
        *(Vec2f*)&self->f18 = Vec2f(2.5f, 2.5f);
        *(Vec2f*)&self->f20 = Vec2f(0.4f, 0.4f);
        *(Vec2f*)&self->f28 = Vec2f(3.0f, 3.0f);
        self->f3C = 0.2f;
        self->f40 = 0.2f;
        self->f44 = 0.2f;
        self->f48 = 0.2f;
        break;
    }
    case 9: {
        *(Vec2f*)&self->f08 = scaledSpeed(Vec2f(), self->getSpeed(), mod);
        float g = GCF(0xbd5) * GCF(0xfa9);
        *(Vec2f*)&self->f18 = Vec2f(g, -1.0f);
        float speed = GCF(0xbd6);
        *(Vec2f*)&self->f20 = Vec2f(speed, 0.0f);
        float limit = GCF(0xbd8);
        *(Vec2f*)&self->f28 = Vec2f(limit, 0.0f);
        self->f3C = GCF(0xfa8);
        self->f40 = 0.0f;
        break;
    }
    case 13: {
        f30 = GCF(0xbf5) * INNER->getScale();
        float f29 = GCF(0xbc2) * INNER->getScale();
        f31 = GCF(0xbbc);
        float rate = GCF(0xc38);
        float neg = -1.0f;
        float zero = 0.0f;
        float g = f31 * rate;
        *(Vec2f*)&self->f20 = Vec2f(g, zero);
        *(Vec2f*)&self->f28 = Vec2f(f29, zero);
        *(Vec2f*)&self->f18 = Vec2f(f30, neg);
        self->f3C = GCF(0xbf3) * INNER->getScale();
        self->f40 = GCF(0xbf4) * INNER->getScale();
        break;
    }
    case 15: {
        float value = GCF(0xc15);
        *(Vec2f*)&self->f20 = Vec2f(value, 0.0f);
        self->f3C = GCF(0xc13);
        self->f40 = 0.0f;
        break;
    }
    case 16: {
        float value = GCF(0xc15);
        *(Vec2f*)&self->f20 = Vec2f(value, 0.0f);
        float g = GCF(0xc13) * GCF(0xd1f);
        self->f40 = 0.0f;
        self->f3C = g;
        break;
    }
    case 17: {
        copy = fn_27_89A90(self->getSpeed(), mod);
        self->f08 = copy.vec.x;
        self->f0C = copy.vec.y;
        break;
    }
    case 18:
    default:
        break;
    }
}
