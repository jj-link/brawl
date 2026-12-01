#include <types.h>
#pragma force_active on

struct Vec3f { f32 x, y, z; };

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual Vec3f slot5();
};

struct Flag { u8 value; u8 pad[7]; };

struct Target {
    u32 pad[12];
    union {
        u32 f30;
        struct { u32 a : 9; u32 b : 10; u32 situation : 3; u32 targetLr : 1; u32 part : 4; u32 attribute : 5; } bits;
    };
    union {
        u32 f34;
        struct { u32 rest : 9; u32 noScale : 1; u32 shield : 1; u32 reflectAbsorb : 2; u32 tail : 19; } bits34;
    };
    union {
        u32 f38;
        struct { u32 serial : 16; u32 direct : 1; u32 flags : 10; u32 region : 5; } bits38;
    };
    union {
        u32 f3C;
        struct { u32 shape : 1; u32 other : 31; } bits3C;
    };
};

extern "C" void fn_27_408BC(Flag*, u32, Vec3f*, u32, u32, u32);

extern "C" void fn_27_41244(void* a, Object_vptr_0* b, Target* f, u32 d, u32 e, u32 c) {
    Flag flag;
    const Vec3f& vec = b->slot5();
    flag.value = 0;
    fn_27_408BC(&flag, c, const_cast<Vec3f*>(&vec), d, e, (u32)f);
    f->bits.b = 1023;
    f->bits.targetLr = 0;
    f->bits.part = 15;
    f->f34 = ((f->f34 & 0xFFBFFFFF) | 0x200000) & 0xFFE7FFFF;
    f->f38 = (u16)f->f38 & 0xFFFF801F;
    f->f3C = f->f3C & 0x7FFFFFFF;
}