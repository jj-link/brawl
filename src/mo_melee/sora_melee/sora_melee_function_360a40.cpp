#include <nw4r/math/math_types.h>
#include <so/posture/so_posture_module_simple.h>
#include <so/so_value_accesser.h>
#include <so/stageobject.h>
#include <so/work/so_work_manage_module_impl.h>

#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
#pragma force_active on

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
}

using nw4r::math::VEC3;

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern char lbl_27_data_83328[];
extern char lbl_27_data_C938[];
extern char lbl_27_data_2C0C0[];
extern char lbl_27_data_CBA0[];
extern float lbl_27_rodata_7A78;
float* fn_27_3610E8(soModuleAccesser*);
int fn_27_360E50(soModuleAccesser*);
void fn_27_30E85C(char*, int, const Vec3f*, int, int, int, float, float);
}

struct ResourceModuleBase {
    char pad[8];
};

class ResourceModule : public ResourceModuleBase {
public:
    virtual void fn_27_7B274();
    virtual void fn_27_7AC18();
    virtual void fn_27_7AC28();
    virtual void fn_27_7AB50();
    virtual void* fn_27_7B2EC();
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual int slot6();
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
    virtual int slot21(int);
    virtual void slot22();
};

static inline void scaleBy(VEC3* vec, float scale) {
    LocalScale(static_cast<Vec*>(*vec), static_cast<Vec*>(*vec), scale);
}

class TeamInfo {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int slot2();
};

class TeamModule {
public:
    virtual void slot0();
    virtual void slot1();
    virtual TeamInfo* slot2();
};

extern "C" int fn_27_360A40(void*, Object_vptr_0* obj, soModuleAccesser* accesser) {
    ResourceModule* resource;
    int owner;
    int id;
    TeamModule* team;

    if (obj->slot6() == 13) {
        float value = fn_27_3610E8(accesser)[1];
        accesser->m_enumerationStart->m_workManageModule->setFloat(value, 0x21000004);

        id = fn_27_360E50(accesser);
        float offsetY = soValueAccesser::getConstantFloat(accesser, 0x1093, 0);
        float offsetX = soValueAccesser::getConstantFloat(accesser, 0x1092, 0);
        VEC3 offset(offsetX, offsetY, lbl_27_rodata_7A78);

        if (accesser->m_enumerationStart->m_postureModule->getLr() < lbl_27_rodata_7A78)
            offset.x = -offset.x;

        scaleBy(&offset, accesser->m_enumerationStart->m_postureModule->getScale());

        obj = static_cast<Object_vptr_0*>(__dynamic_cast(obj, 0, lbl_27_data_83328, lbl_27_data_C938, 0));
        if (!obj)
            return 0;

        Vec3f pos;
        Vec3fAddPS(&pos, &static_cast<const Vec3f&>(accesser->m_enumerationStart->m_postureModule->getPos()), reinterpret_cast<const Vec3f*>(&offset));

        team = static_cast<TeamModule*>(accesser->m_enumerationStart->m_teamModule);
        resource = reinterpret_cast<ResourceModule*>(accesser->m_enumerationStart->m_resourceModule);
        owner = accesser->m_stageObject->m_taskId;
        float facing = accesser->m_enumerationStart->m_postureModule->getLr();

        fn_27_30E85C(
            reinterpret_cast<char*>(obj), id, reinterpret_cast<const Vec3f*>(&pos), owner,
            static_cast<Object_vptr_0*>(__dynamic_cast(resource->fn_27_7B2EC(), 0, lbl_27_data_2C0C0, lbl_27_data_CBA0, 1))->slot21(0x19),
            team->slot2()->slot2(), facing, value);
        return 1;
    }

    return 0;
}
