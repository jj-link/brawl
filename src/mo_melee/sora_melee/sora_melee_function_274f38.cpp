#include <gr/gr_gimmick_catapult.h>
#include <mt/mt_matrix.h>
#include <so/event/so_gimmick_event_presenter.h>
#include <types.h>
#pragma force_active on

struct Base { char pad[0x3c]; };
struct CatapultPositionEvent : soGimmickCatapultEventArgs {
    CatapultPositionEvent() : soGimmickCatapultEventArgs(Gimmick::Catapult_Event_Pos, 0) {}
};
class Obj : public Base {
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
    virtual bool getNodeMatrix(Matrix* m, u32 sceneModelIndex, u32 nodeIndex);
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
    virtual void presentEventGimmick(soGimmickEventArgs* event, int receiverId);
    char pad2[0x10c];
    Obj* sub;
    grGimmickCatapultData* cfg;
    char pad3[0xc];
    int a[2];
    int b[2];
};
extern "C" const float lbl_27_rodata_450C;
extern "C" const float lbl_27_rodata_4510;
extern "C" void fn_27_274F38(Obj* o) {
    float f31, f30;
    Matrix m(true);
    CatapultPositionEvent event;
    f30 = lbl_27_rodata_450C;
    f31 = lbl_27_rodata_4510;
    for (int i = 0; i < 2; i++) {
        if (o->b[i] != -1) {
            o->getNodeMatrix(&m, 0, o->a[i]);
            Vec3f position;
            float z = m(2, 3);
            float y = m(1, 3);
            float x = m(0, 3);
            position.m_x = x;
            position.m_y = y;
            position.m_z = z;
            event.m_pos.m_x = position.m_x;
            event.m_pos.m_y = position.m_y;
            if (static_cast<int>(o->cfg->m_isFaceLeft) == 0) {
                event.m_lr = f30;
            }
            if (static_cast<u8>(o->cfg->m_isFaceLeft) == 1) {
                event.m_lr = f31;
            }
            o->sub->presentEventGimmick(&event, o->b[i]);
        }
    }
}
