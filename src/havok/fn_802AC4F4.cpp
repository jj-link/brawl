#include <types.h>
#pragma force_active on

extern "C" void fn_80325334(void*, void*, void*, void*);
extern "C" char lbl_804869E4[];

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void* slot4(int, int);
};
extern Object_vptr_0* lbl_805A0EB8;

class Class_802A0DA4 {
public:
    struct Allocation { void* vt; unsigned short size; };
    static void operator delete(void*);
    static void* operator new(unsigned long size) {
        Allocation* p = (Allocation*)lbl_805A0EB8->slot4(size, 0x1D);
        p->size = size;
        return p;
    }
};

class Class_802A0E20 {
public:
    void* vt; unsigned short a4; unsigned short a6; void* a8;
    Class_802A0E20(void* value) {
        a6 = 1;
        a8 = value;
    }
    ~Class_802A0E20();
};

struct Capsule {
    char header[16];
    float vertices[12];
};

struct CapsuleSource {
    Capsule* capsule;
};

class Object_802AC4F4 : public Class_802A0DA4, public Class_802A0E20 {
public:
    Object_802AC4F4(void* value, const CapsuleSource* source) : Class_802A0E20(value) {
        Capsule* input = source->capsule;
        vt = lbl_804869E4;
        aC = 0xFFFF;
        aE = 0xFFFF;
        a10 = 0xFFFF;
        fn_80325334(input->vertices, data, input, lbl_804869E4);
    }

    unsigned short aC; unsigned short aE; unsigned short a10; unsigned short a12;
    float data[5];
};

extern "C" Object_802AC4F4* fn_802AC4F4(void*, const CapsuleSource* source, int, void* value) {
    Object_802AC4F4* object0 = new Object_802AC4F4(value, source);
    return object0;
}
