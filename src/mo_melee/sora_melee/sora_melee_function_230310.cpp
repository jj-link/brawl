#include <types.h>
#include <gr/gr_gimmick_ladder.h>
#include <st/stage.h>
#include <gf/gf_heap_manager.h>
#pragma force_active on

#pragma fp_contract on

extern const char lbl_27_data_4B210[];
extern const char lbl_27_data_4B228[];
extern "C" void fn_27_2600B8(void*);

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
    virtual void processFixPosition();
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
    virtual void slot80(void*);
};



inline void setupLadder(grGimmickLadder* ladder,
                        grGimmickLadderData* data,
                        u32 flags, const f32* zero) {
    Vec3f under;

    memset(data, 0, sizeof(grGimmickLadderData));

    float x = 20.0f * (float)((flags >> 16) & 0x1F);
    x -= 20.0f;

    data->m_mdlIndex = 0;
    data->m_49 = 0;
    data->m_restrictUpExit = (flags >> 21) & 1;
    data->m_51 = (flags >> 22) & 1;
    *(u8*)&data->m_motionPathData.m_mdlIndex = 0xFF;
    data->m_areaData.m_offsetPos.m_x = zero[0];
    data->m_areaData.m_offsetPos.m_y = 0.5f * -x;
    data->m_areaData.m_range.m_x = 20.0f;
    data->m_areaData.m_range.m_y = x;
    strcpy(data->m_nodeName, lbl_27_data_4B228);

    under.m_x = zero[0];
    under.m_y = -x;
    under.m_z = zero[0];
    *(Vec3f*)((char*)ladder + 0x194) = under;
    ((Object_vptr_3c*)ladder)->slot80(data);
}

extern "C" int fn_27_230310(Stage* stage, void* out, u32 flags,
                            int mdlIndex, Vec3f* pos, Vec3f* scale) {
    static const u32 prefix[] = {
        0x41700000UL, 0, 0, 0, 0, 0x5A, 0x46, 0x50,
        0x32, 0, 2, 0x101, 0, 0, 0, 0x64,
        1, 3, 0, 0, 0, 0xF, 0, 1,
        0xFFFFFFFFUL, 0x3F860A92UL, 0x3F9C61ABUL
    };
    static const f32 poolZero[] = {0.0f};
    static const u32 middle[] = {
        0x41700000UL, 0x41200000UL, 0xC0D55555UL, 0,
        0, 0xFFFFFFFFUL, 0xFFFFFFFFUL, 0xFFFFFFFFUL,
        0xFFFFFFFFUL, 0, 0xFFFFFFFFUL, 1,
        4, 8, 10, 10, 8, 4, 5, 5,
        0xC1200000UL, 0x40A00000UL, 0xC2C80000UL, 0
    };
    f64 poolD0 = 4503599627370496.0;
    f64 poolD8 = 4503601774854144.0;
    f32 poolE0 = 1.0f;
    f32 poolE4 = -25.0f;
    f32 poolE8 = 0.12f;
    f32 poolEC = 20.0f;
    f32 poolF0 = 0.5f;
    grGimmickLadder* ladder =
        grGimmickLadder::create((s16)mdlIndex, lbl_27_data_4B210);

    if (ladder == NULL)
        return 0;

    stage->addGround(ladder);

    grGimmickLadderData* data =
        (grGimmickLadderData*)gfHeapManager::alloc(
            (Heaps::HeapType)0x11, sizeof(grGimmickLadderData), 0x20);

    if (data != NULL)
        setupLadder(ladder, data, flags, poolZero);

    ladder->startup(*(gfArchive**)((char*)stage + 0x1A0),
                    0, (gfSceneRoot::LayerType)0);
    ladder->setPos(pos);
    ladder->setScale(scale);
    fn_27_2600B8(ladder);

    *(grGimmickLadder**)((char*)out + 8) = ladder;
    *(u32*)((char*)out + 0xC) = 0;
    *(void**)((char*)out + 0x14) = data;
    return 1;
}
