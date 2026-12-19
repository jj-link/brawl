#include <ft/ft_common_data_accesser.h>
#include <so/so_module_accesser.h>

#pragma force_active on
extern "C" {
extern char lbl_27_data_80608[];
extern char lbl_27_data_C938[];
void* __dynamic_cast(void*, long, const void*, const void*, short);
int* fn_27_1492A4(ftCommonDataAccesser*, int);
void fn_27_2FFA14(void*, float);
void fn_27_2FFA38(void*, float, int);
}

class Class_806E0 {
public:
    virtual void fn_27_2FAFE0();
    virtual void fn_27_2FB020();
    virtual void fn_27_2FB0AC();
    virtual void fn_27_2FB118();
    virtual void fn_27_2D9344();
    virtual void fn_27_2D9340();
    virtual int fn_27_2D933C();
    virtual void fn_27_2D9338();
    virtual void fn_27_2D9334();
    virtual void fn_27_2D932C();
};

struct Object_vptr_3c_base { char pad[0x3c]; };
class Object_vptr_3c : public Object_vptr_3c_base {
public:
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
    virtual void processCamera();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void init();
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
    virtual int slot40();
};

extern "C" int fn_27_2FB474(void* unused, Class_806E0* obj, soModuleAccesser* context) {
    soWorkManageModule* work;
    soPostureModule* value;
    int* data;
    int count;
    int n;
    void* cast;
    switch (obj->fn_27_2D933C()) {
    case 13: {
        cast = __dynamic_cast(obj, 0, lbl_27_data_80608, lbl_27_data_C938, 0);
        data = fn_27_1492A4(&g_ftCommonDataAccesser, reinterpret_cast<Object_vptr_3c*>(context->m_stageObject)->slot40());
        work = context->m_enumerationStart->m_workManageModule;
        count = work->getInt(0x10000042);
        float ratio = count / (float)*data;
        fn_27_2FFA14(cast, ratio);
        value = context->m_enumerationStart->m_postureModule;
        fn_27_2FFA38(cast, value->getLr(), work->getInt(0x10000042));
        return 0;
    }
    }
    return 0;
}
