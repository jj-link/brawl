#include <mt/mt_vector.h>
#pragma force_active on

extern "C" const f32 lbl_27_rodata_7FE0[];

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual Vec3f slot3();
    virtual Vec3f slot4();
    virtual void slot5();
    virtual Object_vptr_0* slot6(int);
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
    virtual f32 slot22();
};
struct Pad { char data[8]; };
class Model : public Pad {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20(); virtual void slot21();
    virtual void slot22(int, Vec3f*, Vec3f*, Vec3f*);
};
#define SELF_D8(s) (*(char**)(*(char**)((s)+0x60)+0xd8))
extern "C" void fn_27_3B5FE4(char* self) {
    f32 ry;
    const f32* k = lbl_27_rodata_7FE0;
    Object_vptr_0* energy = ((Object_vptr_0*)*(char**)(SELF_D8(self)+0x7c))->slot6(2);
    Vec3f direction = energy->slot3();
    Vec3f rotation;
    Vec3f scale;
    Vec3f position;
    Vec3f test = energy->slot3();
    f32 zSq = test.m_z * test.m_z;
    f32 sum = test.m_x * test.m_x + test.m_y * test.m_y;
    if (k[1] == zSq + sum) {
        direction = Vec3f(k[1], k[1], k[2]);
    }
    f32 dz = direction.m_z;
    f32 dy = direction.m_y;
    f32 a = (f32)atan2(dy, dz);
    f32 b = (f32)atan2(direction.m_x, -direction.m_z);
    f32 rx = -(k[10] * a);
    ry = -(k[10] * b);
    rotation.m_z = k[1];
    rotation.m_x = rx;
    rotation.m_y = ry;
    f32 s = ((Object_vptr_0*)*(char**)(SELF_D8(self)+0xc))->slot22();
    scale.m_z = s; scale.m_y = s; scale.m_x = s;
    position = ((Object_vptr_0*)*(char**)(SELF_D8(self)+0xc))->slot4();
    ((Model*)*(char**)(SELF_D8(self)+0x4))->slot22(0, &scale, &rotation, &position);
}
