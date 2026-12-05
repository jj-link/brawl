#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#include <math.h>

#pragma force_active on

// The checked version is a 99.7% match. Its constant-pool relocation and
// one pair of instruction positions still differ from the original.

class DispatchModule {
public:
    virtual void slot0();
    virtual void slot1();
    virtual unsigned long long slot2();
    virtual int slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6(int, int);
    virtual void slot7();
    virtual void slot8();
    virtual float slot9();
    virtual void slot10();
    virtual void slot11();
    virtual float slot12(unsigned long);
    virtual void slot13();
    virtual void slot14();
    virtual float slot15();
    virtual void slot16();
    virtual bool slot17(unsigned long);
    virtual void slot18();
    virtual void slot19(int, int);
    virtual void slot20();
    virtual int slot21();
    virtual int slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual int slot32(int);
};

class Control : public DispatchModule {
public:
    char pad04[8];
    float speedX;
    float speedY;
};

struct Pad8 {
    int a;
    int b;
};

class Obj10 : public Pad8 {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19(int, int);
};

struct Modules {
    char pad00[8];
    DispatchModule* motion;
    DispatchModule* posture;
    Obj10* obj10;
    DispatchModule* ground;
    char pad18[0x64 - 0x18];
    DispatchModule* work;
    char pad68[8];
    DispatchModule* status;
    char pad74[8];
    DispatchModule* kinetic;
};

struct Accesser {
    char pad[0xd8];
    Modules* modules;
};

struct Energy {
    char pad00[0x6c];
    Control control;
    char pad80[0x20];
    char motion[8];
    Vec2f motionSpeed;
    char padb0[8];
    Vec2f limit;
    Vec2f accel;
    Vec2f brake;
    char padd0[0x38];
    Vec2f gravitySpeed;
    Vec2f gravityAccel;
    Vec2f gravityLimit;
    Vec2f gravityBrake;
};

struct DispatchSpeed {
    float x;
    float y;
};

struct ResetCtx {
    unsigned char initialized;
    ResetCtx() {
        __memclr(&initialized, sizeof(initialized));
    }
};

extern "C" {
void* __memcpy(void*, const void*, unsigned long);
void fn_27_15FA20(int, Energy*, Accesser*);
DispatchSpeed fn_27_164B10(Accesser*, bool, bool);
float fn_27_192278(Accesser*, unsigned long);
void fn_27_89D08(int, Accesser*, int, Vec2f*, Vec3f*);
void fn_27_15CF5C(void*, float);
void fn_27_15CF90(void*, float);
void fn_27_15FBC8(int, Energy*, Vec2f*, Accesser*);
void fn_27_160268(Accesser*);
void fn_27_3BC998(void*, Energy*, Vec2f*, Accesser*);
void fn_27_3BCC80(void*, Energy*, Vec2f*, Accesser*);
void fn_27_3BCFEC(Energy*, Vec2f*, Accesser*);
void fn_27_3BD2BC(void*, Energy*, Vec2f*, Accesser*);
}

static inline float constant(Accesser* accesser, unsigned long id) {
    return soValueAccesser::getConstantFloat(
        reinterpret_cast<soModuleAccesser*>(accesser), id, 0);
}

#define Z0 0.0f
#define M1 -1.0f
#define DEG 0.017453292f
#define SET2(v, a, b) (v).m_x = (a); (v).m_y = (b)
#define SET3(v) (v).m_x = Z0; (v).m_y = Z0; (v).m_z = Z0

