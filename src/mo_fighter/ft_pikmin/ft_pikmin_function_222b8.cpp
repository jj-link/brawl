#pragma always_inline on
#include <so/so_module_accesser.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on
#pragma scheduling off
#pragma optimize_for_size on
#pragma pool_data on
#pragma pool_fp_consts on

inline float absValue(float x) {
    return (float)(double)nw4r::ut::Abs(x);
}

struct Out {
    unsigned short id;
    float x;
    float y;
    unsigned char flag;
};

class Object {
public:
    virtual void slot0();
    virtual void update(soModuleAccesser*);
    virtual Vec2f velocity();

    float x;
    float y;
    float speed;
};

extern "C" {
extern void* lbl_27_bss_5780;

void* __nw__FUlQ25Heaps8HeapType(unsigned long, int);
void* fn_27_22A914(void*);
unsigned int fn_27_22B3B8(void*, unsigned long, Out*);
float fn_113_226DC(void*);
}

extern "C" void fn_113_222B8(void*, Object* obj, soModuleAccesser* acc) {
    double poolPrefix = 0.007812501798616723;
    float poolZero = 0.0f;
    float poolNegative = -1.0f;
    double poolPair = 0.007812500014551915;
    float poolEpsilon = 0.00001f;
    float poolThree = 3.0f;
    float poolNegativeStep = -0.005f;
    double poolBias = 4503601774854144.0;
    float poolStep = 0.05f;
    float poolFactor = 1.1f;
    float poolMargin = 0.1f;
    float poolHalf = 0.5f;
    float poolQuarter = 0.25f;
    float sign;
    float delta;

    sign = acc->m_enumerationStart->m_postureModule->getPos().m_y;
    delta = acc->m_enumerationStart->m_workManageModule->getFloat(0x11000005) - sign;

    if (acc->m_enumerationStart->m_workManageModule->getInt(0x10000010) == 6) {
        int direction = delta < 0.0f ? -1 : 1;
        sign = direction;
        float scale = fn_113_226DC(acc);
        scale *= sign;
        obj->speed = scale;
        obj->update(acc);

        if (absValue(obj->velocity().m_y) > absValue(delta)) {
            obj->y = delta;
        }
    } else {
        if (lbl_27_bss_5780 == 0) {
            void* m = __nw__FUlQ25Heaps8HeapType(0x54, 2);
            if (m != 0) {
                m = fn_27_22A914(m);
            }
            lbl_27_bss_5780 = m;
        }

        void* manager = lbl_27_bss_5780;
        Out out;
        if (fn_27_22B3B8(
                manager,
                acc->m_enumerationStart->m_workManageModule->getInt(0x20000002),
                &out) == 1) {
            obj->speed = 0.0f;
            Vec3f p2 = acc->m_enumerationStart->m_postureModule->getPos();
            float a = 0.0f, b = 0.0f, d = 0.0f;
            acc->m_enumerationStart->m_groundModule->getRhombus(&a, &b, &d, 0);

            float height = b - a;
            height *= 0.5f;
            obj->y = 0.25f * (out.x + (height - 0.1f) - p2.m_y);

            if (0.0f != out.y) {
                acc->m_enumerationStart->m_kineticModule->addSpeedOutside(
                    soKineticEnergy::Outside_Wind,
                    &Vec3f(out.y, 0.0f, 0.0f));
            }
            obj->update(acc);
        } else {
            obj->y = 0.0f;
        }
    }
}
