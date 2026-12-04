#include <types.h>
#include <gr/gr_gimmick_spring.h>
#include <so/event/so_gimmick_event_presenter.h>

#pragma force_active on

extern const float lbl_27_rodata_4410;

void grGimmickSpring::onGimmickEvent(soGimmickEventArgs* eventInfo, int* taskId) {
    Gimmick::EventKind kind = eventInfo->m_kind;

    if (kind == Gimmick::Event_Exit || (int)kind <= 0x16 || (int)kind >= 0x1a)
        return;
    {
        switch (kind) {
        case Gimmick::Spring_Event_On:
            if (*(u8*)((char*)this + 0x158) != 1) {
                if (*(u8*)((char*)this + 0x158) != 0) {
                    m_modelAnims[0]->unbindShapeAnim(m_sceneModels[0]);
                }

                changeNodeAnim(1, 0);
                changeShapeAnim(1, 0);
                *(u8*)((char*)this + 0x158) = 1;
                *(f32*)((char*)this + 0x15c) = lbl_27_rodata_4410;
            }

            getTopNode(&static_cast<soGimmickSpringEventArgs*>(eventInfo)->m_topPos);
            break;
        }
    }
}
