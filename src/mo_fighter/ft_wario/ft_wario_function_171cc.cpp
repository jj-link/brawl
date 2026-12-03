#pragma force_active on

struct Vec2 {
    float x, y;
};

struct Work {
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual float getFloat(int);
    virtual void setFloat(float, int);
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual bool isFlag(int);
    virtual void onFlag(int);
    virtual void offFlag(int);
};

struct Motion {
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17();
    virtual float x();
    virtual void v19();
    virtual float y();
};

struct Posture {
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual float dir();
};

struct Energy {
    virtual void v2();
    virtual void v3();
    virtual unsigned long long speed();
    char flags[4];
    float val;
    char pad[4];
    float x, y;
};

struct Kinetic {
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void* getEnergy(int);
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void change(int, void*);
};

struct Status {
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void change(int, void*);
};

struct Ground {
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void set(int, int);
};

struct Sound {
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void play(int, int);
};

struct Attack {
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual void scale(float);
};

struct Model {
    char pad[8];
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void set(int, int);
};

struct Modules {
    char pad0[8];
    Attack* attack;
    Posture* posture;
    Model* model;
    Ground* ground;
    char pad1[0x38];
    Sound* sound;
    char pad2[8];
    Motion* motion;
    char pad3[4];
    Work* work;
    char pad4[8];
    Status* status;
    char pad5[8];
    Kinetic* kinetic;
};

struct Accesser {
    char pad[8];
    void* object;
    char pad2[0xcc];
    Modules* modules;
};

struct Params {
    char pad[0xc];
    float a, c, b, d, unused, e;
    char pad2[0x1c];
    float hi, lo, threshold, steer, launch, control;
    char pad3[4];
    float max, rate, step;
    char pad4[0x2c];
    float soundOn, soundOff;
};

struct Fighter {
    char pad[0x2980];
    Params* param;
};

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
float fn_110_1530C(float);
float fn_110_1526C(Vec2*);

extern const unsigned char lbl_110_data_5EF0[];
extern const unsigned char lbl_110_data_212C[];
extern const unsigned char lbl_110_data_60DC[];
extern const unsigned char lbl_110_data_168C[];
extern const unsigned char lbl_110_data_6EB0[];

void fn_110_171CC(void*, Accesser* accesser) {
    Motion* motion;
    Posture* pp;
    Modules* m = accesser->modules;
    Work* work = m->work;
    motion = m->motion;
    Ground* ground = m->ground;
    Kinetic* kinetic = m->kinetic;
    pp = m->posture;
#define posture (*pp)
    Status* status = m->status;
    Attack* attack = m->attack;
    Model* model = m->model;

    const Params* p = ((Fighter*)__dynamic_cast(
        accesser->object, 0x3c, lbl_110_data_5EF0,
        lbl_110_data_212C, 1))->param;

    bool up = work->isFlag(0x22000004);
    bool down = work->isFlag(0x22000005);
    bool locked = work->isFlag(0x22000006);
    float value = work->getFloat(0x21000000);
    float target = work->getFloat(0x21000002);
    float prev = work->getFloat(0x21000003);
    float stick = motion->x();
    float vertical = motion->y();
    float dir = posture.dir();

    Energy* e = (Energy*)__dynamic_cast(
        kinetic->getEnergy(0), 0, lbl_110_data_60DC,
        lbl_110_data_168C, 1);
    Energy* e1 = (Energy*)__dynamic_cast(
        kinetic->getEnergy(1), 0, lbl_110_data_6EB0,
        lbl_110_data_168C, 1);

    bool launch = false;
    float power = 0.0f;
    float tiny = 1.17549435e-38f;

    if (work->isFlag(0x22000002)) {
        if (up || down) {
            float diff = fn_110_1530C(value - target);
            if (diff > p->threshold && !work->isFlag(0x22000007)) {
                work->onFlag(0x22000007);
                float scaled = diff / 90.0f;
                power = scaled * p->launch;
                launch = true;
            }
        }
        work->offFlag(0x22000002);
    } else if (locked) {
        work->offFlag(0x22000007);
        float diff = target - prev;
        if (diff > p->threshold) {
            float scaled = diff / 90.0f;
            power = scaled * p->launch;
            launch = true;
        }
    }

    if (launch) {
        e1->val = power;
        e1->flags[1] |= 0x80;
        kinetic->change(0x21, accesser);
        ground->set(2, 0);
        model->set(5, 0);
        work->offFlag(0x22000004);
        work->offFlag(0x22000005);
        work->offFlag(0x22000006);
    } else if (up || down || locked) {
        float amount = 0.0f;
        if (down && vertical > amount) {
            amount = p->rate * vertical;
            if (amount > p->max)
                amount = p->max;
        }

        if (amount > p->step) {
            status->change(3, accesser);
            value += amount;
        } else {
            float x = 0.0f;
            if (dir == (float)(stick < 0.0f ? -1 : 1))
                x = p->control * stick;

            Vec2 vec;
            vec.x = x;
            vec.y = 0.0f;
            e->x = vec.x;
            e->y = vec.y;

            if (!work->isFlag(0x2200000c) &&
                stick * dir >= p->soundOn) {
                work->onFlag(0x2200000c);
                accesser->modules->sound->play(0x12ba, 0);
            } else if (work->isFlag(0x2200000c) &&
                       fn_110_1530C(stick) <= p->soundOff) {
                work->offFlag(0x2200000c);
            }

            if (locked) {
                if (value > target) {
                    value -= p->step;
                    if (value < target)
                        value = target;
                } else if (value < target) {
                    value += p->step;
                    if (value > target)
                        value = target;
                }
            } else if (!up && down) {
                value -= p->step;
                if (locked) {
                    if (value < target)
                        value = target;
                } else if (value < -45.0f) {
                    value = -45.0f;
                }
            } else if (!down && up) {
                value += p->step;
                if (locked) {
                    if (value > target)
                        value = target;
                } else if (value > 45.0f) {
                    value = 45.0f;
                }
            }

            if (locked && 0.0f != fn_110_1530C(stick) &&
                dir != (float)(stick < 0.0f ? -1 : 1)) {
                status->change(5, accesser);
            }
        }
    } else {
        if (dir == (float)(stick < 0.0f ? -1 : 1)) {
            value -= p->steer * fn_110_1530C(stick);
            if (value < -45.0f)
                value = -45.0f;
        } else if (fn_110_1530C(stick) > 0.0f) {
            value += p->steer * fn_110_1530C(stick);
            if (value > 45.0f)
                value = 45.0f;
        }
    }

    work->setFloat(value, 0x21000000);

    union {
        unsigned long long bits;
        Vec2 vec;
    } v;
    v.bits = e->speed();
    float length = fn_110_1526C(&v.vec);
    float range;

    if (up || down) {
        length -= p->b;
        range = p->a - p->b;
    } else {
        length -= p->e;
        range = p->d - p->e;
    }

    if (length < 0.0f)
        length = 0.0f;
    else if (length > range)
        length = range;

    float t = length / range;
    float rate = p->lo + t * (p->hi - p->lo);
    attack->scale(rate);
}
}
