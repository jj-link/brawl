#pragma force_active on
#include <gf/gf_archive.h>
#include <st/st_data_container.h>

extern u32 lbl_40_data_650;

extern "C" {
void fn_27_223A10(void* self);
void fn_27_22405C(void* self, void* data);
}

extern "C" void fn_40_677C(unsigned char* self, gfArchive* archive) {
    void* data = archive->getData(Data_Type_Misc, 10, 0xFFFE);
    if (data != 0) {
        if (*(void**)(self + 0x1bc) != 0) {
            return;
        }
        stDataMultiContainer* multi = stDataMultiContainer::create((stDataContainerData*)data, (HeapType)0xF);
        *(stDataMultiContainer**)(self + 0x1bc) = multi;
        for (u32 i = 0; i < 1; ++i) if (multi->m_filedata->m_MAGIC == (&lbl_40_data_650)[i]) {
            *(void**)(self + 0x1c0) = (*(stDataMultiContainer**)(self + 0x1bc))->getData(0);
        }
    }

    unsigned char* g = *(unsigned char**)(self + 0x524);
    if (!((g[0x4924] >> 7) & 1) && !((g[0x4924] >> 6) & 1)) {
        *(int*)(*(unsigned char**)(self + 0x524) + 0x61c) = 0;
        void* p = *(void**)(self + 0x1c0);
        if (p != 0) {
            unsigned char* q = *(unsigned char**)(self + 0x524);
            if (q != 0) {
                *(int*)(q + 0x61c) = *(int*)((unsigned char*)p + 0xF0) * 0x3C;
            }
        }
    }

    fn_27_223A10(self);
    fn_27_22405C(self, *(void**)(self + 0x1c0));
}
