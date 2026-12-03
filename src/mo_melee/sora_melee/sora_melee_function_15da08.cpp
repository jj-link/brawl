#include <types.h>
#include <mt/mt_vector.h>
#include <so/so_value_accesser.h>

#pragma force_active on

struct Constants {
    float f[8];
};

extern const Constants lbl_27_rodata_1F80;

extern "C" long long fn_27_89A90(const Vec2f& input, soModuleAccesser* accesser);

union VectorReturn {
    long long bits;
    struct {
        float x, y;
    } vec;
};

class KineticEnergy {
public:
    virtual bool isNull() const;
    virtual void fn_27_15DC14();
    virtual Vec2f fn_27_8A624();
    virtual void fn_27_7FCF8();
    virtual void fn_27_8A60C();
    virtual void fn_27_15DA08();
    virtual void fn_27_8A554();
    virtual void fn_27_8A550();
    virtual void fn_27_8A378();
    virtual void fn_27_8A3AC();
    virtual void fn_27_8A3E0();
    virtual void fn_27_8A498();
    virtual void fn_27_8A600();
    virtual void fn_27_8A5F4();
    virtual void fn_27_15E688();
    virtual void fn_27_8A58C();

    int pad4;
    Vec2f speed;
    Vec2f v10, v18, v20, v28;
    int pad30;
    s32 kind;
    float lr, f3c, f40;
    Vec2f previous;
    u8 flag;

    void reset(const Vec2f& a, const Vec2f& b, const Vec2f& c, const Vec2f& d, float one, float zero) {
        v10 = a;
        v18 = b;
        v20 = c;
        v28 = d;
        lr = one;
        f3c = zero;
        f40 = one;
    }
};

extern "C" void fn_27_15DA08(KineticEnergy* self, s32 kind, const Vec2f* speed, void*, soModuleAccesser* accesser) {
    VectorReturn copy;
    const float* k = (const float*)&lbl_27_rodata_1F80;
    self->fn_27_8A554();

    float vy, vx, one, neg, zero;
    zero = k[1];
    neg = k[0];
    one = k[2];
    vx = speed->m_x;
    vy = speed->m_y;
    Vec2f a(zero, zero), b(neg, neg), c(zero, zero), d(neg, neg);
    self->reset(a, b, c, d, one, zero);
    self->speed.m_x = vx;
    self->speed.m_y = vy;
    self->kind = kind;
    self->lr = accesser->m_enumerationStart->m_postureModule->getLr();

    switch (kind) {
    case 0:
    case 1:
    case 2:
    case 3: {
        if (kind != 3) {
            VectorReturn result;
            result.bits = fn_27_89A90(self->fn_27_8A624(), accesser);
            copy = result;
            self->speed.m_x = copy.vec.x;
            self->speed.m_y = copy.vec.y;
        }
        float value = soValueAccesser::getConstantFloat(accesser, 0xBBC, 0);
        self->v20 = Vec2f(value, k[1]);
        break;
    }
    case 7: {
        s32 motion = accesser->m_enumerationStart->m_workManageModule->getInt(0x20000001);
        if (motion == accesser->m_enumerationStart->m_motionModule->getKind()) {
            self->f40 = accesser->m_enumerationStart->m_workManageModule->getFloat(0x21000009);
        }
        break;
    }
    case 4:
    case 5:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        break;
    default:
        return;
    }

    float y;
    float x;
    x = speed->m_x;
    y = speed->m_y;
    self->previous.m_x = x;
    self->previous.m_y = y;
    self->flag = 0;
}