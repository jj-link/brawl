// CodeWarrior comparison: 99.7%. The remaining differences are r4 and r5
// assignments in the attack flag updates.
#include <types.h>
#include <gm/gm_global.h>
#include <gr/gr_madein.h>
#include <gr/gr_tengan_event.h>
#include <mt/mt_prng.h>
#include <nw4r/math/math_arithmetic.h>
#include <st/st_melee.h>

#pragma force_active on

struct TenganGroundBase {
    char pad[0x3c];
};

class TenganGround : public TenganGroundBase {
public:
    virtual void slot0();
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
    virtual void setStageData(void*);
};

struct AttackFields {
    int damage;
    Vec3f pos;
    float size;
    int angle, growthValue, fixedValue, baseValue;
    char pad[12];

    struct A {
        unsigned int nodeValue : 9;
        unsigned int category : 10;
        unsigned int situation : 3;
        unsigned int lr : 1;
        unsigned int part : 4;
        unsigned int attribute : 5;
    } a;

    struct B {
        unsigned int level : 2;
        unsigned int sound : 5;
        unsigned int setOffAndScale : 3;
        unsigned int shield : 1;
        unsigned int reflectAndAbsorb : 2;
        unsigned int rest : 19;
    } b;

    struct C {
        unsigned int intervalValue : 16;
        unsigned int direct : 1;
        unsigned int invalid : 2;
        unsigned int lr : 3;
        unsigned int effects : 5;
        unsigned int region : 5;
    } c;

    unsigned int shape;
};

class stTengan : public stMelee {
public:
    virtual void fn_60_1BD0(int);
    virtual void fn_60_1CA0(int);
    virtual void fn_60_1D8C(int);
    virtual void fn_60_2030(int);
    virtual void fn_60_2134(int);
    virtual void fn_60_1A88(int);

    char pad1D8[0x204 - 0x1d8];
    int mode;
    char pad208[8];
    int openingAttack;
    int openingSide;
    char pad218[4];
    grTenganEvent events[18];
};

extern "C" {
extern const char lbl_60_data_0[];
extern const f32 lbl_60_rodata_0[];
}

#define RD_BIAS (19)
#define RD(n) (rd[(n) - RD_BIAS])
#define DATA_BIAS (1)
#define DATA(n) (data + ((n) - DATA_BIAS))

#define ADD_GROUND(g, index, node, name, layer) \
    g = grMadein::create(index, DATA(node), DATA(name), static_cast<HeapType>(15)); \
    stage->addGround(g); \
    g->startup(stage->m_fileData, 0, static_cast<gfSceneRoot::LayerType>(layer)); \
    reinterpret_cast<TenganGround*>(g)->setStageData(stage->m_stageData)

#define ATTACK_FIELDS(out, at, power, radius, vector, growth, fixed, base, node, attr, soundLevel, soundAttr, interval, lrCheck) \
    { \
        AttackFields* attack = reinterpret_cast<AttackFields*>(out); \
        attack->growthValue = growth; \
        attack->fixedValue = fixed; \
        attack->baseValue = base; \
        attack->damage = power; \
        attack->angle = vector; \
        attack->a.nodeValue = node; \
        attack->size = radius; \
        attack->pos = at; \
        AttackFields::B b = attack->b; \
        AttackFields::C c = attack->c; \
        b.setOffAndScale = 0; \
        b.level = soundLevel; \
        attack->a.attribute = attr; \
        attack->a.situation = 7; \
        attack->a.category = 1023; \
        attack->a.lr = 0; \
        attack->a.part = 15; \
        b.sound = soundAttr; \
        b.shield = 1; \
        b.reflectAndAbsorb = 0; \
        attack->b = b; \
        c.direct = 0; \
        c.intervalValue = interval; \
        c.invalid = 0; \
        c.lr = lrCheck; \
        c.effects = 0; \
        attack->c = c; \
        attack->shape |= 0x80000000u; \
    }

