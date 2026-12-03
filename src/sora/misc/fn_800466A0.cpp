#include <ut/ut_relocate.h>
#include <gf/gf_archive_db.h>
#pragma force_active on

extern "C" void* fn_80015E34(void* arc, u32 group, int type, u32 index, u32* out, u16 archiveId);
extern "C" void* get__17gfArchiveDatabaseCFl(void* db, long id);

struct utArchiveManager {
    int pad0;
    void* m_db;
};

extern "C" void* getPublicAddress__16utArchiveManagerFUlPCcUsUlUl(const utArchiveManager* self, u32 paramArcId, const char* nodeName, u16 fileIndex, u32 groupID, u32 endian) {
    u32 sp8 = 0;
    u8* data;
    void* arc = get__17gfArchiveDatabaseCFl(self->m_db, paramArcId);
    if (arc != 0) {
        if ((s32)endian == -1) {
            data = (u8*)fn_80015E34(arc, groupID, 1, fileIndex, &sp8, 0xFFFE);
        } else {
            data = (u8*)fn_80015E34(arc, groupID, 1, fileIndex, &sp8, (u16)endian);
        }
    } else {
        data = 0;
    }
    if (data != 0) {
        utRelocate reloc(data, sp8);
        void* r = reloc.getPublicAddress(nodeName);
        return r;
    }
    return 0;
}
