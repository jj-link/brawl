#include <cm/cm_camera_controller.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

struct Object_vptr_3c_base {
    char pad[0x3c];
};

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
    virtual void getFighterStartPos(Vec3f*, int);
};

extern "C" Object_vptr_3c* lbl_27_bss_5668;

struct Player {
    unsigned char kind;
    unsigned char state;
    char pad1[2];
    signed char flag;
    char pad2[3];
    signed char start;
    signed char facing;
    char pad3;
    unsigned char team;
    char pad4[0x50];
};

struct Game {
    char pad0[9];
    unsigned char mode;
    char pad1[9];
    unsigned char flag13;
    unsigned char flag14;
    char pad2[0x83];
    Player players[4];

    int getTeam(int i) {
        const Player* b = &players[i];
        if (flag14 == 0) {
            if (flag13 == 0) {
                return i;
            }
            return b->team;
        }
        return b->team;
    }
};

#define MIDCMP_A { CameraController* camera = CameraController::getInstance(); if (MYPOS <= half * (*(float*)((char*)camera + 0x148) + *(float*)((char*)camera + 0x14c))) return forward; return reverse; }
extern "C" float fn_27_23E890(Game* game, unsigned int player) {
    float pos[4];
    unsigned int i;
    int selected;
    float best;
    (void)1.0f;
    (void)0.0f;
    (void)-1.0f;
    (void)0.6f;
    (void)0.5f;
    (void)0.88f;
    (void)4503599627370496.0;
    (void)(2.2250738585072014e-308 * (1.0 / 4503599627370496.0));
    (void)(2.2250738585072014e-308 * (12884901894.0 / 4503599627370496.0));
    (void)(long double)(2.2250738585072014e-308 * (1.0 / 4503599627370496.0));
    (void)(2.2250738585072014e-308 * (17179869190.0 / 4503599627370496.0));
    (void)(2.2250738585072014e-308 * (42949672968.0 / 4503599627370496.0));
    (void)(2.2250738585072014e-308 * (17179869194.0 / 4503599627370496.0));
    (void)(2.2250738585072014e-308 * (42949672971.0 / 4503599627370496.0));
    (void)(2.2250738585072014e-308 * (2.0 / 4503599627370496.0));
    (void)(2.2250738585072014e-308 * (47244640264.0 / 4503599627370496.0));
    (void)(2.2250738585072014e-308 * (42949672960.0 / 4503599627370496.0));
    (void)(2.2250738585072014e-308 * (17179869189.0 / 4503599627370496.0));
    (void)(2.2250738585072014e-308 * (25769803783.0 / 4503599627370496.0));
    (void)(2.2250738585072014e-308 * (47244640266.0 / 4503599627370496.0));
    (void)(2.2250738585072014e-308 * (1065353216.0 / 4503599627370496.0));
    (void)-0.0078125018626451492;
    (void)16.0f;
#define forward (1.0f)
#define zero (0.0f)
#define reverse (-1.0f)
#define half (0.5f)

    if (lbl_27_bss_5668) {
        for (int i = 0; i < 4; i++) {
            Vec3f v;
            lbl_27_bss_5668->getFighterStartPos(&v, game->players[i].start);
            pos[i] = v.m_x;
        }
    } else {
        pos[0] = zero;
        pos[1] = zero;
        pos[2] = zero;
        pos[3] = zero;
    }

    best = 999999.0f;
    selected = -1;
#define MYPOS pos[player]

    for (i = 0; i < 4; i++) {
        if (i != player && game->players[i].state != 3 && game->players[i].kind != 0x3e) {
            if (game->getTeam(player) != game->getTeam(i) &&
                (game->players[i].flag != 0 || (unsigned int)(unsigned int)((game->mode >> 5) & 7) != 1)) {
                float d = nw4r::math::FAbs(MYPOS - pos[i]);
                if (best > d) {
                    best = d;
                    selected = i;
                }
            }
        }
    }

    if (selected == -1) {
        MIDCMP_A
    }

    {
        float d = pos[selected] - MYPOS;
        if (d < -5.0f)
            return reverse;
        if (d > 5.0f)
            return forward;
        if (forward == (float)game->players[selected].facing)
            return reverse;
        if (reverse == (float)game->players[selected].facing)
            return forward;
    }

    MIDCMP_A
}
