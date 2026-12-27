#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <mt/mt_vector.h>
#pragma force_active on
extern "C" {
void* __memcpy(void*, const void*, unsigned long);
extern const float lbl_27_rodata_1FC0;
void fn_27_89D08(int, soModuleAccesser*, int, Vec2f*, Vec3f*);
}
static inline void setVector(Vec2f& v, float x, float y) {
    v.m_x = x;
    v.m_y = y;
}
extern "C" void fn_27_1613C0(int, int, const Vec2f* input,
                             soModuleAccesser* accesser) {
    Vec3f zero2;
    Vec2f speed;
    Vec2f motion;
    __memcpy(&speed, input, sizeof(speed));

    soModuleAccesser* const modules = accesser;
    float c = soValueAccesser::getConstantFloat(modules, 0xBCA, 0);
    speed.m_x = c * modules->getControllerModule().getStickX();

    float y = soValueAccesser::getConstantFloat(accesser, 0xBC9, 0);
    speed.m_y = y * soValueAccesser::getConstantFloat(accesser, 0xBC5, 0);

    Vec3f zero1(lbl_27_rodata_1FC0, lbl_27_rodata_1FC0,
                lbl_27_rodata_1FC0);
    Vec2f gravity(lbl_27_rodata_1FC0, speed.m_y);
    fn_27_89D08(1, accesser, 0, &gravity, &zero1);

    zero2.m_x = lbl_27_rodata_1FC0;
    zero2.m_y = lbl_27_rodata_1FC0;
    zero2.m_z = lbl_27_rodata_1FC0;
    setVector(motion, speed.m_x, lbl_27_rodata_1FC0);
    fn_27_89D08(2, accesser, 0, &motion, &zero2);
}
#include <types.h>
class Obj {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual float s16();
};
struct Holder { char pad[0x5C]; Obj* o; };
struct Acc { char pad[0xD8]; Holder* h; };
extern "C" void fn_27_1614D8(
    int, int, const Vec2f* input, soModuleAccesser* accesser
) {
    Vec2f speed;
    __memcpy(&speed, input, sizeof(speed));

    unsigned long constant = 0xBCA;
    float c1 = soValueAccesser::getConstantFloat(accesser, constant, 0);
    float f = ((Acc*)accesser)->h->o->s16();
    speed.m_x = c1 * f;

    float c2 = soValueAccesser::getConstantFloat(accesser, 0xBC9, 0);
    float c3 = soValueAccesser::getConstantFloat(accesser, 0xBC5, 0);
    speed.m_y = c2 * c3;

    float sx = speed.m_x;

    Vec3f rotation;
    rotation.m_x = lbl_27_rodata_1FC0;
    rotation.m_y = lbl_27_rodata_1FC0;
    rotation.m_z = lbl_27_rodata_1FC0;

    Vec2f motion;
    motion.m_x = sx;
    motion.m_y = lbl_27_rodata_1FC0;

    fn_27_89D08(2, accesser, 0, &motion, &rotation);

    Vec3f rotation2;
    rotation2.m_x = lbl_27_rodata_1FC0;
    rotation2.m_y = lbl_27_rodata_1FC0;
    rotation2.m_z = lbl_27_rodata_1FC0;

    Vec2f motion2;
    motion2.m_x = lbl_27_rodata_1FC0;
    motion2.m_y = lbl_27_rodata_1FC0;

    fn_27_89D08(0, accesser, 5, &motion2, &rotation2);
}
extern "C" {
extern const float lbl_27_rodata_1FC0;
void fn_27_89D08(int, soModuleAccesser*, int, Vec2f*, Vec3f*);
void fn_27_1615F0(int, int, const Vec2f* p, soModuleAccesser* acc) {
    const float speed = p->m_x;
    Vec2f first;
    first.m_x = speed;
    Vec3f b(lbl_27_rodata_1FC0, lbl_27_rodata_1FC0, lbl_27_rodata_1FC0);
    first.m_y = lbl_27_rodata_1FC0;
    fn_27_89D08(2, acc, 0, &first, &b);
    Vec3f other(lbl_27_rodata_1FC0, lbl_27_rodata_1FC0, lbl_27_rodata_1FC0);
    Vec2f second(lbl_27_rodata_1FC0, lbl_27_rodata_1FC0);
    fn_27_89D08(0, acc, 8, &second, &other);
}
}