extern "C" void fn_60_440(stTengan* self) {
    stTengan* const stage = self;
    Vec3f v;
    grMadein* g;
    soCollisionAttackData* a;
    const f32* rd = lbl_60_rodata_0 + 19;
    const char* data = lbl_60_data_0 + DATA_BIAS;

    stage->testStageParamInit(stage->m_fileData, 10);
    stage->testStageDataInit(stage->m_fileData, 20, 0x118);

    switch (g_GameGlobal->m_modeMelee->m_meleeInitData.m_subStageKind) {
    case 0:
    default:
        stage->mode = 0;
        break;
    case 1:
        stage->mode = 1;
        break;
    case 2:
        stage->mode = 2;
        break;
    }

    stage->fn_60_1BD0(0);
    stage->fn_60_1BD0(1);
    stage->fn_60_1CA0(2);
    if (stage->mode == 0) {
        stage->fn_60_1D8C(3);
    } else {
        ADD_GROUND(g, 20, 0xc, 0xc, 0);
        g->initializeEntity();
    }

    stage->fn_60_2030(4);
    stage->fn_60_2030(5);
    stage->fn_60_2134(6);
    stage->fn_60_2134(7);
    stage->fn_60_2134(8);
    stage->fn_60_2134(9);
    stage->fn_60_2134(10);
    stage->fn_60_1A88(11);
    stage->fn_60_1A88(12);
    stage->fn_60_1A88(13);
    stage->fn_60_1A88(14);
    stage->fn_60_1D8C(15);
    stage->fn_60_1D8C(16);
    stage->fn_60_1D8C(17);
    if (stage->mode == 1) {
        stage->fn_60_1D8C(18);
    } else {
        ADD_GROUND(g, 20, 0xc, 0xc, 0);
        g->initializeEntity();
    }
    if (stage->mode == 2) {
        stage->fn_60_1D8C(19);
    } else {
        ADD_GROUND(g, 20, 0xc, 0xc, 0);
        g->initializeEntity();
    }

    ADD_GROUND(g, 20, 0x14, 0x2c, 0);
    v.m_x = RD(0);
    v.m_y = RD(1);
    v.m_z = RD(0);
    g->setAttack(RD(2), &v);
    g->setAttackPreset(grMadein::Attack_Overwrite);
    a = g->getOverwriteAttackData();
    ATTACK_FIELDS(a, v, 1, RD(2), 160, 100, 70, 0, 0, 0, 1, 7, 2, 0);
    g->initializeEntity();

    ADD_GROUND(g, 20, 0x40, 0x2c, 0);
    v.m_x = RD(0);
    v.m_y = RD(3);
    v.m_z = RD(0);
    g->setAttack(RD(2), &v);
    g->setAttackPreset(grMadein::Attack_Overwrite);
    a = g->getOverwriteAttackData();
    ATTACK_FIELDS(a, v, 1, RD(2), 160, 100, 70, 0, 0, 0, 1, 7, 2, 0);
    g->initializeEntity();

    ADD_GROUND(g, 20, 0x58, 0x2c, 0);
    v.m_x = RD(4);
    v.m_y = RD(0);
    v.m_z = RD(0);
    g->setAttack(RD(2), &v);
    g->setAttackPreset(grMadein::Attack_Overwrite);
    a = g->getOverwriteAttackData();
    ATTACK_FIELDS(a, v, 1, RD(2), 361, 100, 70, 0, 0, 0, 1, 7, 2, 2);
    g->initializeEntity();

    ADD_GROUND(g, 20, 0x58, 0x2c, 0);
    v.m_x = RD(0);
    v.m_y = RD(1);
    v.m_z = RD(0);
    g->setAttack(RD(2), &v);
    g->setAttackPreset(grMadein::Attack_Overwrite);
    a = g->getOverwriteAttackData();
    ATTACK_FIELDS(a, v, 5, RD(2), 361, 150, 0, 80, 0, 0, 2, 7, 2, 2);
    g->initializeEntity();

    ADD_GROUND(g, 20, 0x58, 0x2c, 0);
    v.m_x = RD(0);
    v.m_y = RD(3);
    v.m_z = RD(0);
    g->setAttack(RD(2), &v);
    g->setAttackPreset(grMadein::Attack_Overwrite);
    a = g->getOverwriteAttackData();
    ATTACK_FIELDS(a, v, 5, RD(2), 361, 150, 0, 80, 0, 0, 2, 7, 2, 2);
    g->initializeEntity();

    ADD_GROUND(g, 20, 0x58, 0x2c, 0);
    v.m_x = RD(4);
    v.m_y = RD(0);
    v.m_z = RD(0);
    g->setAttack(RD(2), &v);
    g->setAttackPreset(grMadein::Attack_Overwrite);
    a = g->getOverwriteAttackData();
    ATTACK_FIELDS(a, v, 5, RD(2), 30, 130, 0, 120, 0, 0, 2, 7, 2, 3);
    g->initializeEntity();

    ADD_GROUND(g, 20, 0x70, 0x70, 0);
    v.m_x = RD(0);
    v.m_y = RD(0);
    v.m_z = RD(0);
    g->setAttack(RD(5), &v);
    g->setAttackPreset(grMadein::Attack_Overwrite);
    a = g->getOverwriteAttackData();
    ATTACK_FIELDS(a, v, 25, RD(6), 70, 50, 0, 90, 0, 0, 2, 7, 0, 2);
    g->initializeEntity();

    v.m_x = RD(7);
    v.m_y = RD(8);
    v.m_z = RD(0);
    g->setPos(&v);

    ADD_GROUND(g, 20, 0x80, 0x88, 0);
    g->initializeEntity();
    stage->createCollision(stage->m_fileData, 3, g);
    g->setEnableCollisionStatus(false);

    ADD_GROUND(g, 21, 0x94, 0x9c, 0);
    g->initializeEntity();
    ADD_GROUND(g, 22, 0x94, 0xa4, 0);
    g->initializeEntity();
    ADD_GROUND(g, 23, 0x94, 0xac, 0);
    g->initializeEntity();

    if (stage->mode == 2) {
        Vec3f w;
        ADD_GROUND(g, 24, 0xb4, 0xb4, 3);
        w.m_x = RD(0);
        w.m_y = RD(0);
        w.m_z = RD(0);
        g->setAttack(RD(9), &w);
        g->setAttackPreset(grMadein::Attack_Overwrite);
        a = g->getOverwriteAttackData();
        ATTACK_FIELDS(a, w, 20, RD(7), 361, 80, 0, 70, 2, 2, 2, 3, 0, 2);
        g->initializeEntity();

        ADD_GROUND(g, 25, 0xc0, 0xc8, 0);
        g->initializeEntity();
        ADD_GROUND(g, 26, 0xd0, 0xdc, 0);
        g->initializeEntity();
        ADD_GROUND(g, 27, 0xe0, 0xf0, 0);
        g->initializeEntity();
        ADD_GROUND(g, 28, 0xf8, 0x10c, 0);
        g->initializeEntity();

        ADD_GROUND(g, 20, 0x118, 0x11c, 0);
        g->setAttack(RD(10), &w);
        w.m_x += RD(2);
        g->setAttackPreset(grMadein::Attack_Overwrite);
        a = g->getOverwriteAttackData();
        g->setAttackGimmickDetails(
            a, RD(11), RD(9), RD(9), RD(9), 15, &w, 361, 80, 0, 70,
            0, 1023, 7, false, 15, soCollisionAttackData::Attribute_Cutup,
            soCollisionAttackData::Sound_Level_Large, soCollisionAttackData::Sound_Attribute_Cutup,
            false, false, false, true, false, false, 0, 0, false, false, false,
            soCollisionAttackData::Lr_Check_Lr, false, false, false, false, false,
            soCollisionAttackData::Region_None, true);
        g->initializeEntity();
    }

    stage->createCollision(stage->m_fileData, 2, 0);
    stage->initCameraParam();
    void* positions = stage->m_fileData->getData(Data_Type_Model, 100, static_cast<u16>(0xfffe));
    if (positions) {
        nw4r::g3d::ResFile res(positions);
        stage->createStagePositions(&res);
    } else {
        stage->createStagePositions();
    }
    stage->createWind2ndOnly();
    if (stage->mode == 1) {
        stage->registScnAnim(static_cast<nw4r::g3d::ResFileData*>(
            stage->m_fileData->getData(Data_Type_Scene, 1, static_cast<u16>(0xfffe))), 0);
    } else {
        stage->registScnAnim(static_cast<nw4r::g3d::ResFileData*>(
            stage->m_fileData->getData(Data_Type_Scene, 0, static_cast<u16>(0xfffe))), 0);
    }

    const f32* q = static_cast<const f32*>(stage->m_stageData);
    if (q) {
        f32 r = RD(9) - RD(12) * randf();
        if (r >= q[0x50 / 4]) {
            f32 total = q[0x5c / 4] + (q[0x54 / 4] + q[0x58 / 4]);
            f32 t = total - RD(12) * total * randf();
            f32 ab = nw4r::math::FAbs(t);
            if (ab < q[0x54 / 4]) {
                stage->openingAttack = 16;
                stage->events[14].set(q[0x60 / 4], q[0x64 / 4]);
            } else {
                if (ab < q[0x54 / 4] + q[0x58 / 4]) {
                    stage->openingAttack = 17;
                } else {
                    stage->openingAttack = 15;
                }
                stage->events[14].set(q[0x68 / 4], q[0x6c / 4]);
            }
            stage->events[13].set(q[0x48 / 4], q[0x4c / 4]);
            stage->events[13].start();
            f32 side = nw4r::math::FAbs(RD(9) - RD(12) * randf());
            if (side > RD(13)) {
                stage->openingSide = 1;
            } else {
                stage->openingSide = 0;
            }
        }

        stage->events[0].set(q[0x38 / 4], q[0x3c / 4]);
        stage->events[1].set(q[0x38 / 4], q[0x3c / 4]);
        stage->events[2].set(q[0x40 / 4], q[0x44 / 4]);
        stage->events[7].set(q[0x80 / 4], q[0x84 / 4]);
        stage->events[8].set(q[0x18 / 4], q[0x1c / 4]);
        stage->events[4].set(q[0x7c / 4], q[0x7c / 4]);
        stage->events[3].set(RD(14), RD(14));
        stage->events[5].set(RD(14), RD(15));

        switch (stage->mode) {
        case 0:
            stage->events[6].set(RD(16) + q[0xbc / 4], RD(16) + q[0xc0 / 4]);
            stage->events[9].set(q[0xc4 / 4], q[0xc8 / 4]);
            break;
        case 1:
            stage->events[10].set(RD(16) + q[0xf0 / 4], RD(16) + q[0xf4 / 4]);
            stage->events[11].set(RD(16) + q[0xf8 / 4], RD(16) + q[0xfc / 4]);
            stage->events[12].set(RD(16) + q[0xe8 / 4], RD(16) + q[0xec / 4]);
            break;
        case 2:
            stage->events[15].set(RD(0), RD(0));
            stage->events[16].set(RD(17), RD(18));
            stage->events[17].set(RD(17), RD(18));
            break;
        }
        stage->events[0].start();
    }

    stage->loadStageAttrParam(stage->m_fileData, 30);
    stage->initPosPokeTrainer(2, 0);
    stage->createObjPokeTrainer(stage->m_fileData, 0x65, DATA(0x124), stage->m_pokeTrainerPos, 0);
    stage->createObjPokeTrainer(stage->m_fileData, 0x66, DATA(0x134), stage->m_pokeTrainerPos + 2, 0);
}

#undef ADD_GROUND
#undef ATTACK_FIELDS
