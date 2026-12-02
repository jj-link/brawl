#include <ft/ft_common_data_accesser.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#pragma force_active on

extern "C" float fn_27_195388(float, float, float);
extern "C" const float lbl_27_rodata_26B0;
extern "C" const float lbl_27_rodata_26C0;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual int slot6(int);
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
    virtual float slot22();
};

struct Mods {
    char p[0xc];
    Object_vptr_0* x;
    char p2[0xb4];
    Object_vptr_0* w;
};

struct Acc {
    char p[0xd8];
    Mods* m;
};

static inline float lin(float x, float e, float mul)
{
    if (x >= lbl_27_rodata_26C0 || e <= lbl_27_rodata_26C0)
        return lbl_27_rodata_26C0 +
               ((x - lbl_27_rodata_26C0) * lbl_27_rodata_26C0) * mul;
    return lbl_27_rodata_26C0 * x / e;
}

static inline float ap(float v, float x, float e)
{
    if (lbl_27_rodata_26B0 == e)
        return v;

    if (e < lbl_27_rodata_26B0) {
        float n = -e;
        float d;

        if (lbl_27_rodata_26B0 == n) {
            d = lbl_27_rodata_26C0;
        } else if (n < lbl_27_rodata_26B0) {
            float m = -n;
            float r;

            if (lbl_27_rodata_26B0 == m)
                r = lbl_27_rodata_26C0;
            else if (m < lbl_27_rodata_26B0)
                r = lbl_27_rodata_26C0 /
                    fn_27_195388(lbl_27_rodata_26C0, x, -m);
            else if (x >= lbl_27_rodata_26C0 || m <= lbl_27_rodata_26C0) {
                float negated = -e;
                float restored = -negated;
                float difference = x - lbl_27_rodata_26C0;
                float scaled = difference * lbl_27_rodata_26C0;
                r = lbl_27_rodata_26C0 + restored * scaled;
            } else
                r = lbl_27_rodata_26C0 * x / m;

            d = lbl_27_rodata_26C0 / r;
        } else {
            if (x >= lbl_27_rodata_26C0 || n <= lbl_27_rodata_26C0) {
                float negated = -e;
                float difference = x - lbl_27_rodata_26C0;
                float scaled = difference * lbl_27_rodata_26C0;
                d = lbl_27_rodata_26C0 + negated * scaled;
            } else
                d = lbl_27_rodata_26C0 * x / n;
        }
        return v / d;
    }

    if (x >= lbl_27_rodata_26C0 || e <= lbl_27_rodata_26C0) {
        float t = x - lbl_27_rodata_26C0;
        return v + e * (t * v);
    }
    return v * x / e;
}

extern "C" float fn_27_194F38(Acc* self, void* arg)
{
    float v = soValueAccesser::getConstantFloat(
        (soModuleAccesser*)self, 0xdb1, 0);

    if (lbl_27_rodata_26C0 != v && *(int*)((char*)arg + 0x1c) != 0) {
        float t = soValueAccesser::getConstantFloat(
            (soModuleAccesser*)self, 0xccb, 0);
        float dd = v - lbl_27_rodata_26C0;
        v = lbl_27_rodata_26C0 + dd * t;
    }

    if (self->m->w->slot6(0)) {
        float e = **(float**)((char*)g_ftCommonData.dataCommon + 0x30);
        float x = self->m->x->slot22();
        v *= ap(v, x, e);
    }

    if (self->m->w->slot6(1)) {
        float e = **(float**)((char*)g_ftCommonData.dataCommon + 0x34);
        float x = self->m->x->slot22();
        v *= ap(v, x, e);
    }

    return v;
}
