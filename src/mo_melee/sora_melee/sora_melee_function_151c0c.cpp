#pragma force_active on

extern const float lbl_27_rodata_1E60[];

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Work {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void setInt(int value, unsigned int id);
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
    virtual void onFlag(unsigned int id);
};

struct Pose {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual int setPose(unsigned int id, const void* a, Vec3* v, int b, int c,
                        void* modules, float f);
};

struct Modules {
    char pad0[0x64];
    Work* work;
    char pad1[0x20];
    Pose* pose;
};

struct Object {
    char pad[0xd8];
    Modules* modules;
};

struct Data {
    char pad[0x7c];
    float val;
    float pos[3];
};

extern "C" void fn_27_151C0C(void*, Object* obj, const Data* d) {
    Vec3 vec;
    float angle;
    const float* rd = lbl_27_rodata_1E60;
    angle = (rd[4] == d->val) ? rd[2] : rd[3];

    vec.x = rd[1];
    vec.y = angle;
    vec.z = rd[1];

    int r = obj->modules->pose->setPose(
        0x190007, d->pos, &vec, 1, -1, obj->modules, rd[0]);
    obj->modules->work->setInt(r, 0x20000003);
    obj->modules->work->onFlag(0x22000015);
    obj->modules->work->onFlag(0x12000011);
    obj->modules->work->onFlag(0x12000037);
}

