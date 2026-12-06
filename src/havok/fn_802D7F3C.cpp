#pragma force_active on

#include <types.h>

struct Owner {
    char padding[8];
    void* value;
};

struct Input {
    char padding[0x10];
    s32 offset;

    void* getOwner() const {
        return const_cast<char*>(reinterpret_cast<const char*>(this)) + offset;
    }
};

struct Obj;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual Obj* slot4(s32 size, s32 memoryClass);
};

extern Object_vptr_0* lbl_805A0EB8;
extern "C" Obj* fn_802D7708(Obj*, void*, void*, void*);

struct Obj {
    void* vtable;
    u16 size;
    char padding[0x12];

    static void* operator new(unsigned long size) {
        Obj* result = lbl_805A0EB8->slot4(size, 0x20);
        result->size = size;
        return result;
    }

    Obj(const Owner& owner, void* first, void* second) {
        fn_802D7708(this, owner.value, first, second);
    }
};

extern "C" void fn_802D7F3C(const Owner& owner, const Input& first, const Input& second) {
    void* firstOwner = first.getOwner();
    void* secondOwner = second.getOwner();
    new Obj(owner, firstOwner, secondOwner);
}
