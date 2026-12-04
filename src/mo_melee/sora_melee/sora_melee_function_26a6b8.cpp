#pragma force_active on
#pragma optimization_level 4
#include <types.h>
#include <gr/gr_gimmick.h>
extern "C" grVisibleProduction* fn_27_270EF4(grGimmick*, grGimmick::SimpleEffectData*);
extern "C" void createEffectVisibleProductionForExcel__9grGimmickFPQ29grGimmick16SimpleEffectDataPUlPP19grVisibleProduction(grGimmick* self, const grGimmick::SimpleEffectData* data, const u32* index, grVisibleProduction** outputs) {
    if (data->m_id != 0)
        outputs[*index] = fn_27_270EF4(self, const_cast<grGimmick::SimpleEffectData*>(data));
}
