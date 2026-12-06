#pragma force_active on

#include <types.h>
#include <st/stage.h>
#include <st/st_data_container.h>

extern "C" u32 lbl_27_data_4A1AC;

extern "C" bool fn_27_223320(Stage* stage, u32 index) {
    stDataContainer* container = *reinterpret_cast<stDataContainer**>(stage->_spacer4);

    if (container != 0) {
        for (u32 i = 0; i < 1; ++i) {
            if (container->m_filedata->m_MAGIC == (&lbl_27_data_4A1AC)[i]) {
                stParam* param = reinterpret_cast<stParam*>(container->getData(index));
                if (param != 0) {
                    stage->m_stageParam = param;
                    return true;
                }
            }
        }
    }
    return false;
}
