#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#pragma force_active on
extern "C" {
extern const float lbl_27_rodata_1FC0;
void* __memcpy(void*, const void*, unsigned long);
void fn_27_89D08(int, soModuleAccesser*, int, Vec2f*, Vec3f*);
}
class Object_vptr_0 {
public:
virtual void slot0(); virtual void slot1(); virtual void slot2();
virtual void slot3(); virtual void slot4(); virtual void slot5();
virtual void slot6(); virtual void slot7(); virtual void slot8();
virtual float slot9();
};
static inline void setVector(Vec2f& v, float x, float y) { v.m_x=x; v.m_y=y; }
static inline void copyVector(Vec2f& v, long long raw) { *(long long*)&v = raw; }
extern "C" void fn_27_163DA4(int, int, const Vec2f* input, soModuleAccesser* accesser) {
Vec2f speed;
__memcpy(&speed, input, sizeof(speed));
soModuleAccesser* const modules = accesser;
float scale = soValueAccesser::getConstantFloat(modules, 0xC09, 0);
float x = scale * modules->getPostureModule().getLr();
setVector(speed, x, speed.m_y);
Vec3f zero2;
Vec2f motion;
Vec3f zero1(lbl_27_rodata_1FC0,lbl_27_rodata_1FC0,lbl_27_rodata_1FC0);
Vec2f gravity(lbl_27_rodata_1FC0,speed.m_y);
fn_27_89D08(1,accesser,0,&gravity,&zero1);
zero2.m_x=lbl_27_rodata_1FC0;
zero2.m_y=lbl_27_rodata_1FC0;
zero2.m_z=lbl_27_rodata_1FC0;
setVector(motion,speed.m_x,lbl_27_rodata_1FC0);
fn_27_89D08(2,accesser,0,&motion,&zero2);
}
#include <mt/mt_vector.h>
extern "C" {
extern const float lbl_27_rodata_1FC0;
void fn_27_89D08(int, soModuleAccesser*, int, Vec2f*, Vec3f*);
}
static inline void initSpeed(soModuleAccesser* accesser, const Vec2f* in, Vec2f& speed) {
    Vec2f::copy(speed, *in);
    speed.m_x *= soValueAccesser::getConstantFloat(accesser, 0xC94, 0);
}
extern "C" void fn_27_163E98(int, int, const Vec2f* in, soModuleAccesser* accesser) {
    Vec2f speed;
    initSpeed(accesser, in, speed);
    speed.m_y = speed.m_y * soValueAccesser::getConstantFloat(accesser, 0xC95, 0);
    Vec2f b;
    Vec2f a;
    Vec3f r2;
    Vec3f r1;
    r1.m_x = lbl_27_rodata_1FC0;
    r1.m_y = lbl_27_rodata_1FC0;
    r1.m_z = lbl_27_rodata_1FC0;
    a.m_x = lbl_27_rodata_1FC0;
    a.m_y = speed.m_y;
    fn_27_89D08(1, accesser, 0, &a, &r1);
    float z = lbl_27_rodata_1FC0;
    float bx = speed.m_x;
    r2.m_x = z;
    r2.m_y = z;
    r2.m_z = z;
    b.m_x = bx;
    b.m_y = z;
    fn_27_89D08(2, accesser, 2, &b, &r2);
}
