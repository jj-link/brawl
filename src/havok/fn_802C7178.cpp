#pragma force_active on

extern "C" void fn_80325184(void*, void*, void*, void*);
extern "C" char lbl_8048712C[];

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
    static void operator delete(void* p);

    static void* operator new(unsigned long size) {
        Allocation* p = (Allocation*)lbl_805A0EB8->slot4(size, 0x1D);
        p->size = size;
        return p;
    }

private:
    struct Allocation {
        void* vtable;
        unsigned short size;
    };
};

class Class_802A0E20 {
public:
    Class_802A0E20(void* value) {
        flags = 1;
        extra = value;
    }

    ~Class_802A0E20();

    void* vtable;
    unsigned short size;
    unsigned short flags;
    void* extra;
};

struct Triangle {
    char header[16];
    float vertices[12];
};

struct TriangleSource {
    Triangle* triangle;
};

class Object_802C7178 : public Class_802A0DA4, public Class_802A0E20 {
public:
    Object_802C7178(void* extra, const TriangleSource* source) : Class_802A0E20(extra) {
        Triangle* input = source->triangle;
        vtable = lbl_8048712C;
        index = 0xFFFF;
        fn_80325184(input->vertices, data, input, lbl_8048712C);
    }

    unsigned short index;
    float data[4];
};

extern "C" Object_802C7178* fn_802C7178(void*, const TriangleSource* source, int, void* extra) {
    Object_802C7178* object0 = new Object_802C7178(extra, source);
    return object0;
}
