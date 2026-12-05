#include <math.h>
#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_common.h>
#include <nw4r/ut/ut_algorithm.h>
#include <so/so_value_accesser.h>

#pragma force_active on

extern "C" {

void fn_27_8A098(void* self, soModuleAccesser* mod);
}

struct ConstantPool {
    float operator[](unsigned int index) const {
        return index == 0 ? -1.0f : index == 1 ? 0.0f :
               index == 2 ? 1.1754943508222875e-38f :
               index == 3 ? 0.00001f : 1.0f;
    }
};

struct Raw { u32 a, b; };
struct Vec2 {
    f32 x, y;
    float lengthSq() {
        float xs = x * x;
        float ys = y * y;
        return xs + ys;
    }
};

class soNullableSlots {
public:
    virtual void isNull();
    virtual void slot1();
    virtual Vec2 slot2();
    virtual int slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual float slot9();
    virtual void slot10();
    virtual void slot11();
    virtual float slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual int slot61(int = 0);
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual u32 slot69();
    virtual Vec3f slot70();

    unsigned char pad4[4];
    Vec2f v8;
    Vec2f v10;
    Vec2f v18;
    Vec2f v20;
    Vec2f v28;
    unsigned char pad30[4];
    int state;
    unsigned char flag38;
    unsigned char flag39;
};

struct GroundBase { char pad[8]; };
class GroundModule : public GroundBase {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual int slot61(int = 0);
};

struct D8Object {
    unsigned char pad0[8];
    soNullableSlots* p8;
    soNullableSlots* pC;
    GroundModule* p10;
    soNullableSlots* p14;
};

static inline void checkWall(soNullableSlots* self, u32 flags, const ConstantPool& c) {
    Vec2 w;
    *(Raw*)&w = *(Raw*)&self->slot2();
    if (w.x > c[1]) {
        if (flags & 4) {
            self->v8 = Vec2f(c[1], c[1]);
        }
    } else {
        if (flags & 2) {
            self->v8 = Vec2f(c[1], c[1]);
        }
    }
}

static inline Vec2 scaleVec(const Vec2& v, float diff, float len, const ConstantPool& c) {
    float m = diff / len - c[4];
    Vec2 t;
    t.x = v.x * m;
    t.y = v.y * m;
    return t;
}

static inline Vec2f operator-(const Vec2f& lhs, const Vec2& rhs) {
    Vec2f result;
    result.m_x = lhs.m_x - rhs.x;
    result.m_y = lhs.m_y - rhs.y;
    return result;
}

static inline D8Object* getD8(soModuleAccesser* m) {
    return *reinterpret_cast<D8Object**>(reinterpret_cast<char*>(m) + 0xd8);
}

