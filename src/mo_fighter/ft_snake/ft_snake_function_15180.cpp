#include <cm/cm_camera_controller.h>
#include <so/so_module_accesser.h>
#pragma force_active on

extern "C" {
Vec3f* fn_122_D580(Vec3f*, float, float, float);
void fn_800A280C(void*, float);
void fn_122_14734(void*, void*);
extern void* g_cmAIController;
extern const float lbl_122_rodata_90;
extern const float lbl_122_rodata_94;
}

class Class_DF18 {
public:
    virtual void fn_122_ABB4();
    virtual void fn_122_1770C();
    virtual void fn_122_18D50();
    virtual void fn_122_18D4C(Vec3f* v);
    virtual void fn_122_18D48();
    virtual void fn_122_18D44();
    virtual void fn_122_18D3C();
    virtual void fn_122_18D84();
    virtual void fn_122_18D7C();
    virtual void fn_122_18D74();
    virtual void fn_122_18D6C();
    virtual void fn_122_18D64();
    virtual void fn_122_18CFC();
    virtual void fn_122_18D30();
    virtual void fn_122_18D24();
    virtual void fn_122_18D1C(Vec3f* v, int flag);
};

class Class_E104 {
public:
    virtual void fn_122_ABB4();
    virtual void fn_122_176B0();
    virtual void fn_122_18F4C();
    virtual void fn_122_18F44();
    virtual void fn_122_18F3C();
    virtual void fn_122_18F34();
    virtual void fn_122_18F2C();
    virtual void fn_122_18F24();
    virtual void fn_122_18F1C();
    virtual void fn_122_18F14();
    virtual void fn_122_18F0C();
    virtual void fn_122_18F04();
    virtual void fn_122_18EFC();
    virtual void fn_122_18EF4();
    virtual void fn_122_18EA4();
    virtual void fn_122_18EEC();
};

struct Pad8 {
    int pad0;
    int pad1;
};

// Placeholder slots v0..v54 keep the call target v55 at vtable offset 0xe4.
class Class_Sub8 : public Pad8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
};

struct Pad3C {
    char pad[0x3c];
};

// Placeholder slots u0..u51 keep u43 at vtable offset 0xb4 and u52 at 0xd8.
class Class_Obj3C : public Pad3C {
public:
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
    virtual void u42();
    virtual void u43();
    virtual void u44();
    virtual void u45();
    virtual void u46();
    virtual void u47();
    virtual void u48();
    virtual void u49();
    virtual void u50();
    virtual void u51();
    virtual void u52();
};

extern "C" void fn_122_15180(void* arg0, char* arg1, void* arg2) {
    CameraController* cam = CameraController::getInstance();
    if (cam != NULL) {
        Class_DF18* df = *reinterpret_cast<Class_DF18**>(*reinterpret_cast<char**>(arg1 + 0xd8) + 0xc);
        Vec3f sp14;
        df->fn_122_18D4C(fn_122_D580(&sp14,
            (*reinterpret_cast<float*>(cam->_328) + *reinterpret_cast<float*>(cam->_328 + 4)) / 2.0f,
            *reinterpret_cast<float*>(cam->_328 + 8),
            lbl_122_rodata_94));

        Class_Sub8* sub = *reinterpret_cast<Class_Sub8**>(*reinterpret_cast<char**>(arg1 + 0xd8) + 0x9c);
        sub->v55();

        Class_Obj3C* x = *reinterpret_cast<Class_Obj3C**>(arg1 + 0x8);
        x->u43();

        x = *reinterpret_cast<Class_Obj3C**>(arg1 + 0x8);
        x->u52();
    }

    Class_DF18* df2 = *reinterpret_cast<Class_DF18**>(*reinterpret_cast<char**>(arg1 + 0xd8) + 0xc);
    Vec3f sp8;
    df2->fn_122_18D1C(fn_122_D580(&sp8, lbl_122_rodata_94, lbl_122_rodata_94, lbl_122_rodata_94), 0);

    if (g_cmAIController != NULL) {
        fn_800A280C(g_cmAIController, lbl_122_rodata_94);
        fn_122_14734(arg1, arg2);
    }
}
