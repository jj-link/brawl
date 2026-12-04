#include <ft/ft_common_data_accesser.h>
#include <mt/mt_vector.h>
#pragma force_active on

class Class_8c9c {
public:
    virtual void fn_121_22F8();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual int slot15();
};
struct Fighter {
    char pad[8];
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual Class_8c9c* f4();
};
struct Modules { Fighter* fighter; };
struct Sub { char pad[0x28]; void* resource; };
struct Input {
    char pad[8];
    Sub* sub;
    char pad2[0xcc];
    Modules* modules;
};
#define A(n) virtual void a##n();
#define B(n) A(n##0) A(n##1) A(n##2) A(n##3) A(n##4) A(n##5) A(n##6) A(n##7) A(n##8) A(n##9)
struct Pad { char pad[0x3c]; };
class Self : public Pad {
public:
    B(1) B(2) B(3) B(4) B(5) B(6) B(7) B(8) B(9) B(10) B(11)
    A(x0) A(x1) A(x2) A(x3) A(x4) A(x5) A(x6)
    virtual int target();
};

extern "C" {
extern float lbl_121_rodata_C;
Vec3f* fn_121_AC08(Vec3f*, float, float, float);
void fn_27_1E1B14(void*, void*, int, void*, bool, bool, Vec3f*, unsigned int,
                 unsigned int, bool, bool, bool, int, bool, bool, int, bool, bool);

int fn_121_AA34(Self* self, Input* input) {
    ftData* data;
    Vec3f* p;
    if (self->target() == 3) {
        Vec3f position;
        Fighter* fighter = input->modules->fighter;
        void* resource = input->sub->resource;
        p = fn_121_AC08(&position, lbl_121_rodata_C, lbl_121_rodata_C, lbl_121_rodata_C);
        data = g_ftCommonDataAccesser.getData((ftKind)0x29);
        int value = fighter->f4()->slot15();
        fn_27_1E1B14(self, resource, value, *(void**)((char*)data + 0xc8), 1, 0, p, 65535,
                     65535, 0, 1, 0, -1, 0, 0, 2, 0, 0);
    } else {
        Vec3f position;
        Fighter* fighter = input->modules->fighter;
        void* resource = input->sub->resource;
        fn_27_1E1B14(self, resource, fighter->f4()->slot15(), *(void**)((char*)g_ftCommonDataAccesser.getData((ftKind)0x29) + 0xc0), 1, 0, fn_121_AC08(&position, lbl_121_rodata_C, lbl_121_rodata_C, lbl_121_rodata_C), 65535,
                     65535, 0, 1, 0, -1, 0, 0, 2, 0, 0);
    }
    return 1;
}
}