extern "C" void fn_27_3BBC90(int kind, Energy* energy, Accesser* accesser) {
    if (kind <= 0x63) {
        fn_27_15FA20(kind, energy, accesser);
        return;
    }

    bool flag = true;
    if (kind == 0x6b)
        flag = false;

    float x;
    Vec2f speed;
    DispatchSpeed returned = fn_27_164B10(accesser, flag, true);
    __memcpy(&speed, &returned, sizeof(speed));

    switch (kind) {
    case 0x64: {
        Vec2f g3, g2, g1, initial;
        __memcpy(&initial, &speed, sizeof(initial));
        if (accesser->modules->ground->slot3() == 0)
            initial.m_y = fn_27_192278(accesser, 0xfa0);
        else
            initial.m_y = fn_27_192278(accesser, 0xfa1);
        Vec3f zero;
        SET3(zero);
        fn_27_89D08(3, accesser, 6, &initial, &zero);
        SET2(g1, Z0, Z0);
        energy->gravitySpeed = g1;
        SET2(g2, M1, M1);
        energy->gravityAccel = g2;
        SET2(g3, M1, M1);
        energy->gravityBrake = g3;
        break;
    }
    case 0x65: {
        Vec2f g3, g2, g1, initial;
        float y = (float)sin(DEG * fn_27_192278(accesser, 0xfaf));
        y *= fn_27_192278(accesser, 0xfb0);
        float x = (float)cos(DEG * fn_27_192278(accesser, 0xfaf));
        SET2(initial, x * fn_27_192278(accesser, 0xfb0), y);
        if (accesser->modules->posture->slot9() < Z0)
            initial.m_x = -initial.m_x;
        Vec3f zero;
        SET3(zero);
        fn_27_89D08(3, accesser, 6, &initial, &zero);
        SET2(g1, Z0, Z0);
        energy->gravitySpeed = g1;
        SET2(g2, M1, M1);
        energy->gravityAccel = g2;
        SET2(g3, M1, M1);
        energy->gravityBrake = g3;
        break;
    }
    case 0x66: {
        ResetCtx ctx;
        fn_27_3BC998(&ctx, energy, &speed, accesser);
        break;
    }
    case 0x67: {
        Vec2f gravity, motion;
        Vec3f zero2, zero1;
        SET3(zero1);
        SET2(motion, Z0, Z0);
        fn_27_89D08(2, accesser, 0, &motion, &zero1);
        fn_27_15CF90(energy->motion, fn_27_192278(accesser, 0xfac));
        SET3(zero2);
        float gy = fn_27_192278(accesser, 0xfad);
        SET2(gravity, Z0, gy);
        fn_27_89D08(1, accesser, 0, &gravity, &zero2);
        float cur = energy->control.speedY;
        energy->control.speedY = cur * fn_27_192278(accesser, 0xfae);
        break;
    }
    case 0x68: {
        ResetCtx ctx;
        fn_27_3BCC80(&ctx, energy, &speed, accesser);
        break;
    }
    case 0x69: {
        Vec2f g3, g2, g1, initial;
        Vec3f zero;
        Vec3f* pz = &zero;
        SET3(zero);
        float dir = (float)(accesser->modules->posture->slot9() < Z0 ? -1 : 1);
        float cx = constant(accesser, 0xfb2);
        cx *= dir;
        SET2(initial, cx, Z0);
        fn_27_89D08(3, accesser, 0, &initial, pz);
        SET2(g1, Z0, Z0);
        energy->gravitySpeed = g1;
        SET2(g2, M1, M1);
        energy->gravityAccel = g2;
        SET2(g3, M1, M1);
        energy->gravityBrake = g3;
        break;
    }
    case 0x6a: {
        Vec2f gravity, g3, g2, g1, initial;
        Vec3f zero2, zero1;
        Vec3f* pz = &zero1;
        SET3(zero1);
        float dir = (float)(accesser->modules->posture->slot9() < Z0 ? -1 : 1);
        float cx = constant(accesser, 0xfb2);
        cx *= dir;
        SET2(initial, cx, Z0);
        fn_27_89D08(3, accesser, 0, &initial, pz);
        SET2(g1, Z0, Z0);
        energy->gravitySpeed = g1;
        SET2(g2, M1, M1);
        energy->gravityAccel = g2;
        SET2(g3, M1, M1);
        energy->gravityBrake = g3;
        float sy = speed.m_y;
        SET3(zero2);
        SET2(gravity, Z0, sy);
        fn_27_89D08(1, accesser, 0, &gravity, &zero2);
        break;
    }
    case 0x6b: {
        Vec2f gravity, g4, g3, g2, g1, initial;
        Vec3f zero2, zero1;
        fn_27_3BCFEC(energy, &speed, accesser);
        Vec3f* pz = &zero1;
        SET3(zero1);
        float dir = (float)(accesser->modules->posture->slot9() < Z0 ? -1 : 1);
        float wx = accesser->modules->work->slot12(0x21000004);
        wx *= dir;
        SET2(initial, wx, Z0);
        fn_27_89D08(3, accesser, 0, &initial, pz);
        SET2(g1, Z0, Z0);
        energy->gravitySpeed = g1;
        SET2(g2, M1, M1);
        energy->gravityAccel = g2;
        SET2(g3, constant(accesser, 0xfb8), M1);
        energy->gravityLimit = g3;
        SET2(g4, constant(accesser, 0xfba), M1);
        energy->gravityBrake = g4;
        if (accesser->modules->kinetic->slot22() != 0x6b &&
            accesser->modules->kinetic->slot22() != 0x6c &&
            accesser->modules->status->slot32(0) != 0x124 &&
            accesser->modules->status->slot32(0) != 0x120) {
            accesser->modules->ground->slot6(2, 0);
            accesser->modules->obj10->s19(5, 0);
            SET3(zero2);
            float gy = constant(accesser, 0xfb6);
            SET2(gravity, Z0, gy);
            fn_27_89D08(1, accesser, 0, &gravity, &zero2);
        }
        break;
    }
    case 0x6c: {
        ResetCtx ctx;
        fn_27_3BD2BC(&ctx, energy, &speed, accesser);
        break;
    }
    case 0x6d: {
        Vec2f g3, g2, g1;
        Vec3f zero;
        SET3(zero);
        fn_27_89D08(3, accesser, 0, &speed, &zero);
        float frame = accesser->modules->motion->slot15();
        float x = speed.m_x + speed.m_x * constant(accesser, 0xfcc);
        SET2(g1, -x / frame, Z0);
        energy->gravitySpeed = g1;
        SET2(g2, M1, M1);
        energy->gravityAccel = g2;
        SET2(g3, M1, M1);
        energy->gravityBrake = g3;
        break;
    }
    case 0x6e: {
        Vec2f g4, g3, g2, g1;
        fn_27_15FBC8(6, energy, &speed, accesser);
        SET2(g1, Z0, Z0);
        energy->gravitySpeed = g1;
        SET2(g2, Z0, M1);
        energy->gravityAccel = g2;
        SET2(g3, constant(accesser, 0xfc2), M1);
        energy->gravityLimit = g3;
        SET2(g4, M1, M1);
        energy->gravityBrake = g4;
        break;
    }
    case 0x6f: {
        Vec2f gravity, g4, g3, g2, g1, initial;
        Vec3f zero2, zero1;
        float sx = speed.m_x;
        SET3(zero1);
        SET2(initial, sx, Z0);
        fn_27_89D08(3, accesser, 6, &initial, &zero1);
        SET2(g1, Z0, Z0);
        energy->gravitySpeed = g1;
        SET2(g2, Z0, M1);
        energy->gravityAccel = g2;
        SET2(g3, constant(accesser, 0xfc3), M1);
        energy->gravityLimit = g3;
        SET2(g4, M1, M1);
        energy->gravityBrake = g4;
        float sy = speed.m_y;
        SET3(zero2);
        SET2(gravity, Z0, sy);
        fn_27_89D08(1, accesser, 0, &gravity, &zero2);
        break;
    }
    case 0x70:
        fn_27_15FBC8(2, energy, &speed, accesser);
        if (accesser->modules->kinetic->slot22() == 0x6c ||
            accesser->modules->kinetic->slot22() == 0x6a ||
            accesser->modules->kinetic->slot22() == 0x74) {
            Vec2f b, m;
            SET2(m, speed.m_x * constant(accesser, 0xfcd), Z0);
            energy->motionSpeed = m;
            SET2(b, speed.m_x * speed.m_x * constant(accesser, 0xfcd), Z0);
            energy->brake = b;
        }
        break;
    case 0x71: {
        unsigned long long c;
        Vec2f t4, t3, t2, t1;
        fn_27_15FBC8(1, energy, &speed, accesser);
        SET2(t1, speed.m_x, Z0);
        energy->motionSpeed = t1;
        SET2(t2, constant(accesser, 0xfe1), M1);
        energy->accel = t2;
        SET2(t3, constant(accesser, 0xfe2), M1);
        energy->limit = t3;
        SET2(t4, constant(accesser, 0xfe3), M1);
        energy->brake = t4;
        Control* ctl = &energy->control;
        c = ctl->slot2();
        ctl->speedX = ((float*)&c)[1] * constant(accesser, 0xfe0);
        break;
    }
    case 0x72: {
        fn_27_15FBC8(1, energy, &speed, accesser);
        char* pm = energy->motion;
        Vec2f t1(Z0, Z0);
        *(Vec2f*)(pm + 8) = t1;
        fn_27_15CF5C(pm, constant(accesser, 0xfd4));
        fn_27_15CF90(pm, constant(accesser, 0xfd5));
        x = soValueAccesser::getConstantFloat(
            reinterpret_cast<soModuleAccesser*>(accesser), 0xfd0, 0);
        if (accesser->modules->work->slot17(0x22000010))
            x = x * constant(accesser, 0xfd1);
        energy->control.speedX = x;
        energy->control.speedY = constant(accesser, 0xfd2);
        break;
    }
    case 0x73: {
        Vec2f g3, g2, g1, initial;
        Vec3f zero;
        SET3(zero);
        SET2(initial, Z0, Z0);
        fn_27_89D08(3, accesser, 6, &initial, &zero);
        SET2(g1, Z0, Z0);
        energy->gravitySpeed = g1;
        SET2(g2, M1, M1);
        energy->gravityAccel = g2;
        SET2(g3, M1, M1);
        energy->gravityBrake = g3;
        break;
    }
    case 0x74: {
        Vec2f gravity, motion;
        Vec3f zero2, zero1;
        float sx = speed.m_x;
        SET3(zero1);
        SET2(motion, sx, Z0);
        fn_27_89D08(2, accesser, 0, &motion, &zero1);
        fn_27_15CF90(energy->motion, constant(accesser, 0xfde));
        float sy = speed.m_y;
        SET3(zero2);
        SET2(gravity, Z0, sy);
        fn_27_89D08(1, accesser, 0, &gravity, &zero2);
        break;
    }
    case 0x75:
        fn_27_15FBC8(0x19, energy, &speed, accesser);
        break;
    default:
        return;
    }
    fn_27_160268(accesser);
}
