#include <revolution/GX/GXBump.h>
#include <revolution/GX/GXHardware.h>
#pragma force_active on

typedef struct { u32 src; u32 size; } TlutPair;
typedef struct { u32 word; TlutPair pair; } TlutObj;
typedef struct { u32 load; TlutObj obj; } TlutRegion;
typedef struct { u8 pad[0x51c]; TlutRegion *(*callback)(u32); } TlutGXData;
extern TlutGXData *const __GXData;

void fn_801F302C(TlutObj *__restrict obj, u32 name) {
    TlutRegion *region = __GXData->callback(name);
    u32 value;
    u32 source;
    u32 size;

    __GXFlushTextureState();
    GX_BP_LOAD_REG(obj->pair.src);
    GX_BP_LOAD_REG(region->load);
    __GXFlushTextureState();

    region->obj.word = __rlwimi(obj->word, region->load, 0, 22, 31);
    region->obj.pair = obj->pair;
    obj->word = region->obj.word;
}
