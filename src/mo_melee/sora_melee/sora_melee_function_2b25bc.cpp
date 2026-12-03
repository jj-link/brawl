#pragma force_active on
#include <so/so_archive_db.h>

struct SLOT {
    unsigned char pad[0xE8];
    void* field_E8;
    void* field_EC;
};

#pragma push
#pragma section const_type ".rodata" ".rodata"
static const char allParam[12] = "allParam";
static const char animParam[12] = "animParam";
static const char subParam[16] = "subParam";
#pragma opt_propagation off
#pragma pool_data on
extern "C" void* fn_27_2B25BC(char* self, unsigned int idx, unsigned int size) {
    utArchiveManager* mgr = soArchiveDb::getManager(2);
    unsigned int id = *(unsigned int*)(self + 0x10);
    void* addr = mgr->getPublicAddress(id, allParam, 0, 0, (unsigned int)-1);
    SLOT* slot = ((SLOT**)(*(void**)((char*)addr + 4)))[idx];

    slot->field_E8 = soArchiveDb::getManager(2)->getPublicAddress(
        *(unsigned int*)(self + 0x18), animParam, 0, 0, size);
    slot->field_EC = soArchiveDb::getManager(2)->getPublicAddress(
        *(unsigned int*)(self + 0x18), subParam, 0, 0, size);

    return addr;
}
#pragma pop