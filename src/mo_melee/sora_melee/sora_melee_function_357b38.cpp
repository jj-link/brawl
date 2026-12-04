#pragma force_active on
struct Object_vptr_0;

struct Tx {
    char pad[0xe8];
    int f;
};

struct Yv {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual int a10();
};

struct Class_90D8_base {
    char pad[8];
};

class Class_90D8 : public Class_90D8_base {
public:
    virtual void fn_27_7B274();
    virtual void fn_27_7AC18();
    virtual void fn_27_7AC28();
    virtual void fn_27_7AB50();
    virtual Yv* fn_27_7B2EC();
    virtual void fn_27_7AB10();
    virtual void fn_27_7AD2C();
    virtual void fn_27_7AEDC();
    virtual void fn_27_7B22C();
    virtual void fn_27_7AC38();
    virtual void fn_27_7ADE8();
    virtual Object_vptr_0* fn_27_7AF98(int, int, int);
    virtual void fn_27_7B0B0();
    virtual Tx* fn_27_7ABD8();
};

struct Object_vptr_0 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(int, int);
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
};

struct Zv {
    virtual void z0();
    virtual void z1();
    virtual void z2();
    virtual void z3();
    virtual void z4();
    virtual int z5();
};

struct D {
    Class_90D8* a;
    Class_90D8* o;
    char pad[0x5c];
    Object_vptr_0* cmd;
    char pad2[0x58];
    Zv* z;
};

struct S {
    char pad[0xd8];
    D* d;
};

inline void clearWork(Object_vptr_0* work) {
    work->slot5(0, 0x10000041);
    work->slot5(0, 0x10000042);
}

inline void clearWork(S* self) {
    clearWork(self->d->cmd);
}

inline Object_vptr_0* resolveResource(Class_90D8* resource) {
    return resource->fn_27_7AF98(resource->fn_27_7B2EC()->a10(), 4, 0);
}

inline Tx* getModel(S* self) {
    return self->d->o->fn_27_7ABD8();
}

inline int getSetupValue(Zv* z) {
    return z->z5();
}

extern "C" {
void fn_27_1FA94(int, int*, int*, int, int);
void fn_27_1FE18(int, Tx*);
void fn_27_20084(int, float);
extern float lbl_27_rodata_79B8;

void fn_27_357B38(Object_vptr_0* c, S* self, int obj, int arg) {
    int spC;
    int sp8;
    Class_90D8* h;

    clearWork(self);

    h = self->d->a;
    Object_vptr_0* result =
        h->fn_27_7AF98(h->fn_27_7B2EC()->a10(), 4, 0);

    Class_90D8* o = self->d->o;
    h = reinterpret_cast<Class_90D8*>(self->d->z);
    sp8 = o->fn_27_7ABD8()->f;
    spC = reinterpret_cast<int>(result);
    fn_27_1FA94(obj, &spC, &sp8, reinterpret_cast<Zv*>(h)->z5(), 0);

    fn_27_1FE18(obj, self->d->o->fn_27_7ABD8());
    fn_27_20084(obj, lbl_27_rodata_79B8);
    self->d->cmd->slot5(arg, 0x10000043);
}
}
