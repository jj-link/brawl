#pragma force_active on
#pragma pool_data on
#pragma readonly_strings on
#pragma fp_contract off

#include <types.h>
#include <gr/gr_madein.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <snd/snd_system.h>

struct GimmickBase { char pad[0x3c]; };

#define VSLOTS \
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); \
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); \
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void processCamera(); \
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); \
    virtual void s16(); virtual void renderOpa(); virtual void s18(); virtual void s19(); \
    virtual void s20(); virtual void init(); virtual void s22(); virtual void s23(); \
    virtual void s24(); virtual void s25(); virtual void s26();

class Object_vptr_3c : public GimmickBase {
public:
    VSLOTS
    virtual void slot27(bool);
    char pad40[0x130];
    f32 unk170;
};

#undef VSLOTS

struct State {
    int state;      // 0x00
    Object_vptr_3c* g;     // 0x04
    void* p8;       // 0x08
    Vec3f pos;       // 0x0C
    f32 t;          // 0x18
    f32 v1c;        // 0x1C
    f32 v20;        // 0x20
};

extern "C" {
extern const float lbl_27_rodata_3798[];
void fn_801109AC(void* p);
void fn_8011097C(void* p);

void fn_27_231274(void* owner, State* s, f32 dt) {
    struct Prefix {
        u32 fields[27];
    };
    static const Prefix prefix = {
        {
            0x41700000, 0x00000000, 0x00000000, 0x00000000, 0x00000000, 0x0000005a,
            0x00000046, 0x00000050, 0x00000032, 0x00000000, 0x00000002, 0x00000101,
            0x00000000, 0x00000000, 0x00000000, 0x00000064, 0x00000001, 0x00000003,
            0x00000000, 0x00000000, 0x00000000, 0x0000000f, 0x00000000, 0x00000001,
            0xffffffff, 0x3f860a92, 0x3f9c61ab,
        }
    };
    struct PoolMiddle {
        f32 zero;
        u32 words[26];
    };
    static const PoolMiddle mid = {
        0.0f,
        {
            0x41700000, 0x41200000, 0xc0d55555,
            0x00000000, 0x00000000, 0xffffffff,
            0xffffffff, 0xffffffff, 0xffffffff,
            0x00000000, 0xffffffff, 0x00000001,
            0x00000004, 0x00000008, 0x0000000a,
            0x0000000a, 0x00000008, 0x00000004,
            0x00000005, 0x00000005, 0xc1200000,
            0x40a00000, 0xc2c80000, 0x00000000,
            0x43300000, 0x00000000,
        }
    };
    (void)4503601774854144.0;
    (void)1.00000000f;
    (void)-25.0000000f;
    (void)0.119999997f;
    (void)20.0000000f;
    (void)0.500000000f;
    (void)3.50000000f;
    (void)0.600000024f;
    (void)-3.00000000f;
    (void)2.00000000f;
    (void)14.0000000f;
    (void)11.0000000f;
    (void)-19.5000000f;
    (void)100.000000f;
    (void)-120.000000f;
    (void)0.200000003f;
    (void)0.333333343f;
    (void)30.0000000f;
    (void)60.0000000f;
    (void)1.89999998f;
    (void)0.949999988f;
    (void)2.77777767f;
    (void)1.63333333f;
    (void)555.555542f;
    (void)0.0166666675f;
    (void)400.000000f;
    (void)480.000000f;
    (void)0.100000001f;
    (void)0.300000012f;
    int cmd = s->state;
    if (cmd == 0) return;
    Object_vptr_3c* g = s->g;
    if (g == 0) return;
    int flag = (((u8*)owner)[0x1e7] >> 2) & 1;

    switch (cmd) {
    case 1:
        if (flag != 0 && g->unk170 >= 30.0f) {
            s->state = 2;
            s->t = 60.0f;
        }
        break;
    case 2: {
        Vec3f p = s->pos;
        p.m_y += 0.95f - 1.9f * randf();
        reinterpret_cast<grMadein*>(g)->setPos(&p);
        f32 t = s->t - dt;
        s->t = t;
        if (t <= mid.zero) {
            s->t = mid.zero;
            s->v1c = 2.7777777f;
            s->v20 = mid.zero;
            s->state = 3;
            g_sndSystem->playSE(static_cast<SndID>(0x1d9c), 0, 0, 0, -1);
        }
        break;
    }
    case 3: {
        f32 a;
        f32 limit;
        f32 v;
        f32 rounded;
        f32 step;
        f32 f31;
        a = 1.6333333f * dt;
        limit = 555.55554f;
        v = s->v1c + a;
        if (v > limit) v = limit;
        a = (f32)(f64)v;
        limit = 0.016666668f;
        s->v1c = v;
        step = limit * a;
        f31 = s->v20 + step * dt;
        s->v20 = f31;
        Vec3f p = s->pos;
        p.m_y -= f31;
        reinterpret_cast<grMadein*>(g)->setPos(&p);
        if (f31 > 400.0f) {
            s->state = 4;
            s->t = 480.0f;
            reinterpret_cast<grMadein*>(g)->endEntity();
            if (s->p8 != 0) fn_801109AC(s->p8);
        }
        break;
    }
    case 4: {
        f32 t = s->t - dt;
        s->t = t;
        if (t <= mid.zero) {
            s->state = 5;
            s->t = 60.0f;
            reinterpret_cast<grMadein*>(g)->setPos(&s->pos);
            reinterpret_cast<grMadein*>(g)->startEntityAutoLoop();
            if (s->p8 != 0) fn_8011097C(s->p8);
        }
        break;
    }
    case 5: {
        f32 t = s->t - dt;
        f32 f3 = 0.1f * t;
        s->t = t;
        f32 fr = f3 - (f32)(int)f3;
        g->slot27(fr > 0.3f);
        if (s->t <= mid.zero) {
            g->slot27(true);
            s->state = 1;
            s->t = mid.zero;
        }
        break;
    }
    }
}
}
