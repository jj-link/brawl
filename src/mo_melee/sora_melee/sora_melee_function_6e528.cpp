#include <mt/mt_vector.h>

#pragma force_active on

extern const float lbl_27_rodata_950;

struct Module {
    char pad[8];

    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual void u7();
    virtual void u8();
    virtual void u9();
    virtual void u10();
    virtual void u11();
    virtual void u12();
    virtual void u13();
    virtual void u14();
    virtual void u15();
    virtual void u16();
    virtual void u17();
    virtual void u18();
    virtual void u19();
    virtual void u20();
    virtual void u21();
    virtual void u22();
    virtual void u23();
    virtual void u24();
    virtual void u25();
    virtual void u26();
    virtual void u27();
    virtual void u28();
    virtual void u29();
    virtual void u30();
    virtual void u31();
    virtual void u32();
    virtual void u33();
    virtual void u34();
    virtual void u35();
    virtual void u36();
    virtual void u37();
    virtual void u38();
    virtual void u39();
    virtual void u40();
    virtual void u41();
    virtual Vec3f get(int, bool);
};

class soNullable {
public:
    virtual void isNull();
    virtual char* fn_27_6A3D8(void*);
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
};

struct Holder {
    char pad[4];
    Module* module;
};

struct Data {
    char pad[0xD8];
    Holder* holder;
};

struct Accessor {
    char pad[0x44];
    Data* data;
};

struct Self {
    char pad[0x48];
    soNullable* obj;
};

extern "C" Accessor* fn_27_6F30C(void*);

inline void clearVector(Vec3f* out) {
    out->m_x = out->m_y = out->m_z = lbl_27_rodata_950;
}

inline soNullable* getObject(const Self* self) {
    return self->obj;
}

inline char* findNode(soNullable* obj, void* id, Vec3f* out) {
    clearVector(out);
    return obj->fn_27_6A3D8(id);
}

inline void* clearAndForward(Vec3f* out, void* id) {
    clearVector(out);
    return id;
}

extern "C" bool fn_27_6E528(const Self* self, void* unused, int arg2, Vec3f* arg3) {
    soNullable* obj = self->obj;
    arg3->m_x = arg3->m_y = arg3->m_z = lbl_27_rodata_950;
    char* node = obj->fn_27_6A3D8(unused);
    Data* data = fn_27_6F30C(node + 0x1C)->data;
    Module* module = data->holder->module;
    *arg3 = module->get(arg2, false);
    return 1;
}
