#include <gf/gf_archive.h>
#include <gm/gm_global.h>
#include <gr/gr_gimmick.h>
#include <gr/gr_madein.h>
#include <gr/gr_tengan_event.h>
#include <gr/ground.h>
#include <memory.h>
#include <mt/mt_vector.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <so/collision/so_collision_attack_part.h>
#include <st/st_melee.h>
#include <st/stage.h>
#include <types.h>
#pragma force_active on

extern "C" const char lbl_84_data_0[];
extern "C" const float lbl_84_rodata_0[];
extern "C" s32 fn_27_2249E0(Stage* stage);
extern "C" void fn_84_219C(Stage* stage);
extern "C" void fn_84_2AC8(Stage* stage);

struct IdList {
    void* m_buf;
    char m_pad[0xF0];
    s32 m_count;
    s32 m_ids[10];
    IdList(void* buf, s32 count) {
        m_buf = buf;
        m_count = count;
        for (int i = 0; i < 10; i++) {
            m_ids[i] = -1;
        }
    }
    void init(void* buf, s32 count) {
        m_buf = buf;
        m_count = count;
        for (int i = 0; i < 9; ++i) m_ids[i] = -1;
        m_ids[9] = -1;
    }
};

struct ZebesLists {
    char m_pad[0x4D0];
    IdList m_list1;
    IdList m_list2;
};

struct AtkBits {
    unsigned int m_nodeIndex : 9;
    unsigned int m_targetCategory : 10;
    unsigned int m_targetSituation : 3;
    unsigned int m_targetLr : 1;
    unsigned int m_targetPart : 4;
    unsigned int m_attribute : 5;
    unsigned int m_soundLevel : 2;
    unsigned int m_soundAttribute : 5;
    unsigned int m_isClankable : 1;
    unsigned int m_unk2 : 1;
    unsigned int m_unk3 : 1;
    unsigned int m_isShieldable : 1;
    unsigned int m_isReflectable : 1;
    unsigned int m_isAbsorbable : 1;
    unsigned int m_subShield : 9;
    unsigned int m_pad1 : 10;
    unsigned int m_serialHitFrame : 16;
    unsigned int m_isDirect : 1;
    unsigned int m_isInvalidInvincible : 1;
    unsigned int m_isInvalidXlu : 1;
    unsigned int m_lrCheck : 3;
    unsigned int m_isCatch : 1;
    unsigned int m_noTeam : 1;
    unsigned int m_noHitStop : 1;
    unsigned int m_noEffect : 1;
    unsigned int m_noTransaction : 1;
    unsigned int m_region : 5;
    unsigned int m_shapeType : 1;
    unsigned int m_pad2 : 31;
};

