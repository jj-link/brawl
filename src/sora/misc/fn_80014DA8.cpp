#include <gf/gf_archive.h>
#include <types.h>
#pragma force_active on

struct Record {
    u32 type : 8;
    u8 group;
    u16 id;
    u8 name;
    u8 flag1 : 1;
    u8 flag2 : 1;
    u8 other : 6;
    void* data;
    u32 size;
};

extern "C" void fn_80014DA8(void* arg0, u8* arg1, gfArchiveFileHeader* arg2) {
    u8 cur[0x90];
    Record recs[1];
#define rec recs[0]
    u8* src = (u8*)arg2->getDataChunk();
    u8* dst = arg1;
    u16 count = *(u16*)((u8*)arg2 + 6);

    for (u32 i = 0; i < count; i++) {
        u8* data = src + 0x20;
        u16 idx = *(u16*)(src + 0xa);

        *(u32*)(cur + 0) = *(u16*)(src + 0);
        *(u16*)(cur + 4) = *(u16*)(src + 2);
        cur[6] = src[8];
        cur[7] = src[9];
        *(u8**)(cur + 0xc) = data;
        *(u32*)(cur + 8) = *(u32*)(src + 4);

        if (idx != 0xffff) {
            u8* e = arg1 + ((idx << 4) & 0xFFFF0);
            *(u32*)(cur + 8) = *(u32*)(e + 0x14);
            *(u8**)(cur + 0xc) = *(u8**)(e + 0x10);
        }

        rec.group = 0;
        rec.id = 0;
        rec.type = *(u32*)(cur + 0);
        rec.flag2 = 0;
        rec.flag1 = rec.flag2;
        rec.id = *(u16*)(cur + 4);
        rec.group = cur[6];
        rec.name = cur[7];
        rec.data = *(u8**)(cur + 0xc);
        rec.size = *(u32*)(cur + 8);
        rec.flag2 = 1;

        *(u32*)(dst + 8) = *(u32*)&rec;
        dst[0xc] = cur[7];
        dst[0xd] = *((u8*)&rec + 5);
        *(u8**)(dst + 0x10) = *(u8**)(cur + 0xc);
        *(u32*)(dst + 0x14) = *(u32*)(cur + 8);

        dst += 0x10;
        src = data + ((*(u32*)(src + 4) + 0x1f) & ~0x1f);
    }
}
