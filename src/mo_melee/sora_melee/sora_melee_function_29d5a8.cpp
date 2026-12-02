#include <it/item.h>
#include <so/so_external_value_accesser.h>
#include <nw4r/math/math_arithmetic.h>
#include <types.h>
#pragma force_active on

class KineticSpeedView {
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
    virtual void clearSpeedAll(unsigned int, const soModuleEnumeration*);
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual Vec2f getSumSpeed(const u16&);
};

struct ItemLinkData {
    int state;
    u8 flag4;
    u8 flag5;
    u8 flag6;
    int pad8;
    float targetX;
};

extern "C" {
extern const float lbl_27_rodata_46C8[];
u32 fn_27_8CB9C(StageObject*);
void fn_27_28F06C(BaseItem*, int);
int fn_27_28CCF0(BaseItem*, int);
}

static inline void addSpeed(BaseItem* item, soModuleAccesser* access, float x, float y, float z) {
    Vec3f speed(x, y, z);
    item->m_moduleAccesser->getKineticModule().addSpeed(&speed, access);
}


static inline void addZXYSpeed(BaseItem* item, soModuleAccesser* access, float z, float x, float y) {
    Vec3f speed(x, y, z);
    item->m_moduleAccesser->getKineticModule().addSpeed(&speed, access);
}

static inline void addMoveSpeed(BaseItem* item, soModuleAccesser* access, const Vec3f& velocity) {
    item->m_moduleAccesser->getKineticModule().addSpeed(const_cast<Vec3f*>(&velocity), access);
}

static inline void addSignedSpeed(BaseItem* item, soModuleAccesser* access, float speed, float zero) {
    Vec3f velocity(-speed, zero, zero);
    item->m_moduleAccesser->getKineticModule().addSpeed(&velocity, access);
}

static inline void addYSpeed(BaseItem* item, soModuleAccesser* access, float y, float zero) {
    Vec3f velocity(zero, y, zero);
    item->m_moduleAccesser->getKineticModule().addSpeed(&velocity, access);
}

static inline void addSpeedAfterAccess(BaseItem* item, float x, float y, float z) {
    soModuleAccesser* access = item->m_moduleAccesser;
    Vec3f velocity(x, y, z);
    item->m_moduleAccesser->getKineticModule().addSpeed(&velocity, access);
}

extern "C" void fn_27_29D5A8(
    itCustomizerInterface*, BaseItem* item, ItemLinkData* data, soModuleAccesser*, StageObject* sender
) {
    const float* k = lbl_27_rodata_46C8;

    switch (data->state) {
    case 6: {
        data->flag4 = 1;
        soWorkManageModule& work = (
            data->flag6 = 0,
            data->flag5 = 0,
            item->m_moduleAccesser->getWorkManageModule()
        );
        fn_27_28F06C(item, fn_27_8CB9C(sender));

        float speed;
        switch (item->m_kind) {
        case 0x1c:
            work.setInt(fn_27_28CCF0(item, 0x6338), BaseItem::Instance::Work::Int_Counter_2);
            work.onFlag(0x1200000c);
            speed = item->getParamFloat(0x151a);
            break;
        case 0x51:
            work.setInt(fn_27_28CCF0(item, 0x6d92), BaseItem::Instance::Work::Int_Counter_2);
            speed = item->getParamFloat(0x1f74);
            break;
        case 0x52:
            work.setInt(fn_27_28CCF0(item, 0x6dc4), BaseItem::Instance::Work::Int_Counter_2);
            speed = item->getParamFloat(0x1fa6);
            break;
        }

        Vec3f pos = soExternalValueAccesser::getPos(item);
        u16 mask = 1;
        Vec2f sum;
        Vec2f::copy(sum, reinterpret_cast<KineticSpeedView*>(&item->m_moduleAccesser->getKineticModule())->getSumSpeed(mask));
        item->m_moduleAccesser->getKineticModule().clearSpeedAll();
        const float& sumX = sum.m_x;

        if ((float)(double)nw4r::math::FAbs(sum.m_x) <= k[34]) {
            if (data->targetX < pos.m_x) {
                addSpeed(item, item->m_moduleAccesser, speed, k[5], k[5]);
            } else {
                float reversed = -speed;
                addSpeed(item, item->m_moduleAccesser, reversed, k[5], k[5]);
            }
        } else if (item->m_moduleAccesser->getSituationModule().getKind() == 0) {
            soModuleAccesser* access = item->m_moduleAccesser;
            addSpeed(item, access, k[5], k[35], k[5]);
            item->m_moduleAccesser->getStatusModule().changeStatusRequest(
                BaseItem::Status::Fall, item->m_moduleAccesser
            );
        }

        item->m_moduleAccesser->getSoundModule().playSE((SndID)0x1fa6, false, 0, 0);
        break;
    }
    }
}