extern "C" void fn_27_15EF24(soNullableSlots* self, soModuleAccesser* mod) {
    (void)-1.0f;
    (void)0.0f;
    (void)1.1754943508222875e-38f;
    (void)0.00001f;
    (void)1.0f;
    const ConstantPool c;
    Vec2 s, r2, lim, s2;
    switch (self->state) {
    case 0:
    case 4:
    case 5:
    case 6:
    case 8:
    case 11:
    case 12:
    case 13:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
        break;
    case 1:
    case 2:
    case 3:
    case 9:
    case 10:
    case 21: {
        float len2 = self->slot2().lengthSq();
        float len;
        if ((float)(double)nw4r::ut::Abs(len2) <= c[2]) {
            len = c[1];
        } else {
            len = len2 * rsqrtf(len2);
        }
        if (len <= c[3]) {
            self->v10 = Vec2f(c[1], c[1]);
        } else if (len > c[3]) {
            unsigned int r28 = 0;
            float f30 = c[1];
            switch (self->state) {
            case 1:
            case 2: {
                if (self->flag39 == 1) {
                    *(Raw*)&s = *(Raw*)&self->slot2();
                    float k = soValueAccesser::getConstantFloat(mod, 0x7dc, 0);
                    s.x = s.x * k;
                    s.y = s.y * k;
                    self->flag39 = 0;
                    self->v8 = (Vec2f&)s;
                }
                if (self->flag38 == 1) {
                    self->flag39 = 1;
                    self->flag38 = 0;
                }
                if (getD8(mod)->p14->slot3() == 0) {
                    float k1 = soValueAccesser::getConstantFloat(mod, 0xcdd, 0);
                    float kb = soValueAccesser::getConstantFloat(mod, 0xbbc, 0);
                    float k2 = kb * k1;
                    self->v20 = Vec2f(k2, c[1]);
                    self->v10 = Vec2f(c[1], c[1]);
                    float k3 = soValueAccesser::getConstantFloat(mod, 0x7db, 0);
                    self->v28 = Vec2f(k3, c[1]);
                    r28 = (unsigned int)getD8(mod)->p10->slot61();
                    checkWall(self, r28, c);
                    r28 = 1;
                } else {
                    f30 = soValueAccesser::getConstantFloat(mod, 0xcde, 0);
                    self->v20 = Vec2f(c[1], c[1]);
                    self->v28 = Vec2f(c[0], c[0]);
                }
                break;
            }
            case 3: {
                if (getD8(mod)->p14->slot3() == 0) {
                    float k1 = soValueAccesser::getConstantFloat(mod, 0xcdd, 0);
                    float kb = soValueAccesser::getConstantFloat(mod, 0xbbc, 0);
                    float k2 = kb * k1;
                    self->v20 = Vec2f(k2, c[1]);
                    self->v10 = Vec2f(c[1], c[1]);
                    float k3 = soValueAccesser::getConstantFloat(mod, 0x7db, 0);
                    self->v28 = Vec2f(k3, c[1]);
                    r28 = 1;
                } else {
                    f30 = soValueAccesser::getConstantFloat(mod, 0xd0e, 0);
                    self->v20 = Vec2f(c[1], c[1]);
                    self->v28 = Vec2f(c[0], c[0]);
                }
                break;
            }
            case 0x15: {
                if (getD8(mod)->p14->slot3() == 0) {
                    float k1 = soValueAccesser::getConstantFloat(mod, 0xcb7, 0);
                    float kb = soValueAccesser::getConstantFloat(mod, 0xbbc, 0);
                    float k2 = kb * k1;
                    self->v20 = Vec2f(k2, c[1]);
                    self->v10 = Vec2f(c[1], c[1]);
                    float k3 = soValueAccesser::getConstantFloat(mod, 0x7db, 0);
                    self->v28 = Vec2f(k3, c[1]);
                    r28 = (unsigned int)getD8(mod)->p10->slot61();
                    checkWall(self, r28, c);
                    r28 = 1;
                } else {
                    f30 = soValueAccesser::getConstantFloat(mod, 0xcb6, 0);
                    self->v20 = Vec2f(c[1], c[1]);
                    self->v28 = Vec2f(c[0], c[0]);
                }
                break;
            }
            default: {
                float l2 = self->v20.lengthSq();
                if ((float)(double)nw4r::ut::Abs(l2) <= c[2]) {
                    f30 = c[1];
                } else {
                    f30 = l2 * rsqrtf(l2);
                }
                break;
            }
            }
            if (r28 != 1) {
                float diff = len - f30;
                if (diff < c[1]) {
                    if (self->state == 0xa) {
                        *(Raw*)&r2 = *(Raw*)&self->slot2();
                        *(Raw*)&lim = *(Raw*)&self->v18;
                        r2.x = r2.x * c[0];
                        r2.y = r2.y * c[0];
                        if (r2.x > c[1]) r2.x -= lim.x;
                        if (r2.x < c[1]) r2.x += lim.x;
                        if (r2.y > c[1]) r2.y -= lim.y;
                        if (r2.y < c[1]) r2.y += lim.y;
                        self->v10 = (Vec2f&)r2;
                    } else {
                        self->v10 = Vec2f(c[1], c[1]);
                        self->v8 = Vec2f(c[1], c[1]);
                    }
                } else {
                    *(Raw*)&s2 = *(Raw*)&scaleVec(self->slot2(), diff, len, c);
                    self->v10 = (Vec2f&)s2;
                }
            }
        }
        break;
    }
    case 7: {
        float ax = (float)(double)nw4r::ut::Abs(self->slot2().x);
        if (ax > soValueAccesser::getConstantFloat(mod, 0xbd5, 0)) {
            float g = soValueAccesser::getConstantFloat(mod, 0xc47, 0);
            self->v20 = Vec2f(g, c[1]);
        } else {
            float g = soValueAccesser::getConstantFloat(mod, 0xbd6, 0);
            self->v20 = Vec2f(g, c[1]);
        }
        break;
    }
    case 14: {
        Vec3f a(c[1], c[1], c[1]);
        if (getD8(mod)->p8->slot69() == 1) {
            getD8(mod)->p8->slot68();
            a = getD8(mod)->p8->slot70();
            a.m_x = a.m_z * getD8(mod)->pC->slot9();
            self->v10 = Vec2f(a.m_x, a.m_y) - self->slot2();
            self->v20 = Vec2f(c[1], c[1]);
        }
        break;
    }
    case 15: {
        Vec3f a(c[1], c[1], c[1]);
        if (getD8(mod)->p8->slot69() == 1) {
            getD8(mod)->p8->slot68();
            a = getD8(mod)->p8->slot70();
            a.m_x = a.m_z * getD8(mod)->pC->slot9();
            self->v10 = Vec2f(a.m_x, a.m_y) - self->slot2();
            self->v20 = Vec2f(c[1], c[1]);
        } else {
            int n = soValueAccesser::getConstantInt(mod, 0x5a5d, 0);
            float f = getD8(mod)->p8->slot12();
            if (f > (float)n) {
                float u = soValueAccesser::getConstantFloat(mod, 0xd75, 0) *
                          (soValueAccesser::getConstantFloat(mod, 0xbbc, 0) *
                           soValueAccesser::getConstantFloat(mod, 0xd74, 0));
                self->v20 = Vec2f(u, c[1]);
            }
        }
        break;
    }
    default:
        break;
    }
    fn_27_8A098(self, mod);
}
