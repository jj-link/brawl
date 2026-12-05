#include <types.h>
#pragma force_active on

struct V2 {
    float x; float y;
    friend V2 operator-(const V2& a, const V2& b) {
        V2 r; r.x = a.x - b.x; r.y = a.y - b.y; return r;
    }
};
struct V3 { float x; float y; float z; };
struct V2C : V2 { V2C() {} V2C(float ax, float ay) { x = ax; y = ay; } };
static inline V2C subC(const V2& a, const V2& b) { V2C r; r.x = a.x - b.x; r.y = a.y - b.y; return r; }

struct ParamPrefix { char pad[8]; };

struct ParamAcc : ParamPrefix {
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual float getParamFloat(void* accesser, int id, int p3);
    virtual int getParamInt(void* accesser, int id, int p3);
};

struct Work {
    virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4();
    virtual int getInt(int id);
    virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual void m10(); virtual void m11(); virtual void m12();
    virtual float getFloat(int id);
    virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17();
    virtual int isFlag(int id);
    virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23();
    virtual ParamAcc* getParamAccesser();
};

struct Posture {
    virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5();
    virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9();
    virtual float getLr();
};

struct Kinetic {
    virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5();
    virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10();
    virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15();
    virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20();
    virtual void m21(); virtual void m22();
    virtual int getKineticType(void* owner);
};

struct Motion {
    virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5();
    virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10();
    virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15();
    virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20();
    virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24(); virtual void m25();
    virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29(); virtual void m30();
    virtual void m31(); virtual void m32(); virtual void m33(); virtual void m34(); virtual void m35();
    virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39(); virtual void m40();
    virtual void m41(); virtual void m42(); virtual void m43(); virtual void m44(); virtual void m45();
    virtual void m46(); virtual void m47(); virtual void m48(); virtual void m49(); virtual void m50();
    virtual void m51(); virtual void m52(); virtual void m53(); virtual void m54(); virtual void m55();
    virtual void m56(); virtual void m57(); virtual void m58(); virtual void m59(); virtual void m60();
    virtual void m61(); virtual void m62(); virtual void m63(); virtual void m64(); virtual void m65();
    virtual void m66(); virtual void m67(); virtual void m68();
    virtual void updateTransMoveSpeed();
    virtual u32 isTransMove();
    virtual V3 getTransMoveSpeed();
};

struct Enum {
    char pad0[8];
    Motion* motion;
    Posture* posture;
    char pad1[0x54];
    Work* work;
    char pad2[0x14];
    Kinetic* kinetic;
};

struct Accesser {
    char pad[0xd8];
    Enum* enumStart;
};

struct Energy {
    virtual void m1();
    virtual void update(Accesser* accesser);
    virtual V2 getSpeed();
    unsigned char pad4;
    unsigned char flags5;
    unsigned char state6;
    unsigned char pad7;
    V2 speed8;
    V2 next10;
    V2 pad18;
    V2 accel20;
    V2 limit28;
};

extern "C" {
extern const float lbl_110_rodata_98[4];
void fn_110_B860(V2* dst, const V2* src);
float fn_110_1526C(V2* v);
V2 fn_110_152E0(const V2* v, float scale);
float fn_110_1530C(float value);
void fn_8003DC64(V2* out, float scale, V2* in);
}

extern "C" void fn_110_14BF8(Energy* self, Accesser* accesser) {
    const float* k = lbl_110_rodata_98;

    if (!(((self->flags5 >> 7) & 1) != 0 && self->state6 != 1)) return;
    {
        {
        Enum& e = *accesser->enumStart;
        Work* work = e.work;
        Kinetic* kinetic = e.kinetic;
        Posture* posture;
        int kind = (posture = e.posture, kinetic)->getKineticType(&e);

        if (kind != 0x28) {
            if ((unsigned int)(kind - 0x26) <= 1) {
                V3 mv;
                mv.x = k[0];
                mv.y = k[0];
                mv.z = k[0];
                if (accesser->enumStart->motion->isTransMove() == 1) {
                    accesser->enumStart->motion->updateTransMoveSpeed();
                    const V3& t = accesser->enumStart->motion->getTransMoveSpeed();
                    mv.x = t.x;
                    mv.y = t.y;
                    mv.z = t.z;
                    mv.x = mv.z * accesser->enumStart->posture->getLr();
                }
                V2 d = subC(V2C(mv.x, mv.y), self->getSpeed());
                fn_110_B860(&self->next10, &d);
            } else {
                float lr; float a; float b; float c; float d; float minimum;
                ParamAcc* params = accesser->enumStart->work->getParamAccesser();
                int f1 = work->isFlag(0x22000004);
                int f2 = work->isFlag(0x22000005);
                int f3 = work->isFlag(0x22000006);
                int max = params->getParamInt(accesser, 0x5dc0, 0);
                int exceeds = max < work->getInt(0x20000001);
                lr = posture->getLr();

                V2 speed = (const V2&)self->getSpeed();
                a = fn_110_1526C(&speed);
                V2 next = self->next10;
                b = fn_110_1526C(&next);
                V2 accelIn = self->accel20;
                c = fn_110_1526C(&accelIn);
                V2 limitIn = self->limit28;
                d = fn_110_1526C(&limitIn);

                minimum = k[0];
                if (kind == 0x20) {
                    minimum = params->getParamFloat(accesser, 0xfa5, 0);
                    if (exceeds) a -= params->getParamFloat(accesser, 0xfa4, 0);
                } else if (kind == 0x21) {
                    minimum = params->getParamFloat(accesser, 0xfa8, 0);
                    if (exceeds) a -= params->getParamFloat(accesser, 0xfa7, 0);
                }
                if (a < minimum) a = minimum;

                float angle = work->getFloat(0x21000002);
                V2 dir;
                dir.x = k[1];
                dir.y = k[0];
                if (f1 || f2 || f3) {
                    fn_8003DC64(&dir, k[2] * angle, &dir);
                    float adj;
                    if (angle > k[0]) adj = params->getParamFloat(accesser, 0xfad, 0);
                    else if (angle < k[0]) adj = params->getParamFloat(accesser, 0xfae, 0);
                    else adj = k[0];
                    adj *= -angle / k[3];
                    b += adj;
                }
                dir.x *= lr;

                speed = fn_110_152E0(&dir, a);
                next = fn_110_152E0(&dir, b);
                if (kind == 0x23 || kind != 0x24 || kind != 0x25 ||
                    work->getInt(0x20000001) > params->getParamInt(accesser, 0x5dc0, 0)) {
                    accelIn = fn_110_152E0(&dir, c);
                    accelIn.x = fn_110_1530C(accelIn.x);
                    accelIn.y = fn_110_1530C(accelIn.y);
                    limitIn = fn_110_152E0(&dir, d);
                    limitIn.x = fn_110_1530C(limitIn.x);
                    limitIn.y = fn_110_1530C(limitIn.y);
                } else {
                    accelIn.x = k[0];
                    accelIn.y = k[0];
                }

                fn_110_B860(&self->speed8, &speed);
                fn_110_B860(&self->next10, &next);
                fn_110_B860(&self->accel20, &accelIn);
                fn_110_B860(&self->limit28, &limitIn);
            }
        }
        self->update(accesser);
        }
    }
}
