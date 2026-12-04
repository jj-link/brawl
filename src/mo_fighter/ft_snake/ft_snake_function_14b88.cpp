#include <types.h>
#include <cm/cm_controller_ai.h>
#include <so/so_value_accesser.h>
#pragma force_active on

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern const float lbl_122_rodata_78[];
extern const char lbl_122_data_78AC[], lbl_122_data_8554[];
void fn_27_3B2CB4(void*);
void fn_27_3B2C90(void*);
float fn_27_8CCE0(void*, unsigned);
void fn_122_EC70(float*, void*);
void fn_122_14650(void*, float);
}

struct CameraBounds {
    float left, right, bottom, top;
};

struct O26 {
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
    virtual void* f(int);
};

extern "C" void fn_122_14B88(void*, soModuleAccesser* a) {
    const float* c = lbl_122_rodata_78;
    void* o = reinterpret_cast<O26*>(a->m_enumerationStart->m_generateArticleManageModule)->f(9);
    void* e = __dynamic_cast(o, 0, lbl_122_data_78AC, lbl_122_data_8554, 0);
    if (!e)
        return;

    if (a->getWorkManageModule().isFlag(0x22000010)) {
        a->getWorkManageModule().offFlag(0x22000010);
        fn_27_3B2CB4(e);
    } else if (a->getWorkManageModule().isFlag(0x22000011)) {
        a->getWorkManageModule().offFlag(0x22000011);
        fn_27_3B2C90(e);
    }

    float y = fn_27_8CCE0(e, 0x11000002);
    float x = fn_27_8CCE0(e, 0x11000001);
    float v[2] = {x, y};
    double xd = x, yd = y;
    cmAIController* ai = g_cmAIController;
    if (!ai)
        return;

    const CameraBounds& bounds = *reinterpret_cast<const CameraBounds*>(
        reinterpret_cast<const char*>(ai) + 0x16C);
    float dx = bounds.right - bounds.left;
    v[0] /= dx * c[0];
    float dy = bounds.top - bounds.bottom;
    v[1] /= dy * c[0];

    if (a->getMotionModule().getKind() == 500) {
        float sum;
        const float upper = c[1];
        sum = upper + v[1];
        float f = sum * c[0];
        if (f > upper)
            f = upper;
        else if (f < c[2])
            f = c[2];

        f = f * a->getMotionModule().getEndFrame();
        f = f - a->getMotionModule().getFrame();
        soMotionModule& motion = a->getMotionModule();
        f = f * soValueAccesser::getConstantFloat(a, 0xFB4, 0);
        float frame = motion.getFrame();
        frame += f;
        motion.setFrame(frame);
    }

    if (!a->getWorkManageModule().isFlag(0x22000012)) {
        float f31 = a->getWorkManageModule().getFloat(0x21000006);
        float f30 = v[0] - f31;
        if (a->getMotionModule().getKind() == 501)
            f30 = f31 + f30 * soValueAccesser::getConstantFloat(
                a, 0xFB6, 0);
        else if (a->getMotionModule().getKind() == 502)
            f30 = f31 + f30 * soValueAccesser::getConstantFloat(
                a, 0xFB7, 0);
        else
            f30 = f31 + f30 * soValueAccesser::getConstantFloat(
                a, 0xFB5, 0);

        a->getWorkManageModule().setFloat(f30, 0x21000006);
        float o2[2] = {f30, c[2]};
        fn_122_EC70(o2, a);
    }

    fn_122_14650(a, c[1]);
}
