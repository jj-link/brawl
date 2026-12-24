#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>

#pragma force_active on

class soNullable {
public:
    virtual void isNull();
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
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual unsigned int slot42();
    virtual int slot43(int);
    virtual int slot44(int);
};

class Class_1250 {
public:
    virtual void fn_27_13C90();
    virtual void fn_27_14068();
    virtual void fn_27_140C0();
    virtual void fn_27_1412C();
    virtual void fn_27_14134();
    virtual void fn_27_14370();
    virtual void fn_27_14A28();
    virtual void fn_27_14A30();
    virtual void fn_27_14A38();
    virtual void fn_27_14A48();
    virtual unsigned int fn_27_14A68(
        Vec3f*, Vec3f*, Vec3f*, Vec3f*, int, int);
    virtual void fn_27_14AD8(
        Vec3f*, Vec3f*, Vec3f*, Vec3f*, int, unsigned int);
    virtual void fn_27_14A60();
    virtual void fn_27_14D08();
    virtual void fn_27_14EDC();
    virtual void fn_27_14D00();
    virtual void fn_27_14B80();
    virtual void fn_27_14B88();
    virtual void fn_27_16A70();
    virtual void fn_27_16AB8();
    virtual void fn_27_1CBB4();
    virtual void fn_27_14A20();
    virtual void fn_27_1CBAC();
    virtual void fn_27_1CBA4();
    virtual void fn_27_14B98();
    virtual void fn_27_14B90();
    virtual void fn_27_1CB88();
    virtual void fn_27_14CF8();
    virtual void fn_27_16778();
    virtual void fn_27_1688C();
    virtual void fn_27_1C2E4();
    virtual void fn_27_1BC08();
    virtual void fn_27_1BCF0();
    virtual void fn_27_16AE0();
    virtual void fn_27_15604();
    virtual void fn_27_16CA8();
    virtual void fn_27_16CB0();
    virtual void fn_27_1CB80();
    virtual void fn_27_16CB8();
    virtual void fn_27_16CC0();
    virtual void fn_27_16E88();
    virtual void fn_27_16FB4();
    virtual void fn_27_170A8();
    virtual void fn_27_171D0();
    virtual void fn_27_1CB6C();
};

class Ground {
public:
    char pad[8];

    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3();
    virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7();
    virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11();
    virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
    virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19();
    virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
    virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27();
    virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31();
    virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35();
    virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39();
    virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43();
    virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47();
    virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51();
    virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55();
    virtual void a56(); virtual void a57(); virtual void a58(); virtual void a59();
    virtual void a60(); virtual void a61(); virtual void a62(); virtual void a63();
    virtual void a64(); virtual void a65(); virtual void a66(); virtual void a67();
    virtual void a68(); virtual void a69(); virtual void a70(); virtual void a71();
    virtual void a72(); virtual void a73(); virtual void a74(); virtual void a75();
    virtual void a76(); virtual void a77(); virtual void a78(); virtual void a79();
    virtual void a80(); virtual void a81(); virtual void a82(); virtual void a83();
    virtual void a84(); virtual void a85(); virtual void a86(); virtual void a87();
    virtual void a88(); virtual void a89(); virtual void a90(); virtual void a91();
    virtual void a92(); virtual void a93(); virtual void a94(); virtual void a95();
    virtual void a96(); virtual void a97(); virtual void a98(); virtual void a99();
    virtual void a100(); virtual void a101(); virtual void a102(); virtual void a103();
    virtual void a104(); virtual void a105(); virtual void a106(); virtual void a107();
    virtual void a108(); virtual void a109(); virtual void a110(); virtual void a111();
    virtual void a112(); virtual void a113(); virtual void a114(); virtual void a115();
    virtual void a116(); virtual void a117(); virtual void a118(); virtual void a119();
    virtual void a120(); virtual void a121();

    virtual unsigned int ray(Vec3f*, Vec3f*, Vec3f*, Vec3f*, int);
};

struct Modules {
    char pad0[0x10];
    Ground* ground;
    char pad1[0x4c];
    soNullable* status;
    char pad2[0x34];
    Class_1250* collision;
};

struct Fighter {
    char pad[0xd8];
    Modules* modules;
};

struct Data {
    int ids[4];
    char pad[8];
    int type;
    float angle;
};

class Self {
public:
    virtual void a0();
    virtual int test(Fighter*, int, int);
    virtual Vec3f end(Fighter*, int);
    virtual Vec3f start(Fighter*);

