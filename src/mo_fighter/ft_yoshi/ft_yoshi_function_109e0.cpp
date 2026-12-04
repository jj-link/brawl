#include <ft/ft_common_data_accesser.h>
#pragma force_active on

#pragma fp_contract on

extern "C" {
extern const unsigned char lbl_95_data_810C[];
extern const unsigned char lbl_95_data_2C38[];
extern const unsigned char lbl_95_data_7A88[];
void* __dynamic_cast(void*, long, const void*, const void*, short);
}

struct Situation {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int getKind();
    virtual void v6();
    virtual void v7();
    virtual void setKind(int, int);
};

struct AnimationBase {
    int a;
    int b;
};

struct Animation : AnimationBase {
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
    virtual void set(int, int);
};

struct Posture {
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
    virtual void setLr(float);
};

struct Ground {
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
    virtual float get();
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
    virtual unsigned char getSituation();
};

struct Work {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void setInt(int, int);
    virtual void* getFlag(int);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void setFloat(float, int);
};

struct Motion {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void* change(int);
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
    virtual void* get(int, void*);
};

struct Reset {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void reset(int, void*, void*, void*);
};

struct Modules {
    char pad[0x0C];
    Posture* posture;
    Animation* animation;
    Situation* situation;
    char p18[0x44];
    Ground* ground;
    char p60[4];
    Work* work;
    char p68[0x14];
    Motion* motion;
};

struct Accesser {
    char pad[0xD8];
    Modules* modules;
};

struct Params {
    void* first;
    char pad4[8];
    float fC;
    float f10;
    float f14;
    char pad18[8];
    float f20;
    float f24;
    char pad28[0x28];
    float f50;
};

struct Vec2 {
    float x;
    float y;
};

struct Vec3 {
    float x;
    float y;
    float z;
};

extern "C" void fn_95_109E0(void*, Accesser* accesser)
{
    Modules* modules = accesser->modules;
    Work* work = modules->work;
    Ground* ground = modules->ground;
    Situation* situation = modules->situation;
    Posture* posture = modules->posture;
    Motion* motion = modules->motion;
    Animation* animation = modules->animation;

    if (situation->getKind() != 2) {
        situation->setKind(2, 0);
        animation->set(5, 0);
    }

    float lr;
    if (ground->get() > 0.0f)
        lr = 1.0f;
    else
        lr = -1.0f;

    posture->setLr(lr);

    ftData* data = g_ftCommonDataAccesser.getData(static_cast<ftKind>(4));
    Params* params = *reinterpret_cast<Params**>(
        reinterpret_cast<unsigned char*>(data) + 0x7C);

    float speed;
    if (situation->getKind() == 2)
        speed = params->f10;
    else
        speed = params->fC;

    const float groundCount = ground->getSituation();
    if (groundCount < params->f50)
        speed *= params->f20;

    work->setFloat(speed, 0x21000006);
    work->setInt(*reinterpret_cast<int*>(params), 0x20000000);
    work->setInt(-1, 0x20000001);
    work->setInt(-1, 0x20000002);
    work->setInt(0, 0x20000003);
    work->setFloat(0.0f, 0x21000005);
    work->setFloat(0.0f, 0x21000008);
    work->setInt(0, 0x20000004);
    work->setInt(0, 0x20000005);
    work->setInt(0, 0x20000006);

    Vec3 zero;
    zero.x = 0.0f;
    zero.y = 0.0f;
    zero.z = 0.0f;
    motion->get(0x32, accesser);

    Reset* first = static_cast<Reset*>(__dynamic_cast(
        motion->change(1), 0, lbl_95_data_810C, lbl_95_data_2C38, 1));

    Vec2 initial;
    initial.x = 0.0f;
    initial.y = params->f14;
    first->reset(0, &initial, &zero, accesser);
    *reinterpret_cast<float*>(
        reinterpret_cast<unsigned char*>(first) + 0x10) = -params->f24;
    *reinterpret_cast<unsigned char*>(
        reinterpret_cast<unsigned char*>(first) + 5) |= 0x80;

    initial.x = speed * lr;
    initial.y = 0.0f;

    Reset* second = static_cast<Reset*>(__dynamic_cast(
        motion->change(3), 0, lbl_95_data_7A88, lbl_95_data_2C38, 1));
    second->reset(6, &initial, &zero, accesser);
    *reinterpret_cast<unsigned char*>(
        reinterpret_cast<unsigned char*>(second) + 6) = 1;
}
