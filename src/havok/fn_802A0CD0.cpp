#include <types.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void* slot4(unsigned int, int);
};

extern Object_vptr_0* lbl_805A0EB8;
extern "C" char lbl_80486740[];
extern "C" void fn_802A1D88(void*);
extern "C" void* fn_802B28B4(void*, void*, void*, int);

class Class_802A0DA4 {
public:
    static void operator delete(void* p);
    static void* operator new(size_t size) {
        void* p = lbl_805A0EB8->slot4(size, 0x1d);
        ((short*)p)[2] = size;
        return p;
    }
};

class Class_802A0E20 {
public:
    void* vtable;
    short size;
    short refs;
    int value;
    int pad;
    Class_802A0E20(int x) : refs(1), value(x) {
        vtable = lbl_80486740;
    }
    ~Class_802A0E20() {}
};

class State {
public:
    State() {
        fn_802A1D88(this);
    }
    char data[0x50];
};

class Object_802A0CD0 : public Class_802A0DA4, public Class_802A0E20 {
public:
    Object_802A0CD0(int x) : Class_802A0E20(x) {}
    State state;
};

struct Inner { char pad[0x1c]; float v; };
struct Outer { Inner* p; };
static inline Inner* deref(const Outer* o) { return o->p; }
struct Arg { char pad[8]; float v; };

extern const float lbl_805A3EC0;

extern "C" void* fn_802A0CD0(const Outer* a, const Outer* b, Arg* c, int d) {
    const Inner* x = a->p;
    const Inner* y = b->p;
    if (c->v >= lbl_805A3EC0 * x->v || c->v >= lbl_805A3EC0 * y->v) {
        return fn_802B28B4((void*)&*a, (void*)&*b, (void*)&*c, d);
    }
    return new Object_802A0CD0(d);
}