    Data* data;
};

extern "C" {
float fn_8003DDD0(const Vec2f*, const Vec2f*);
}

inline void multiplyComponents(register Vec3f* out, register const Vec3f* lhs,
                               register const Vec3f* rhs) {
    register f32 xy, z, rhsXY, rhsZ, prodXY, prodZ;
    asm { psq_l xy, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l z, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_mul prodXY, xy, rhsXY }
    asm { ps_mul prodZ, z, rhsZ }
    asm { psq_st prodXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st prodZ, Vec3f.m_z(out), 1, 0 }
}

inline void addOffset(register Vec3f* out, register const Vec3f* offset) {
    register f32 xy, z, dxdy, dz, sumXY, sumZ;
    asm { psq_l z, Vec3f.m_z(out), 1, 0 }
    asm { psq_l dz, Vec3f.m_z(offset), 1, 0 }
    asm { ps_add sumZ, z, dz }
    asm { psq_l xy, Vec3f.m_x(out), 0, 0 }
    asm { psq_l dxdy, Vec3f.m_x(offset), 0, 0 }
    asm { ps_add sumXY, xy, dxdy }
    asm { psq_st sumXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st sumZ, Vec3f.m_z(out), 1, 0 }
}

inline void subtractPositions(register Vec3f* out, register const Vec3f* lhs,
                              register const Vec3f* rhs) {
    register f32 deltaZ, deltaXY, rhsZ, lhsZ, rhsXY, lhsXY;
    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsXY, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l rhsZ, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub deltaXY, lhsXY, rhsXY }
    asm { ps_sub deltaZ, lhsZ, rhsZ }
    asm { psq_st deltaXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st deltaZ, Vec3f.m_z(out), 1, 0 }
}

extern "C" int fn_27_A91A0(Self* self, Fighter* fighter, int arg) {
    if (-100.0f == self->data->angle) {
        if (!fighter->modules->status->slot43(1))
            return 1;
    } else if (-101.0f == self->data->angle) {
        if (fighter->modules->status->slot42() == 1 &&
            !fighter->modules->status->slot43(1))
            return 1;
    } else if (-102.0f == self->data->angle) {
        if (!fighter->modules->status->slot44(1))
            return 1;
    } else if (-103.0f == self->data->angle) {
        if (fighter->modules->status->slot42() == 1 &&
            !fighter->modules->status->slot44(1))
            return 1;
    }

    for (int i = 0; i < 4; i++) {
        int id = self->data->ids[i];
        if (id == -1 || !self->test(fighter, id, arg))
            continue;

        int type = self->data->type;
        if (type == 0)
            return 1;
        if ((unsigned int)(type - 1) > 1)
            continue;

        Vec3f initial = self->start(fighter);
        Vec3f target = self->end(fighter, arg);
        int flag = 1;
        if (self->data->type == 2)
            flag = 0;

        unsigned int hit = 1;
        Vec3f pos = initial;
        Vec3f point, normal, delta;

        do {
            subtractPositions(&delta, &target, &pos);

            if (fighter->modules->collision->fn_27_14A68(
                    &pos, &delta, &point, &normal, flag, 1) == 1) {
                hit = 1;
            } else if (fighter->modules->collision->fn_27_14A68(
                           &pos, &delta, &point, &normal, flag, 0) == 1) {
                hit = 0;
            } else {
                unsigned int old = hit;
                hit = fighter->modules->ground->ray(
                    &pos, &delta, &point, &normal, flag);
                if (old == 1) {
                    fighter->modules->collision->fn_27_14AD8(
                        &pos, &delta, &point, &normal, flag, hit);
                }
            }

            if (hit == 1 &&
                !(*(nw4r::math::VEC3*)&pos == *(nw4r::math::VEC3*)&point) &&
                self->data->angle >= 0.0f) {
                float angle = 57.29578f *
                    fn_8003DDD0(&Vec2f(normal.m_x, normal.m_y),
                                &Vec2f(-delta.m_x, -delta.m_y));

                if (!(angle > 90.0f) &&
                    !(angle < 0.0f) &&
                    90.0f - angle <= self->data->angle) {
                    hit = 0;
                    pos = point;
                    Vec3f product;
                    Vec3f scale(0.0f, 3.0f, 0.0f);
                    multiplyComponents(&product, &normal, &scale);
                    addOffset(&pos, &product);
                    continue;
                }
            }
            break;
        } while (1);

        if (!hit)
            return 1;
    }

    return 0;
}