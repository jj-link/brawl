#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

class Work {
public:
    virtual void isNull();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int slot4(int);
};

struct Holder {
    char pad[0x64];
    Work* work;
};

struct Owner {
    char pad[0xd8];
    Holder* holder;
};

struct Data {
    int max;
    char pad[0xc];
    int divisor;
};

extern "C" {
extern char g_ftCommonDataAccesser[];
Data* fn_27_14954C(void*, int);
extern const float lbl_27_rodata_7E14;
extern const float lbl_27_rodata_7E18;
}

inline float upperClamp(float x, float upper) {
    return nw4r::math::FSelect(x - upper, upper, x);
}

inline float lowerClamp(float x, float lower) {
    return nw4r::math::FSelect(x - lower, x, lower);
}

inline float clamp(float x, float lo, float hi) {
    float s = x - lo;
    x = nw4r::math::FSelect(s, x, lo);
    s = x - hi;
    return nw4r::math::FSelect(s, hi, x);
}

inline float clamp2(float lo, float hi, float x) {
    float s = x - lo;
    x = nw4r::math::FSelect(s, x, lo);
    s = x - hi;
    return nw4r::math::FSelect(s, hi, x);
}

extern "C" float fn_27_39F928(Owner* arg0) {
    Work* work = arg0->holder->work;
    Data* data = fn_27_14954C(g_ftCommonDataAccesser, work->slot4(0x10000009));
    int total = data->divisor * data->max;
    int count = work->slot4(0x10000005);
    return clamp2(lbl_27_rodata_7E14, lbl_27_rodata_7E18, (float)count / (float)total);
}
