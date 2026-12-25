#pragma force_active on
#pragma opt_propagation off
#include <types.h>
#include <so/so_module_accesser.h>

extern "C" {
extern const char lbl_27_data_69C0[];
extern const char lbl_27_data_248[];

void* __dynamic_cast(void*, int, const void*, const void*, int);
void fn_27_13C684(void*, u32);
}

extern "C" void fn_27_17B228(void*, soModuleAccesser* accesser)
{
    const void* targetType = lbl_27_data_69C0;
    const void* sourceType = lbl_27_data_248;
    int throwOnFailure = 1;
    int vptrOffset = 0x3c;
    StageObject* object = accesser->m_stageObject;
    void* result = __dynamic_cast(object, vptrOffset, targetType, sourceType, throwOnFailure);
    fn_27_13C684(result, 1);
}
