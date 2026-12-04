#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <mu/mu_object.h>
#include <snd/snd_system.h>
#include <types.h>
#pragma force_active on
extern "C" float lbl_805A25C0;
extern "C" float lbl_805A2604;
class Object_vptr_0 {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual float slot6(); virtual void slot7(); virtual void slot8(float);
    virtual void slot9(); virtual void slot10(); virtual void slot11(int, int);
    char padding[0xE0];
    int value;
};
struct Menu {
    char pad0[0x40]; Object_vptr_0* target; MuObject* object;
    char pad48[0x14]; int field5C; int field60;
    char pad64[0x10]; int field74; char pad78[4]; int field7C;
    char pad80[0x50]; int fieldD0; char padD4[4]; u8 fieldD8;
};
static inline gfPadStatus getSysPad() {
    gfPadStatus status;
    g_gfPadSystem->getSysPadStatus(0xF0, &status);
    return status;
}
struct Readiness {
    s32 value;
    Readiness(s32 ready) : value(ready) {}
    operator bool() const { return value != 0; }
};
static inline Readiness hasItems(const Menu* self) {
    if (self->field74 == 0) return 0;
    if (self->field7C == 0) return 0;
    return 1;
}
static inline int process2(Menu* self, MuObject* object, const gfPadStatus& status) {
    if (object->m_modelAnim->m_anmObjChrRes->GetFrame() >= lbl_805A2604 ||
        status.m_buttonsPressedThisFrame.bits != 0) {
        object->setFrameNode(lbl_805A2604);
        object->setFrameMatCol(lbl_805A2604);
        object->m_modelAnim->m_anmObjChrRes->SetUpdateRate(lbl_805A25C0);
        object->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(lbl_805A25C0);
        if (self->fieldD0 != 2) {
            g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
        }
        if (hasItems(self)) {
            if (self->fieldD8 != 0) {
                self->target->slot11(self->target->value, self->field5C);
                return 7;
            }
            return 5;
        }
        return 4;
    }
    return self->field60;
}
static inline int process(Menu* self, MuObject* object, gfPadStatus status, gfPadStatus& copy) {
    copy.m_buttonsCurrentFrame = status.m_buttonsCurrentFrame;
    copy.m_buttonsCurrentFrame2 = status.m_buttonsCurrentFrame2;
    copy.m_buttonsHeld = status.m_buttonsHeld;
    copy.m_buttonsPressedThisFrame = status.m_buttonsPressedThisFrame;
    copy.m_buttonsReleasedThisFrame = status.m_buttonsReleasedThisFrame;
    copy.m_buttonsPressedThisFrame2 = status.m_buttonsPressedThisFrame2;
    copy._0x18 = status._0x18;
    copy._0x1c = status._0x1c;
    copy._0x20 = status._0x20;
    copy._0x24 = status._0x24;
    copy._0x28 = status._0x28;
    copy._0x2c = status._0x2c;
    copy.m_stickX = status.m_stickX;
    copy.m_stickY = status.m_stickY;
    copy.m_subStickX = status.m_subStickX;
    copy.m_subStickY = status.m_subStickY;
    copy.m_lTriggerAnalog = status.m_lTriggerAnalog;
    copy.m_rTriggerAnalog = status.m_rTriggerAnalog;
    copy._0x36 = status._0x36;
    copy._0x37 = status._0x37;
    copy.m_error = status.m_error;
    copy.m_controllerType = status.m_controllerType;
    return process2(self, object, copy);
}
extern "C" int fn_800F30C8(Menu* self) {
    MuObject* object = self->object;
    gfPadStatus copy;
    return process(self, object, getSysPad(), copy);
}
