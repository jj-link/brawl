#include <mt/mt_prng.h>
#include <gm/gm_global.h>
#pragma force_active on

struct Object_vptr_3c_base { char pad[0x3c]; };
class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void slot6();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void slot12();
    virtual void processEffect();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void slot20();
    virtual void init();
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
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual void slot91();
    virtual void slot92();
    virtual void slot93();
    virtual void slot94();
    virtual void slot95();
    virtual void slot96();
    virtual void slot97();
    virtual void slot98();
    virtual void slot99();
    virtual void slot100();
    virtual void slot101();
    virtual void slot102();
    virtual void slot103();
    virtual void slot104();
    virtual void slot105();
    virtual void slot106();
    virtual void slot107();
    virtual void slot108();
    virtual void slot109();
    virtual void slot110();
    virtual void slot111();
    virtual void slot112();
    virtual void slot113();
    virtual void slot114();
    virtual void slot115();
    virtual void slot116();
    virtual void slot117();
    virtual void slot118();
    virtual void slot119();
    virtual void slot120();
    virtual void slot121();
    virtual void slot122();
    virtual void slot123();
    virtual void slot124();
    virtual void slot125();
    virtual void slot126();
    virtual void slot127();
    virtual void slot128();
    virtual void slot129(int);
    virtual void slot130(int);
    unsigned char pad40[0x168 - 0x40];
    unsigned char state;
    unsigned char pad169[3];
    float timer;
    unsigned char pad170[0x1b0 - 0x170];
    int player;
    unsigned char pad1b4[8];
    unsigned char kind;
    unsigned char pad1bd[8];
    unsigned char phase;
};

#pragma opt_common_subs off
extern "C" void fn_70_3734(Object_vptr_3c* self, float delta) {
    (void)0.0f;
    (void)90.0f;
    (void)600.0f;
    (void)-2.1f;
    (void)150.0f;
    (void)120.0f;
    (void)100.0f;
    (void)0.4f;
    (void)180.0f;
    (void)0.3f;
    (void)300.0f;
    (void)0.3333333432674408f;
    (void)0.6666666865348816f;
    (void)4.0f;
    (void)1.40625f;
    (void)0.5f;
    (void)60.0f;
    (void)60.5f;
    (void)2.0f;
    (void)75.0f;
    (void)0.75f;
    (void)105.0f;
    (void)0.25f;
    (void)1.0e-5f;
    (void)0.125f;
    (void)30.0f;
    (void)-30.0f;
    (void)1.0f;
    (void)4503599627370496.0;
    (void)-90.0f;
    (void)8.0f;
    const float zero = 0.0f;
    self->timer -= delta;
    if (self->timer < zero)
        self->timer = zero;
    switch (self->state) {
    case 0:
        if (zero == self->timer) {
            if (randf() > 0.5f) {
                float t = 60.5f * randf();
                self->state = 1;
                self->timer = 60.0f + t;
            } else {
                switch ((int)self->phase) {
                case 0: goto phase0;
                case 1: goto phase1;
                case 6: goto phase6;
                case 7: break;
                }
                break;
            phase0:
                self->state = 10;
                break;
            phase1:
                self->state = 20;
                break;
            phase6:
                self->state = 40;
            }
        }
        break;
    case 1:
        if (zero == self->timer)
            self->state = 0;
        if (self->player != -1) {
            gmGlobalModeMelee* mode = g_GameGlobal->m_modeMelee;
            if (mode) {
                gmResultInfo* result = g_GameGlobal->m_resultInfo;
                if (result) {
                    gmPlayerResultInfo* player = &result->m_playersResultInfo[mode->m_playersInitData[self->player].m_playerNo];
                    switch ((int)self->kind) {
                    case 0:
                    case 2:
                    case 6:
                    case 7:
                        if (player->m_rank == 0) {
                            self->slot129(5);
                            self->slot130(2);
                        }
                        break;
                    }
                }
            }
        }
        break;
    case 10:
        self->slot129(1);
        self->timer = 2.0f;
        self->state++;
        break;
    case 11:
        if (zero == self->timer) {
            self->slot129(2);
            self->timer = 2.0f;
            self->state++;
        }
        break;
    case 12:
        if (zero == self->timer) {
            self->slot129(1);
            self->timer = 2.0f;
            self->state++;
        }
        break;
    case 13:
        if (zero == self->timer) {
            self->slot129(0);
            float t = 0.75f * randf();
            self->state = 0;
            self->timer = 75.0f + t;
        }
        break;
    case 20:
        self->slot129(2);
        self->timer = 2.0f;
        self->state++;
        break;
    case 21:
        if (zero == self->timer) {
            self->slot129(1);
            float t = 0.5f * randf();
            self->state = 0;
            self->timer = 90.0f + t;
        }
        break;
    case 30:
        self->slot129(2);
        self->timer = 2.0f;
        self->state++;
        break;
    case 31:
        if (zero == self->timer) {
            self->slot129(4);
            float t = 0.25f * randf();
            self->state = 0;
            self->timer = 105.0f + t;
        }
        break;
    case 40:
        self->slot129(7);
        self->timer = 2.0f;
        self->state++;
        break;
    case 41:
        if (zero == self->timer) {
            self->slot129(6);
            float t = 0.5f * randf();
            self->state = 0;
            self->timer = 120.0f + t;
        }
        break;
    }
}