extern "C" void fn_84_548(stMelee* self) {
    Ground* gnd;
    const float* rodata;
    const char* data;
    data = lbl_84_data_0;
    rodata = lbl_84_rodata_0;
    char* sb = (char*)self;

    self->testStageParamInit(self->m_fileData, 0xA);
    u8* modeMelee = (u8*)g_GameGlobal->m_modeMelee;
    if ((((u32)modeMelee[8] >> 2) & 0x3F) == 7 && modeMelee[0x10] == 0x2A) {
        *(u8*)(sb + 0x1D8) |= 0x80;
    }
    ((stCollisionWork*)(sb + 0x1E0))->initialize();
    *(s16*)(sb + 0x1EC) = 6;
    *(s8*)(sb + 0x1EE) = 0;

    self->addGround(grMadein::create(0, data + 0xA4, data + 0xA8, Heaps::StageInstance));
    self->addGround(grMadein::create(1, data + 0xA4, data + 0xB0, Heaps::StageInstance));
    self->addGround(grMadein::create(2, data + 0xA4, data + 0xBC, Heaps::StageInstance));
    self->addGround(grMadein::create(3, data + 0xA4, data + 0xC8, Heaps::StageInstance));
    self->addGround(grMadein::create(4, data + 0xA4, data + 0xD4, Heaps::StageInstance));
    self->addGround(grMadein::create(5, data + 0xA4, data + 0xE0, Heaps::StageInstance));
    self->addGround(grMadein::create(6, data + 0xA4, data + 0xF0, Heaps::StageInstance));
    self->addGround(grMadein::create(8, data + 0xA4, data + 0xF8, Heaps::StageInstance));
    self->addGround(grMadein::create(9, data + 0xA4, data + 0x100, Heaps::StageInstance));
    self->addGround(grMadein::create(0xC, data + 0xA4, data + 0x10C, Heaps::StageInstance));
    self->addGround(grMadein::create(0xD, data + 0xA4, data + 0x118, Heaps::StageInstance));

    Vec3f offset;
    offset.m_x = rodata[49];
    offset.m_y = rodata[10];
    offset.m_z = rodata[10];
    grMadein* ground = grMadein::create(0xF, data + 0xA4, data + 0x124, Heaps::StageInstance);
    self->addGround(ground);
    ground->setAttack(rodata[48], &offset);
    ground->setAttackPreset(grMadein::Attack_Overwrite);
    soCollisionAttackData* ad = ground->getOverwriteAttackData();
    ad->m_reactionEffect = 0x23;
    ad->m_reactionFix = 0;
    ad->m_reactionAdd = 0x6E;
    ad->m_power = 0xE;
    ad->m_vector = 0x5A;
    ad->m_nodeIndex = 0;
    ad->m_size = rodata[50];
    ad->m_offsetPos = offset;
    ad->m_attribute = soCollisionAttackData::Attribute_Fire;
    ad->m_targetSituation = (soCollision::SituationMask)7;
    ad->m_targetCategory = (soCollision::CategoryMask)0x3FF;
    AtkBits* ab = (AtkBits*)((u8*)ad + 0x30);
    ab->m_isClankable = false;
    ab->m_unk2 = false;
    ab->m_unk3 = false;
    ab->m_soundLevel = 1;
    ab->m_soundAttribute = 8;
    ab->m_isDirect = false;
    ab->m_targetLr = false;
    ab->m_targetPart = 15;
    ab->m_isShieldable = false;
    ab->m_isReflectable = false;
    ab->m_isAbsorbable = false;
    ab->m_serialHitFrame = 60;
    ab->m_isInvalidInvincible = false;
    ab->m_isInvalidXlu = false;
    ab->m_lrCheck = 2;
    ab->m_isCatch = false;
    ab->m_noTeam = false;
    ab->m_noHitStop = false;
    ab->m_noEffect = false;
    ab->m_noTransaction = false;
    ab->m_shapeType = 1;

    self->addGround(grMadein::create(0xF, data + 0xA4, data + 0x130, Heaps::StageInstance));
    self->addGround(grMadein::create(0xF, data + 0xA4, data + 0x13C, Heaps::StageInstance));
    self->addGround(grMadein::create(0xF, data + 0x148, data + 0x148, Heaps::StageInstance));
    self->addGround(grMadein::create(0xE, data + 0xA4, data + 0x154, Heaps::StageInstance));
    self->createCollisionSelf((stCollisionWork*)(sb + 0x1E0), self->getGround(0xE), data + 0x148, data + 0x148, 0x408);

    float zero = rodata[10];
    Vec3f zeroVec;
    char* slot = sb;
    for (int i = 0; i < 0x14; i++) {
        grMadein* g = grMadein::create(7, data + 0xA4, data + 0x160, Heaps::StageInstance);
        *(grMadein**)(slot + 0x23C) = g;
        self->addGround(g);
        zeroVec.m_x = zero;
        zeroVec.m_y = zero;
        zeroVec.m_z = zero;
        if (i != 0 && i != 6) {
            (*(grMadein**)(slot + 0x23C))->setHitPoint(rodata[51], &zeroVec, &zeroVec, true, 0);
        }
        slot += 0x20;
    }

    Vec3f vA;
    Vec3f vB;
    Vec3f vC;
    vA.m_x = rodata[52];
    vA.m_y = rodata[24];
    vA.m_z = rodata[10];
    vB.m_x = rodata[52];
    vB.m_y = rodata[10];
    vB.m_z = rodata[10];
    vC.m_x = rodata[10];
    vC.m_y = rodata[10];
    vC.m_z = rodata[10];
    ((grMadein*)self->getGround(0xC))->setHitPoint(rodata[53], &vA, &vB, true, 0);
    ((grGimmick*)self->getGround(0xC))->setPos(&vC);
    ((grGimmick*)self->getGround(9))->makeCalcuCallback(3, Heaps::StageInstance);
    char* g9 = (char*)self->getGround(9);
    *(s32*)(*(char**)(g9 + 0xD4) + 0x00) = 0;
    *(s32*)(*(char**)(g9 + 0xD4) + 0x04) = 1;
    *(s32*)(*(char**)(g9 + 0xD4) + 0x80) = 3;
    *(s32*)(*(char**)(g9 + 0xD4) + 0x84) = 0x10;
    *(s32*)(*(char**)(g9 + 0xD4) + 0x100) = 5;
    *(s32*)(*(char**)(g9 + 0xD4) + 0x104) = 0x10;

    vA.m_x = rodata[54];
    vA.m_y = rodata[55];
    vA.m_z = rodata[10];
    vB.m_x = rodata[54];
    vB.m_y = rodata[56];
    vB.m_z = rodata[10];
    vC.m_x = rodata[10];
    vC.m_y = rodata[10];
    vC.m_z = rodata[10];
    ((grMadein*)self->getGround(0xD))->setHitPoint(rodata[53], &vA, &vB, true, 0);
    ((grGimmick*)self->getGround(0xD))->setPos(&vC);
    ((grGimmick*)self->getGround(0xA))->makeCalcuCallback(3, Heaps::StageInstance);
    char* gA = (char*)self->getGround(0xA);
    *(s32*)(*(char**)(gA + 0xD4) + 0x00) = 0;
    *(s32*)(*(char**)(gA + 0xD4) + 0x04) = 1;
    *(s32*)(*(char**)(gA + 0xD4) + 0x80) = 3;
    *(s32*)(*(char**)(gA + 0xD4) + 0x84) = 0x10;
    *(s32*)(*(char**)(gA + 0xD4) + 0x100) = 5;
    *(s32*)(*(char**)(gA + 0xD4) + 0x104) = 0x10;

    u32 i = 0;
    u32 groundNum = self->getGroundNum();
    for (; i != groundNum; i++) {
        gnd = self->getGround(i);
        if (gnd != NULL) {
            gnd->startup(self->m_fileData, 0, gfSceneRoot::Layer_Ground);
            static_cast<grMadein*>(gnd)->initializeEntity();
        }
    }

    self->createCollision(self->m_fileData, 0, NULL);
    self->createCollision(self->m_fileData, 1, NULL);
    self->createCollision(self->m_fileData, 2, NULL);
    self->createCollision(self->m_fileData, 3, NULL);
    self->createCollision(self->m_fileData, 4, NULL);

    for (int j = 0; j < 0x10; j++) {
        if (j == 0 || j == 1 || j == 3 || (u32)(j - 7) <= 1) {
            static_cast<grMadein*>(self->getGround(j))->startEntityAutoLoop();
        } else {
            static_cast<grMadein*>(self->getGround(j))->startEntity();
        }
    }

    Vec3f vD;
    vD.m_x = rodata[57];
    vD.m_y = rodata[57];
    vD.m_z = rodata[58];
    *(float*)(sb + 0x9F4) = rodata[57];
    ((grGimmick*)self->getGround(0xF))->setPos(&vD);
    if (fn_27_2249E0(self) == 0) {
        static_cast<grMadein*>(self->getGround(0xF))->endEntity();
    }

    self->initCameraParam();

    void* posRes = self->m_fileData->getData(Data_Type_Model, 0xA, 0xFFFE);
    if (posRes != NULL) {
        nw4r::g3d::ResFile posData(posRes);
        self->createStagePositions(&posData);
    } else {
        self->createStagePositions();
    }
    self->createWind2ndOnly();

    void* sceneRes = self->m_fileData->getData(Data_Type_Scene, 0, 0xFFFE);
    self->registScnAnim((nw4r::g3d::ResFileData*)sceneRes, 0);

    *(u8*)(sb + 0x1F0) = 0xFF;
    *(u8*)(sb + 0x1F1) = 0;
    *(s16*)(sb + 0x1F2) = 0;
    *(float*)(sb + 0x1F4) = rodata[10];
    *(float*)(sb + 0x1F8) = rodata[10];
    *(float*)(sb + 0x1FC) = rodata[10];
    *(float*)(sb + 0x200) = rodata[10];
    *(u8*)(sb + 0x208) = 0xFF;
    *(u8*)(sb + 0x209) = 0;
    *(s16*)(sb + 0x20A) = 0;
    *(float*)(sb + 0x20C) = rodata[10];
    *(float*)(sb + 0x210) = rodata[10];
    *(float*)(sb + 0x214) = rodata[10];
    *(float*)(sb + 0x218) = rodata[10];
    *(s16*)(sb + 0x4B8) = 0;
    *(s32*)(sb + 0x4BC) = 0;
    *(s16*)(sb + 0x4C0) = 0;
    *(s16*)(sb + 0x4CC) = 0;

    fn_84_219C(self);
    fn_84_2AC8(self);

    ((grTenganEvent*)(sb + 0x7F0))->set(rodata[59], rodata[60]);
    ((grTenganEvent*)(sb + 0x744))->set(rodata[61], rodata[62]);
    ((grTenganEvent*)(sb + 0x744))->start();

    ZebesLists* zl = (ZebesLists*)self;
    zl->m_list1.init(sb + 0x8A0, 10);
    if (zl->m_list1.m_ids[0] == -1 && zl->m_list1.m_ids[9] == -1) {
        zl->m_list2.init(sb + 0x990, 4);
    }
    self->loadStageAttrParam(*reinterpret_cast<gfArchive**>(sb + 0x1A0), 0x1E);
    self->initPosPokeTrainer(4, 1);
}
