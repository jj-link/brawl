#pragma force_active on
#include <ft/ft_common_data_accesser.h>
#include <mt/mt_vector.h>

class Object_vptr_0 {
public:
    virtual void fn_93_22F8();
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
    virtual Object_vptr_0* f4();
};
struct Modules { Fighter* fighter; };
struct Sub { char pad[0x28]; void* resource; };
struct Input {
    char pad[8];
    Sub* sub;
    char pad2[0xcc];
    Modules* modules;
};
class Self {
public:
    char pad[0x3c];
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5();
    virtual void m6();
    virtual void m7();
    virtual void m8();
    virtual void m9();
    virtual void m10();
    virtual void m11();
    virtual void m12();
    virtual void m13();
    virtual void m14();
    virtual void m15();
    virtual void m16();
    virtual void m17();
    virtual void m18();
    virtual void m19();
    virtual void m20();
    virtual void m21();
    virtual void m22();
    virtual void m23();
    virtual void m24();
    virtual void m25();
    virtual void m26();
    virtual void m27();
    virtual void m28();
    virtual void m29();
    virtual void m30();
    virtual void m31();
    virtual void m32();
    virtual void m33();
    virtual void m34();
    virtual void m35();
    virtual void m36();
    virtual void m37();
    virtual void m38();
    virtual void m39();
    virtual void m40();
    virtual void m41();
    virtual void m42();
    virtual void m43();
    virtual void m44();
    virtual void m45();
    virtual void m46();
    virtual void m47();
    virtual void m48();
    virtual void m49();
    virtual void m50();
    virtual void m51();
    virtual void m52();
    virtual void m53();
    virtual void m54();
    virtual void m55();
    virtual void m56();
    virtual void m57();
    virtual void m58();
    virtual void m59();
    virtual void m60();
    virtual void m61();
    virtual void m62();
    virtual void m63();
    virtual void m64();
    virtual void m65();
    virtual void m66();
    virtual void m67();
    virtual void m68();
    virtual void m69();
    virtual void m70();
    virtual void m71();
    virtual void m72();
    virtual void m73();
    virtual void m74();
    virtual void m75();
    virtual void m76();
    virtual void m77();
    virtual void m78();
    virtual void m79();
    virtual void m80();
    virtual void m81();
    virtual void m82();
    virtual void m83();
    virtual void m84();
    virtual void m85();
    virtual void m86();
    virtual void m87();
    virtual void m88();
    virtual void m89();
    virtual void m90();
    virtual void m91();
    virtual void m92();
    virtual void m93();
    virtual void m94();
    virtual void m95();
    virtual void m96();
    virtual void m97();
    virtual void m98();
    virtual void m99();
    virtual void m100();
    virtual void m101();
    virtual void m102();
    virtual void m103();
    virtual void m104();
    virtual void m105();
    virtual void m106();
    virtual void m107();
    virtual void m108();
    virtual void m109();
    virtual void m110();
    virtual void m111();
    virtual void m112();
    virtual void m113();
    virtual void m114();
    virtual void m115();
    virtual void m116();
    virtual int m117();
};
extern "C" {
extern float lbl_93_rodata_C;
Vec3f* fn_93_AC0C(Vec3f*, float, float, float);
void fn_27_1E1B14(void*, void*, int, void*, bool, bool, Vec3f*, unsigned int,
                 unsigned int, bool, bool, bool, int, bool, bool, int, int, bool);
}

extern "C" {
int fn_93_AA34(Self* self, Input* input) {
    Vec3f position1;
    Vec3f* p;
    int kind = self->m117();
    if (kind == 5) {
        Fighter* fighter = input->modules->fighter;
        void* resource = input->sub->resource;
        p = fn_93_AC0C(&position1, lbl_93_rodata_C, lbl_93_rodata_C, lbl_93_rodata_C);
        ftData* data = g_ftCommonDataAccesser.getData((ftKind)2);
        int value = fighter->f4()->slot15();
        fn_27_1E1B14(self, resource, value, *(void**)((char*)data + 0xc8), 1, 0, p, 65535, 65535, 0, 1, 0, -1, 0, 0, 3, 255, 0);
    } else {
        Fighter* fighter = input->modules->fighter;
        void* resource = input->sub->resource;
        Vec3f position;
        fn_27_1E1B14(self, resource, fighter->f4()->slot15(), *(void**)((char*)g_ftCommonDataAccesser.getData((ftKind)2) + 0xc0), 1, 0, fn_93_AC0C(&position, lbl_93_rodata_C, lbl_93_rodata_C, lbl_93_rodata_C), 65535, 65535, 0, 1, 0, -1, 0, 0, 2, 0, 0);
    }
    return 1;
}
}
