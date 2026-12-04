#include <types.h>
#include <ac/ac_cmd_interpreter.h>
#include <so/so_instance_manager.h>
#pragma force_active on

extern "C" void fn_27_70A20(acCmdInterpreter*, u32);
extern "C" char lbl_27_data_8390[];

namespace {
struct InterpreterEntry {
    acCmdInterpreter* interpreter;
};

class soNullable {
public:
    virtual bool isNull() const;
    virtual void fn_27_716A8();
    virtual InterpreterEntry& fn_27_713E0(s32);
    virtual void fn_27_714B0();
    virtual s32 fn_27_71614() const;
};

struct Owner {
    char pad[0x20];
    soNullable* src;
};

class Object_vptr_0 {
public:
    virtual void slot0(short*, soArray<InterpreterEntry*>&);
    virtual InterpreterEntry*& slot1(s32);
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
};

struct Object_vptr_c_base {
    char pad[0xc];
};

class Object_vptr_c : public Object_vptr_c_base {
public:
    virtual void slot0(soAttributeFlag, soArray<InterpreterEntry*>&);
    virtual void slot1();
};

struct L {
    char* primary;
    char* secondary;
    s32 top : 6;
    s32 last : 6;
    s32 count : 6;
    u32 full : 1;
    InterpreterEntry* entries[20];

    L() : primary(lbl_27_data_8390), secondary(lbl_27_data_8390 + 0x48),
          top(0), last(0), count(0), full(0) {}
};
}

extern "C" void fn_27_7215C(Owner* self, soAttributeFlag key, u32 idx) {
    if (key.m_mask == -1) {
        s32 n = self->src->fn_27_71614();
        for (s32 i = 0; i < n; ++i) {
            fn_27_70A20(self->src->fn_27_713E0(i).interpreter, idx);
        }
    } else {
        L l;
        short s = key.m_mask;
        ((Object_vptr_0*)((char*)self->src + 0xc))->slot0(&s, *(soArray<InterpreterEntry*>*)&l);
        s32 n = l.count;
        for (s32 i = 0; i < n; ++i) {
            fn_27_70A20(((Object_vptr_0*)&l)->slot1(i)->interpreter, idx);
        }
    }
}