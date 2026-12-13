#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
using nw4r::math::VEC3;
#pragma push
namespace {
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
#pragma force_active on
}
#pragma pop
namespace {
#define PSVECScale LocalScale
#define PSVECAdd LocalAdd
#define PSVECNormalize LocalNormalize
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECScale
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECDotProduct
}
static inline VEC3 scale(const VEC3& v, float k) {
    VEC3 result;
    LocalScale((const Vec*)&v, (Vec*)&result, k);
    return result;
}

class Object_vptr_0 { public: virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3(); virtual void slot4(); virtual void slot5(); virtual float slot6(); };
struct HolderInner { unsigned char pad[0x0C]; Object_vptr_0* object; };
struct Holder { unsigned char pad[0x14]; HolderInner* inner; };
struct Self { unsigned char pad0[0x18]; Holder* holder; unsigned char pad1[0x0C]; VEC3 first; VEC3 second; };
extern "C" int fn_800B5328(void*);
extern "C" void fn_8003E9B4(float*, float);
extern "C" void fn_8003E3BC(float*, VEC3*, VEC3*);
extern "C" void fn_800B6838(void*, const VEC3*);
extern "C" float lbl_805A2790, lbl_805A2794, lbl_805A2798, lbl_805A279C;
extern "C" const double lbl_805A2778;
extern "C" void fn_80100774(Self* self) {
    Holder* holder = self->holder;
    float rate = holder->inner->object->slot6();
    float t = rate / fn_800B5328(holder);
    float scaledT = t * lbl_805A2790;
    float amount = scaledT / (scaledT + (lbl_805A2794 - t));
    if (self->first.x < self->second.x) amount = -amount;
    float matrix[12];
    fn_8003E9B4(matrix, lbl_805A2798 * amount);
    VEC3 rotated;
    VEC3 result;
    VEC3 delta;
    Vec3fSub((Vec3f*)&delta, (Vec3f*)&self->first, (Vec3f*)&self->second);
    fn_8003E3BC(matrix, &delta, &rotated);
    
    
    float weight = t * lbl_805A279C;
    float blend = weight / (weight + (lbl_805A2794 - t));
    Vec3fAddPS((Vec3f*)&rotated, (Vec3f*)&rotated, (Vec3f*)&self->second);
    
    { VEC3 sum; Vec3fAddPS((Vec3f*)&sum, (const Vec3f*)&static_cast<const VEC3&>(scale(rotated, lbl_805A2794 - blend)), (const Vec3f*)&static_cast<const VEC3&>(scale(self->second, blend))); result = sum; }
    fn_800B6838(self->holder, &result);
}
