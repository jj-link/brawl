#include <types.h>
#include <sr/sr_common.h>
#include <new>
#pragma force_active on
extern "C" void* fn_40_1C0CC(void* self, unsigned char param, const char* name);
extern "C" char lbl_40_data_C2E0[];

struct ObjBase {
    char pad[0x3C];
};

struct Obj : ObjBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual setMdlIndex(int value);
};

struct Elem {
    int a;
    int b;
    int c;

    Elem() : a(0), b(0), c(0) {}
};

struct StagePrefix {
    char pad0[0x3C];
    char* vtable;
    char pad40[0x168];
    u8 flag;
    int value1AC;
    char pad1B0[0x208];

    StagePrefix(const char* name)
    {
        fn_40_1C0CC(this, 0, name);
        vtable = lbl_40_data_C2E0;
        flag = 0;
        value1AC = 0;
    }
};

struct StageObject {
    StagePrefix prefix;
    Elem elements[13];
    int value454;
    int value458;

    StageObject(const char* name) : prefix(name), value454(0), value458(0) {}
};

extern "C" void* fn_40_2ED9C(int arg0, const char* arg1)
{
    StageObject* obj = new (Heaps::StageInstance) StageObject(arg1);
    if (obj != 0) {
        ((Obj*)obj)->setMdlIndex(arg0);
    }
    return obj;
}
