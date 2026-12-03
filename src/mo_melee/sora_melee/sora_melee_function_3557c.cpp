#include <so/situation/so_situation_event_presenter.h>
#include <types.h>
#pragma force_active on

struct SituationKinds {
    SituationKind previous;
    SituationKind pending;

    SituationKinds(SituationKind previous, SituationKind pending) : previous(previous), pending(pending) {}
};

struct SituationModule {
    u8 pad[0x2C];
    SituationKind kind;
    SituationKinds kinds;
    u8 flags : 2;
    u8 otherFlags : 6;
};

inline void setKinds(SituationKinds* dest, const SituationKinds& kinds) {
    *dest = kinds;
}

extern "C" void fn_27_3557C(SituationModule* self) {
    self->kind = Situation_Outfield;
    setKinds(&self->kinds, SituationKinds(Situation_Outfield, Situation_Outfield));
    self->flags = 0;
}