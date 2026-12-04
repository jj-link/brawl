#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

extern "C" {
extern const float lbl_805A1AC8;
extern const float lbl_805A1ACC;
extern const float lbl_805A1AEC;
}

class Sub {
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
    virtual void slot12(int, float);
};

struct Elem {
    Sub* m_sub;
    char pad[0x1C];
};

struct Obj {
    char pad0[0x2D4];
    Elem m_elems[32];
    char pad1[0x6E0 - 0x2D4 - 32 * 0x20];
    Sub* m_6E0;
    char pad2[0x700 - 0x6E4];
    float m_700;
    float m_704;
    float m_708;
    float m_70C;
    char pad3[0x714 - 0x710];
    float m_714;
    float m_718;
};

static inline void selectVolume0(float& delta, float positive, float negative) {
    delta = nw4r::math::FSelect(delta, positive, negative);
}

static inline void selectVolume1(float& value, float delta, float alternate) {
    value = nw4r::math::FSelect(delta, value, alternate);
}

static inline void selectVolume2(float& value, float delta, float bound) {
    value = nw4r::math::FSelect(delta, bound, value);
}

static inline void selectVolume3(float& result, float delta, float positive, float negative) {
    result = nw4r::math::FSelect(delta, positive, negative);
}

static inline float selectDelta(float& delta, float positive, float negative) {
    delta = nw4r::math::FSelect(delta, positive, negative);
    return delta;
}

static inline float selectBound(float delta, const float& positive, const float& negative) {
    return nw4r::math::FSelect(delta, positive, negative);
}

static inline void setVol(Obj* self, int count, float value) {
    float upper = lbl_805A1AC8;
    float delta = upper - value;
    float clamped = nw4r::math::FSelect(delta, value, upper);
    self->m_70C = nw4r::math::FSelect(lbl_805A1ACC - clamped, lbl_805A1ACC, clamped);
    if (count != 0) {
        float result = self->m_718 * self->m_70C;
        for (unsigned int i = 0; i < 32; i++) {
            Sub* sub = self->m_elems[i].m_sub;
            if (sub != 0) {
                sub->slot12(0, result);
            }
        }
    }
}

extern "C" void fn_80076F30(Obj* self, float a, float b) {
    float t = a + b;
    self->m_714 = lbl_805A1AEC * (a / t);
    self->m_718 = lbl_805A1AEC * (b / t);
    if (self->m_714 > lbl_805A1AC8) {
        self->m_714 = lbl_805A1AC8;
    }

    float arg = self->m_714 * (self->m_700 * self->m_708);
    Sub* s = self->m_6E0;
    if (s != 0) {
        s->slot12(0, arg);
    }

    self->m_704 = lbl_805A1AC8;
    if (self->m_718 > lbl_805A1AC8) {
        self->m_718 = lbl_805A1AC8;
    }

    setVol(self, 1, self->m_70C);
}
