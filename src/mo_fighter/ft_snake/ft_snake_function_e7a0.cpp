#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>
#include <cm/cm_camera_controller.h>

namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
}

using namespace nw4r::math;

#pragma force_active on

struct WeaponMod {
#define V(n) virtual void d##n();
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7)
    V(8) V(9) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23)
#undef V
    virtual void* get(int);
};

struct CamResult {
    virtual void c0();
    virtual void c1();
    virtual int get();
};

struct CamMod {
    virtual void c0();
    virtual void c1();
    virtual CamResult* get();
};

struct RootBase {
    char pad[8];
};

struct Root : RootBase {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void* get();
};

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);

extern const char lbl_122_data_7A24[];
extern const char lbl_122_data_78AC[];
extern const char lbl_122_data_8554[];
extern const char lbl_122_data_8B84[];
extern const char lbl_122_data_8BB0[];
extern const float lbl_122_rodata_C;
extern void* g_cmAIController;

void fn_27_3BA6A8(VEC3*, void*);
float fn_27_8CCE0(void*, int);
int fn_27_14DB04(void*);
void fn_27_3B5B50(void*, void*, int, int, VEC3*, VEC3*);
void fn_122_D580(VEC3*, float, float, float);
void fn_122_D564(VEC3*, void*);
char* fn_8009CD44(void*);
}

static inline void finish(
    void* self, char* modules, char* input, CamMod* camMod,
    VEC3* position, VEC3* offset)
{
    void* target;
    Root* root = *(Root**)modules;
    target = *(void**)(*(char**)(input + 8) + 0x28);
    int result = camMod->get()->get();
    int value = fn_27_14DB04(__dynamic_cast(
        root->get(), 0, lbl_122_data_8B84, lbl_122_data_8BB0, 1));

    fn_27_3B5B50(self, target, value, result, position, offset);
}

extern "C" int fn_122_E7A0(void* self, char* arg1)
{
    VEC3 sp20, sp14, sp8;

    WeaponMod* weapon =
        *(WeaponMod**)(*(char**)(arg1 + 0xd8) + 0x84);

    void* first = __dynamic_cast(
        weapon->get(8), 0, lbl_122_data_7A24, lbl_122_data_8554, 0);

    if (!first)
        return 0;

    fn_27_3BA6A8(&sp20, first);

    weapon = *(WeaponMod**)(*(char**)(arg1 + 0xd8) + 0x84);

    char* second = (char*)__dynamic_cast(
        weapon->get(9), 0, lbl_122_data_78AC, lbl_122_data_8554, 0);

    if (!second)
        return 0;

    if (!g_cmAIController)
        return 0;

    char* camera = fn_8009CD44(CameraController::getInstance());

    if (!camera)
        return 0;

    float y = fn_27_8CCE0(second, 0x11000002);
    float x = fn_27_8CCE0(second, 0x11000001);

    fn_122_D580(&sp14, x, y, lbl_122_rodata_C);
    fn_122_D580(
        &sp8, lbl_122_rodata_C, lbl_122_rodata_C, lbl_122_rodata_C);
    fn_122_D564(&sp8, camera + 0x60);

    Vec3fAddPS(
        reinterpret_cast<Vec3f*>(&sp14),
        reinterpret_cast<const Vec3f*>(&sp14),
        reinterpret_cast<const Vec3f*>(&sp8));

    char* modules = *(char**)(arg1 + 0xd8);
    CamMod* camMod = *(CamMod**)(modules + 0x18);

    finish(self, modules, arg1, camMod, &sp20, &sp14);
    return 0;
}
