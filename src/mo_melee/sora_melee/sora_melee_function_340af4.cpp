#include <math.h>
#include <mt/mt_prng.h>
#include <so/stageobject.h>
#include <so/kinetic/so_kinetic_energy.h>
#include <so/kinetic/so_kinetic_module_impl.h>
#include <so/posture/so_posture_module_impl.h>
#include <so/status/so_status_module_impl.h>
#include <so/work/so_work_manage_module_impl.h>

#pragma force_active on

extern "C" {
extern char lbl_27_data_457C0[], lbl_27_data_CDF8[];
extern char lbl_27_data_8BA60[], lbl_27_data_248[];
extern const float lbl_27_rodata_7744;
extern const float lbl_27_rodata_775C;

void* __dynamic_cast(void*, long, const void*, const void*, short);
}

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(int, soModuleAccesser*);
    virtual int slot4(int);
    virtual void slot5(int, int);
    virtual void* slot6(int);
    virtual void slot7();
    virtual void slot8();
    virtual float slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual Vec2f slot13(unsigned short*);
    virtual void slot14();
    virtual void slot15(Vec3f*, int);
};

struct Class_90D8_base {
    char pad[8];
};

class Class_90D8 : public Class_90D8_base {
public:
    virtual void fn_27_7B274();
    virtual void fn_27_7AC18();
    virtual void fn_27_7AC28();
    virtual void fn_27_7AB50();
    virtual void fn_27_7B2EC();
    virtual void fn_27_7AB10();
    virtual void fn_27_7AD2C();
    virtual void fn_27_7AEDC();
    virtual void fn_27_7B22C();
    virtual void fn_27_7AC38();
    virtual void fn_27_7ADE8();
    virtual void fn_27_7AF98();
    virtual void fn_27_7B0B0();
    virtual unsigned int fn_27_7ABD8();
};

struct ObjectPrefix {
    char pad[0x3c];
};

class ObjectActions : public ObjectPrefix {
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
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void action137();
    virtual void action138(int);
};

inline Vec2f copyVector(Vec2f value) { return value; }

inline float getAngle(Vec2f value)
{
    float x = -value.m_x;
    float y = -value.m_y;
    return (float)atan2(y, x);
}

extern "C" int fn_27_340AF4(StageObject* self, unsigned int flags)
{
    if (flags & 3) {
        if (randi(3) == 0) {
            self->m_moduleAccesser->getStatusModule().changeStatusRequest(
                3, self->m_moduleAccesser);
            return 0;
        }
        ((ObjectActions*)self)->action138(0);
        return 1;
    }

    if (flags & 4) {
        if (randi(3) == 0) {
            self->m_moduleAccesser->getStatusModule().changeStatusRequest(
                3, self->m_moduleAccesser);
            return 0;
        }
        ((ObjectActions*)self)->action138(0);
        return 1;
    }

    if (flags & 0x10) {
        ((ObjectActions*)self)->action138(0);
        return 1;
    }

    if (flags & 8) {
        Class_90D8* item = *(Class_90D8**)
            ((char*)self->m_moduleAccesser->m_enumerationStart + 0xbc);
        if (item->fn_27_7ABD8() == 1U) {
            ((ObjectActions*)self)->action137();

            soModuleAccesser* acc = self->m_moduleAccesser;
            Object_vptr_0* posture = (Object_vptr_0*)acc->m_enumerationStart->m_postureModule;
            Object_vptr_0* kinetic = (Object_vptr_0*)acc->m_enumerationStart->m_kineticModule;
            void* dyn = __dynamic_cast(
                *(void**)((char*)acc + 8), 0x3c,
                lbl_27_data_8BA60, lbl_27_data_248, 1);
            char* param = *(char**)((char*)dyn + 0x1b94);

            unsigned short flag = 1;
            Vec2f sum;
            Vec2f::copy(sum, kinetic->slot13(&flag));
            float x = -sum.m_x;
            float y = -sum.m_y;
            float angle = (float)atan2(y, x);
            float facing = posture->slot9();
            Vec3f rot(lbl_27_rodata_775C * (angle * -facing),
                      lbl_27_rodata_7744, lbl_27_rodata_7744);
            posture->slot15(&rot, 0);

            sum.m_x = *(float*)(param + 0xc) * (float)cos(angle);
            sum.m_y = *(float*)(param + 0xc) * (float)sin(angle);

            soKineticEnergy* energy = (soKineticEnergy*)__dynamic_cast(
                kinetic->slot6(0), 0, lbl_27_data_457C0,
                lbl_27_data_CDF8, 1);
            *(Vec2f*)((char*)energy + 0x8) = sum;
            *(float*)((char*)energy + 0x10) = Vec2f(lbl_27_rodata_7744, lbl_27_rodata_7744).m_x;
            *(float*)((char*)energy + 0x14) = lbl_27_rodata_7744;
            *(Vec2f*)((char*)energy + 0x18) = sum;
            *(Vec2f*)((char*)energy + 0x28) = sum;
            *((unsigned char*)energy + 5) |= 0x80;

            Object_vptr_0* work = (Object_vptr_0*)
                self->m_moduleAccesser->m_enumerationStart->m_workManageModule;
            int value = work->slot4(0x10000003);
            work = (Object_vptr_0*)
                self->m_moduleAccesser->m_enumerationStart->m_workManageModule;
            float ratio = (float)value;
            ratio *= *(float*)(param + 8);
            work->slot5((int)ratio, 0x10000004);
            return 0;
        }
    }

    return 0;
}

