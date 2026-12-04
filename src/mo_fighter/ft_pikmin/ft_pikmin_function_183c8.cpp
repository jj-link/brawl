#include <types.h>
#include <so/stageobject.h>
#include <so/link/so_link_module_impl.h>
#include <so/work/so_work_manage_module_impl.h>
#include <so/ground/so_ground_module_impl.h>
#include <so/situation/so_situation_module_impl.h>
#include <so/collision/so_collision_attack_module_impl.h>
#pragma force_active on

extern "C" void fn_27_1DA1F4(void*);
extern "C" void fn_113_19BA8(StageObject*, int);
extern "C" void fn_113_1901C(StageObject*);
extern "C" void fn_113_19128(StageObject*);
extern "C" void fn_113_1A158(StageObject*);
extern const f32 lbl_113_rodata_5C;

namespace {

struct LinkEvent {
    int m_eventKind;
    bool _0x4;

    operator soLinkEventArgs&() {
        return *reinterpret_cast<soLinkEventArgs*>(this);
    }
};

struct LinkNodeEvent : LinkEvent {
    int kind;
    int firstTaskId;
    int secondTaskId;
    int thirdTaskId;
    f32 scale;
    bool enabled;
};

// This virtual returns the two words of the position in GPRs.
class LinkShapeView {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4C();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5C();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6C();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7C();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8C();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual void slot9C();
    virtual void slotA0();
    virtual void slotA4();
    virtual void slotA8();
    virtual void slotAC();
    virtual void slotB0();
    virtual void slotB4();
    virtual void slotB8();
    virtual void slotBC();
    virtual void slotC0();
    virtual void slotC4();
    virtual void slotC8();
    virtual void slotCC();
    virtual void slotD0();
    virtual void slotD4();
    virtual void slotD8();
    virtual unsigned long long getParentShapeCenterPos(u32);
};

class CatchModuleView {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void clear(int);
};

struct PositionWords {
    u32 x;
    u32 y;
};

}

extern "C" void fn_113_183C8(StageObject* self, u32 action, s32 subaction) {
    Vec2f shapePosition;
    LinkEvent detachEvent;
    PositionWords shapeWords;
    LinkEvent enterEvent;
    LinkEvent previousEvent;
    LinkEvent resetEvent;
    LinkNodeEvent nodeEvent;

    fn_27_1DA1F4(self);

    switch (action) {
    case 0x1E:
    case 0x2C:
        detachEvent.m_eventKind = 2;
        detachEvent._0x4 = false;
        self->m_moduleAccesser->getLinkModule().sendEventParents(1, detachEvent);
        fn_113_19BA8(self, 0);
        return;

    case 0x4:
        if (self->m_moduleAccesser->getLinkModule().isValidParentShape(3) == true) {
            LinkShapeView* link = reinterpret_cast<LinkShapeView*>(&self->m_moduleAccesser->getLinkModule());
            unsigned long long bits = link->getParentShapeCenterPos(3);
            PositionWords* words = &shapeWords;
            words->y = static_cast<u32>(bits);
            words->x = static_cast<u32>(bits >> 32);
            __memcpy(&shapePosition, words, sizeof(shapePosition));
            self->m_moduleAccesser->getGroundModule().setShapeSafePos(&shapePosition, 0);
        }
        break;

    case 0x13:
    case 0x21:
        if (self->m_moduleAccesser->getGroundModule().attachGround(0) == true) {
            self->m_moduleAccesser->getSituationModule().setKind(static_cast<SituationKind>(0), false);
            self->m_moduleAccesser->getGroundModule().setCorrect(static_cast<soGroundShapeImpl::CorrectKind>(2), 0);
        }
        break;

    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
        nodeEvent.m_eventKind = 0xB;
        nodeEvent._0x4 = false;
        nodeEvent.kind = action + 0x50;
        nodeEvent.firstTaskId = -1;
        nodeEvent.secondTaskId = -1;
        nodeEvent.thirdTaskId = -1;
        nodeEvent.scale = lbl_113_rodata_5C;
        nodeEvent.enabled = true;
        self->m_moduleAccesser->getLinkModule().sendEventNodes(0, nodeEvent, 0);
        self->m_moduleAccesser->getWorkManageModule().setInt(
            self->m_moduleAccesser->getLinkModule().getNodeTaskId(0), 0x20000001);
        self->m_moduleAccesser->getWorkManageModule().setInt(nodeEvent.firstTaskId, 0x20000002);
        self->m_moduleAccesser->getWorkManageModule().setInt(nodeEvent.secondTaskId, 0x20000003);
        break;

    case 0x15:
        self->m_moduleAccesser->getWorkManageModule().setInt(-1, 0x20000000);
        break;

    case 0x2F:
        if (self->m_moduleAccesser->getLinkModule().isLink(3) == true) {
            self->m_moduleAccesser->getLinkModule().unlink(3);
        }
        if (!self->m_moduleAccesser->getLinkModule().link(
                3, self->m_moduleAccesser->getWorkManageModule().getInt(0x20000000))) {
            return;
        }
        self->m_moduleAccesser->getLinkModule().setModelConstraintPosOrt(
            3, 4, self->m_moduleAccesser->getWorkManageModule().getInt(0x20000001), 3, true);
        break;

    case 0x33:
        enterEvent.m_eventKind = 0x45C;
        enterEvent._0x4 = false;
        self->m_moduleAccesser->getLinkModule().sendEventParents(1, enterEvent);
        break;

    case 0x22:
        static_cast<CatchModuleView*>(self->m_moduleAccesser->m_enumerationStart->m_catchModule)->clear(-1);
        break;

    case 0x2E:
        self->m_moduleAccesser->getWorkManageModule().offFlag(0x12000003);
        break;

    case 0x1:
        self->m_moduleAccesser->getWorkManageModule().offFlag(0x22000000);
        if (subaction == 0x21) {
            self->m_moduleAccesser->getWorkManageModule().onFlag(0x22000000);
        }
        break;
    }

    switch (subaction) {
    case 0x21:
        if (static_cast<s32>(action) != 0x22) {
            previousEvent.m_eventKind = 0x456;
            previousEvent._0x4 = false;
            self->m_moduleAccesser->getLinkModule().sendEventParents(3, previousEvent);
        }
        break;

    case 0x22:
        if (static_cast<s32>(action) == 0x23) {
            self->m_moduleAccesser->getWorkManageModule().offFlag(0x22000000);
            self->m_moduleAccesser->getWorkManageModule().offFlag(0x22000001);
            self->m_moduleAccesser->getWorkManageModule().offFlag(0x22000002);
            self->m_moduleAccesser->getWorkManageModule().offFlag(0x22000003);
            resetEvent.m_eventKind = 0x455;
            resetEvent._0x4 = false;
            self->m_moduleAccesser->getLinkModule().sendEventParents(3, resetEvent);
        }
        break;

    case 0x2F:
        if (self->m_moduleAccesser->getWorkManageModule().getInt(0x1000000D) >= 0) {
            self->m_moduleAccesser->getCollisionAttackModule().unRefLogGroup(0);
            self->m_moduleAccesser->getWorkManageModule().setInt(-1, 0x1000000D);
        }
        break;

    case 0x15:
        if (static_cast<s32>(action) != 0x17) {
            fn_113_1A158(self);
        }
        break;

    case 0x11:
    case 0x13:
    case 0x16:
    case 0x17:
    case 0x1D:
        fn_113_1A158(self);
        break;
    }

    fn_113_1901C(self);
    fn_113_19128(self);
}
