#pragma force_active on

#include <st/stage.h>
#include <st/st_data_container.h>
#include <types.h>

extern u32 lbl_27_data_4A1B4[];

void Stage::testStageDataInit(gfArchive* archive, int fileIndex, int unk2)
{
    void* data = archive->getData(Data_Type_Misc, fileIndex, 0xFFFE);
    if (data) {
        stDataContainer* container = stDataMultiContainer::create(
            (stDataContainerData*)data, (HeapType)15);
        *(stDataContainer**)((char*)this + 0xa8) = container;
        for (u32 i = 0; i < 1; ++i) {
            if (lbl_27_data_4A1B4[i] == container->m_filedata->m_MAGIC) {
                *(void**)((char*)this + 0x9c) = (void*)container->getData(i);
            }
        }
    }
}