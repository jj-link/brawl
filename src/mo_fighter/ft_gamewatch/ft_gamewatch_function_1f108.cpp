#include <memory.h>
#include <so/so_heap_module.h>
#include <so/so_module_accesser.h>
#pragma force_active on

struct LaunchFlags {
    unsigned char a : 1, b : 3, c : 1, d : 3;
    unsigned char i : 1, j : 1, rest : 6;
};

struct LaunchParam {
    int resource, team, ownerTeam, anotherTeam, index, owner, r0, r1;
    Vec3f pos;
    float facing;
    int parameter, variant, situation, status, r2, motion, r3;
    LaunchFlags flags;
};

struct GameWatchObject {
    char pad[0x60];
    soModuleAccesser* acc;
    char pad3[0x28bc - 0x64];
    float* fp;
    char pad4[0x28f4 - 0x28c0];
    char data[1];
};

inline soResourceModule& getResource(soModuleAccesser* acc) {
    return *acc->m_enumerationStart->m_resourceModule;
}

inline soResourceModule* getResourcePtr(soModuleAccesser* acc) {
    return acc->m_enumerationStart->m_resourceModule;
}

struct ResourceRef {
    soResourceModule* ptr;
    ResourceRef(soModuleAccesser* acc) : ptr(acc->m_enumerationStart->m_resourceModule) {}
    soResourceModule* operator->() const { return ptr; }
};

inline u32 getModelId(soModuleAccesser* acc) {
    return acc->getResourceModule().getResourceIdAccesser()->getMdlResId();
}

inline void* getModelAnim(soResourceModule& resourceModule) {
    return resourceModule.getFile(resourceModule.getResourceIdAccesser()->getMdlResId(), Data_Type_Anim, 0);
}

extern "C" {
extern const float lbl_107_rodata_138[];

Vec3f* fn_107_B444(Vec3f*, float, float, float);
void fn_27_1D8370(void*, const LaunchParam*);
void fn_27_1FA94(void*, int*, int*, int, int);
void fn_27_1FE18(void*, void*);
void fn_27_20084(void*, float);

void fn_107_1F108(GameWatchObject* o, int resource, int team, int parameter, const Vec3f* pos,
                  float facing, float f2, float f3) {
    const float* const c = lbl_107_rodata_138;
    LaunchParam p;
    p.resource = resource;
    p.team = team;
    p.ownerTeam = team;
    p.anotherTeam = team;
    p.index = -1;
    p.owner = -1;
    p.r0 = 0;
    p.r1 = 0;
    __memcpy(&p.pos, pos, sizeof(Vec3f));
    p.facing = facing;
    p.parameter = parameter;
    p.variant = 0;
    p.situation = 2;
    p.status = 0x80;
    p.r2 = 0;
    p.motion = 0x35f;
    p.r3 = 0;
    p.flags.a = 1;
    p.flags.b = 0;
    p.flags.c = 1;
    p.flags.d = 0;
    p.flags.i = 0;
    p.flags.j = 0;
    p.flags.j = 1;
    fn_27_1D8370(o, &p);

    Vec3f rot;
    soPostureModule& posture = o->acc->getPostureModule();
    posture.setRot(fn_107_B444(&rot, c[2], c[4], c[2]), 0);
    o->acc->getLinkModule().setAttribute(3, (soLinkConnection::Attribute)7, false);
    o->acc->getLinkModule().setAttribute(3, (soLinkConnection::Attribute)12, true);
    float* fp = o->fp;
    float v = c[5] * fp[1] - fp[2] * (c[0] + f2);
    o->acc->getWorkManageModule().setFloat(v, 0x21000000);
    o->acc->getWorkManageModule().onFlag(0x12000000);

    if (!o->acc->getModelModule().isRefFB() && c[6] != f3 && c[7] != f3) {
        int arr[4];
        arr[3] = (int)(*getResourcePtr(o->acc)).getFile(
            (*getResourcePtr(o->acc)).getResourceIdAccesser()->getMdlResId(), Data_Type_Anim, 0);
        const soModuleEnumeration* modules = o->acc->m_enumerationStart;
        soHeapModule* heap = static_cast<soHeapModule*>(modules->m_heapModule);
        nw4r::g3d::ScnMdl* model = modules->m_modelModule->getScnMdl();
        arr[1] = arr[0] = (int)model->m_resMdl.ptr();
        arr[2] = arr[3];
        fn_27_1FA94(o->data, &arr[2], &arr[1], heap->getNWMotionInstanceHeap(), 0);
        fn_27_1FE18(o->data, o->acc->getModelModule().getScnMdl());
        fn_27_20084(o->data, f3);
    }
}
}
