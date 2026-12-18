#pragma force_active on
#include <types.h>
#include <so/stageobject.h>
#include <so/so_module_accesser.h>

extern "C" void fn_27_1DA1F4(StageObject*);

extern "C" void fn_113_2D390(StageObject* self, int param) {
    fn_27_1DA1F4(self);
    if (param == 7) {
        soWorkManageModule* source = (&self->m_moduleAccesser->getWorkManageModule() == &self->m_moduleAccesser->getWorkManageModule() ? &self->m_moduleAccesser->getWorkManageModule() : &self->m_moduleAccesser->getWorkManageModule());
        soWorkManageModule* work = (&self->m_moduleAccesser->getWorkManageModule() == &self->m_moduleAccesser->getWorkManageModule() ? &self->m_moduleAccesser->getWorkManageModule() : source);
        int value = source->getInt(0x10000007);
        work->setInt(value, 0x20000002);
    }
}
