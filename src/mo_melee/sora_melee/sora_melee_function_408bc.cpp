#include <so/so_value_accesser.h>
#include <so/so_module_accesser.h>
#include <so/model/so_model_module_simple.h>
#include <types.h>
#pragma force_active on

extern f32 lbl_27_rodata_49C;
extern f32 lbl_27_rodata_4B4;

struct Node {
    s32 a;
    s32 b;
};

class Obj {
public:
    virtual void v0();
    virtual void v1();
    virtual Node* get(u32);
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void next();
};

struct Arg {
    Node* p;
    u8 flag;

    Arg(Node* q) : p(q), flag(0) {}
};

inline Arg argument(Obj* obj) {
    return Arg(obj->get(0));
}

inline u32 value(Arg a) {
    return a.flag == 1 ? 0 : a.p->b;
}

inline s32 type(Arg a) {
    return a.flag == 1 ? -1 : a.p->a;
}

inline f32 fvalue(Arg a) {
    return a.flag == 1 ? lbl_27_rodata_49C : a.p->b / lbl_27_rodata_4B4;
}

struct Dest {
    u32 w0;
    f32 f4;
    f32 f8;
    f32 fc;
    f32 f10;
    u32 w14;
    u32 w18;
    u32 w1c;
    u32 w20;
    f32 f24;
    f32 f28;
    f32 f2c;

    u32 a0 : 9;
    u32 : 10;
    u32 a1 : 3;
    u32 : 5;
    u32 a2 : 5;

    u32 p0 : 2;
    u32 p1 : 5;
    u32 p2 : 1;
    u32 p3 : 1;
    u32 : 4;
    u32 p4 : 9;
    u32 : 10;

    u32 : 16;
    u32 q0 : 1;
    u32 : 10;
    u32 q1 : 5;
};

inline int callModelFn(soModuleAccesser* mod, u32 arg) {
    soModelModule* model = mod->m_enumerationStart->m_modelModule;
    return model->getCorrectNodeId(arg);
}

extern "C" void fn_27_408BC(
    void*, soModuleAccesser* mod, Obj* obj, u32* out1, u32* out2, Dest* dst
) {
    u32 v = value(argument(obj));
    *out1 = (u8)v;
    *out2 = (v >> 8) & 0xFF;
    dst->a0 = callModelFn(mod, v >> 16);
    obj->next();

    if (type(argument(obj)) == 0) {
        dst->w0 = value(argument(obj));
    } else {
        dst->w0 = soValueAccesser::getValueInt(mod, value(argument(obj)), 0);
    }
    obj->next();

    if (type(argument(obj)) == 0) {
        dst->w14 = value(argument(obj));
    } else {
        dst->w14 = soValueAccesser::getValueInt(mod, value(argument(obj)), 0);
    }
    obj->next();

    u32 v2 = value(argument(obj));
    dst->w18 = (u16)v2;
    dst->w1c = v2 >> 16;
    obj->next();

    u32 v3 = value(argument(obj));
    dst->w20 = (u16)v3;
    {
        dst->p4 = (v3 >> 16) | ((v3 & 0x80000000UL) ? 0xFFFF0000UL : 0);
    }
    obj->next();

    dst->f10 = fvalue(argument(obj));
    obj->next();
    dst->f4 = fvalue(argument(obj));
    obj->next();
    dst->f8 = fvalue(argument(obj));
    obj->next();
    dst->fc = fvalue(argument(obj));
    obj->next();
    dst->f24 = fvalue(argument(obj));
    obj->next();
    dst->f28 = fvalue(argument(obj));
    obj->next();
    dst->f2c = fvalue(argument(obj));
    obj->next();

    u32 v4 = value(argument(obj));
    dst->a2 = v4;
    dst->a1 = v4 >> 16;
    dst->p0 = v4 >> 6;
    dst->p1 = v4 >> 9;
    dst->p2 = v4 >> 27;
    dst->p3 = v4 >> 28;
    dst->q1 = v4 >> 22;
    dst->q0 = v4 >> 29;
    obj->next();
}
