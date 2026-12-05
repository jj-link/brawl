#include <so/stageobject.h>
#pragma force_active on

struct PikminState {
    float x, y, z;
    union {
        int packed;
        unsigned char bytes[4];
    } flags;
};

extern "C" void fn_113_17F80(StageObject*, PikminState*);
extern "C" void fn_113_18080(StageObject*, int);
extern "C" void fn_113_180C8(StageObject*, float);
extern "C" void fn_113_18000(StageObject*, PikminState*);
extern "C" void fn_113_180EC(StageObject*, float);
extern "C" void fn_113_180A4(StageObject*, int);

extern "C" void fn_113_1B30C(StageObject* self, PikminState* a, PikminState* b) {
    fn_113_17F80(self, a);
    fn_113_18080(self, a->flags.packed >> 27);
    float first = a->z;
    fn_113_180C8(self, first);
    fn_113_18000(self, b);
    float second = b->z;
    fn_113_180EC(self, second);
    fn_113_180A4(self, b->flags.packed >> 27);
    self->m_moduleAccesser->getWorkManageModule().setInt((b->flags.bytes[1] == 0 ? b->flags.bytes[1] : b->flags.bytes[1]), 0x10000011);
}
