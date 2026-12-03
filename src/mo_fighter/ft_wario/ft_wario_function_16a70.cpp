#include <types.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <so/kinetic/so_kinetic_energy.h>
#pragma force_active on

extern "C" {
extern const unsigned char lbl_110_data_60DC[];
extern const unsigned char lbl_110_data_6EB0[];
extern const unsigned char lbl_110_data_168C[];
extern const float lbl_110_rodata_110[];
void* __dynamic_cast(void*, long, const void*, const void*, short);
void fn_8003DC64(Vec2f*, float, Vec2f*);
void fn_110_16DF8(void*, const Vec2f&);
}

struct Vec3Local {
    float x, y, z;
};

struct Vec2Words {
    float x, y;
};

static inline const Vec2f& asVec(const unsigned long long& s) {
    return *reinterpret_cast<const Vec2f*>(&s);
}

struct Vec2R {
    float x, y;
    Vec2R(const float& x_, const float& y_) : x(x_), y(y_) {}
};

struct Vec2Ref {
    float x, y;
    Vec2Ref(float x_, const float& y_) : x(x_), y(y_) {}
};

struct WorkView {
    virtual void v0();
    virtual void v1();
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
    virtual float getFloat(unsigned int);
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void onFlag(unsigned int);
    virtual void offFlag(unsigned int);
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void* getParamAccesser();
};

struct KineticView {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void* getEnergy(int);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual Vec2f getSumSpeed(short*);
    virtual Vec2f getSumSpeedF(soKineticEnergy::AttributeFlag);
};

struct PostureView {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual float getLr();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void setRot(Vec3Local*, int);
};

struct LinkView {
    virtual void v0();
    virtual void v1();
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
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual int getParentSituationKind(int);
};

struct ParamView {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual float getParamFloat(void*, int, int);
};

extern "C" void fn_110_16A70(void*, soModuleAccesser* accesser, int mode) {
    const float* k = lbl_110_rodata_110;
    if (mode == 2) {
        const soModuleEnumeration* modules = accesser->m_enumerationStart;
        WorkView* work = reinterpret_cast<WorkView*>(modules->m_workManageModule);
        KineticView* kinetic = reinterpret_cast<KineticView*>(modules->m_kineticModule);
        PostureView* posture = reinterpret_cast<PostureView*>(modules->m_postureModule);
        LinkView* link = reinterpret_cast<LinkView*>(modules->m_linkModule);
        soParamAccesser* param = static_cast<soParamAccesser*>(work->getParamAccesser());

        char* first = reinterpret_cast<char*>(__dynamic_cast(
            kinetic->getEnergy(0), 0, lbl_110_data_60DC, lbl_110_data_168C, 1));
        char* second = reinterpret_cast<char*>(__dynamic_cast(
            kinetic->getEnergy(1), 0, lbl_110_data_6EB0, lbl_110_data_168C, 1));

        float angle = work->getFloat(0x21000000);
        float lr = posture->getLr();

        if (link->getParentSituationKind(3) == 0) {
            Vec2f v;
            const float speed = param->getParamFloat(accesser, 0xfa0, 0);
            v.m_x = k[0];
            v.m_y = k[1];
            fn_8003DC64(&v, k[2] * angle, &v);
            v.m_x = v.m_x * lr;
            Vec2Words out = (const Vec2Words&)(const Vec2f&)(v * speed);
            fn_110_16DF8(first, reinterpret_cast<const Vec2f&>(out));
            *reinterpret_cast<float*>(second + 8) = k[1];
            work->onFlag(0x22000006);
            work->onFlag(0x22000004);
            work->onFlag(0x22000005);
        } else {
            short flags = 1;
            Vec2Words cur;
            Vec2f v2;
            Vec2f::copy(*reinterpret_cast<Vec2f*>(&cur), kinetic->getSumSpeed(&flags));
            const float a = param->getParamFloat(accesser, 0xfa1, 0);
            const float b = param->getParamFloat(accesser, 0xfa2, 0);
            float x = a * lr;
            fn_110_16DF8(first, reinterpret_cast<const Vec2f&>(Vec2R(x, k[1])));
            *reinterpret_cast<float*>(second + 8) = cur.y + b;
            work->offFlag(0x22000006);
            work->offFlag(0x22000004);
            work->offFlag(0x22000005);
        }

        Vec3Local rot;
        rot.x = -angle;
        rot.y = k[1];
        rot.z = k[1];
        posture->setRot(&rot, 0);
        first[5] = (char)(first[5] | 0x80);
        second[5] = (char)(second[5] | 0x80);
    }
}
