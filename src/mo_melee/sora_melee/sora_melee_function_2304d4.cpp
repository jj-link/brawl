// All instruction encodings match. Two constant-pool relocations still differ.

#include <types.h>
#include <gf/gf_heap_manager.h>
#include <gr/gr_gimmick_spring.h>
#include <memory.h>
#include <snd/snd_id.h>
#include <st/st_common_gimmick.h>
#pragma force_active on

extern "C" {
extern const char lbl_27_data_4B234[];
extern char lbl_27_data_4B24C[];

void fn_27_27C524(void* self, const char* name);
void fn_27_2600B8(void* self);
grCollision* fn_27_22E42C(Stage* stage, gfArchive* archive, s32 flags,
                       s32 modelIndex, Ground* ground, s32 mode);
}

struct StageEditSpringEntry {
    u32 flags;
    u32 unk4;
    Ground* ground;
    grCollision* collision;
    u32 unk10;
    grGimmickSpringData* springData;
};

class SpringGimmick : public grGimmickSpring {
public:
    virtual void setMdlIndex(int);
    virtual void setGimmickData(void*);
};

inline void setSpringRect(grGimmickSpringData* data, f32 x, f32 baseY, f32 rangeX,
                          f32 baseRangeY, f32 extension, f32 scale, f32 one)
{
    const f32 width = extension;
    const f32 ratio = one / scale;
    f32 dx = width * ratio;
    data->m_areaData.m_offsetPos.m_x = x;
    f32 lower = baseY + dx;
    data->m_areaData.m_offsetPos.m_y = lower * scale;
    data->m_areaData.m_range.m_x = rangeX;
    f32 upper = baseRangeY + (extension - dx);
    data->m_areaData.m_range.m_y = upper * scale;
}

extern "C" s32 fn_27_2304D4(stCommonGimmick* stage, StageEditSpringEntry* entry, s32 collisionFlags,
                          s32 modelIndex, Vec3f* position, Vec3f* scale)
{
    // These initializers place the referenced literals at their original offsets.
    // The unused entries from 0x80 through 0xBF serve as padding.
    static const u32 prefix[] = {
        0x41700000UL, 0x0UL, 0x0UL, 0x0UL, 0x0UL, 0x5AUL, 0x46UL, 0x50UL,
        0x32UL, 0x0UL, 0x2UL, 0x101UL, 0x0UL, 0x0UL, 0x0UL, 0x64UL,
        0x1UL, 0x3UL, 0x0UL, 0x0UL, 0x0UL, 0xFUL, 0x0UL, 0x1UL,
        0xFFFFFFFFUL, 0x3F860A92UL, 0x3F9C61ABUL
    };
    static const f32 pool6C[1] = {0.0f};
#define SPRING_ZERO pool6C[0]
    static const u32 middle[] = {
        0x41700000UL, 0x41200000UL, 0xC0D55555UL, 0,
        0, 0xFFFFFFFFUL, 0xFFFFFFFFUL, 0xFFFFFFFFUL,
        0xFFFFFFFFUL, 0, 0xFFFFFFFFUL, 1,
        4, 8, 10, 10, 8, 4, 5, 5,
        0xC1200000UL, 0x40A00000UL, 0xC2C80000UL, 0
    };
    f64 poolD0 = 4503599627370496.0;
    f64 poolD8 = 4503601774854144.0;
    f32 poolE0 = 1.0f;
    f32 poolE4 = -25.0f;
    f32 poolE8 = 0.11999999731779099f;
    f32 poolEC = 20.0f;
    f32 poolF0 = 0.5f;
    f32 poolF4 = 3.5f;
    f32 poolF8 = 0.6000000238418579f;
    f32 poolFC = -3.0f;
    f32 pool100 = 2.0f;
    f32 pool104 = 14.0f;
    f32 pool108 = 11.0f;

    const char* name = lbl_27_data_4B234;
    SpringGimmick* obj = (SpringGimmick*)operator new(sizeof(grGimmickSpring), Heaps::StageInstance);
    if (obj != 0) {
        fn_27_27C524(obj, name);
        *(void**)((char*)obj + 0x3C) = (void*)lbl_27_data_4B24C;
    }
    if (obj != 0) {
        obj->setMdlIndex((s16)modelIndex);
    }
    if (obj == 0) {
        return 0;
    }

    stage->addGround(obj);
    grGimmickSpringData* data = (grGimmickSpringData*)gfHeapManager::alloc(
        Heaps::StageResource, sizeof(grGimmickSpringData), 0x20);
    if (data != 0) {
        memset(data, 0, sizeof(grGimmickSpringData));
        u32 flags = entry->flags;
        data->m_bounce = 3.5f + 0.6f * (f32)((flags >> 3) & 3);
        ((s32*)data->_64)[0] = -1;
        ((s32*)data->_64)[1] = snd_se_stage_StageEdit_spring;
        u32 height = (flags >> 21) & 7;
        f32 areaScale;
        if (height != 0) {
            areaScale = 1.0f / (f32)height;
        } else {
            areaScale = 1.0f;
        }
        data->m_mdlIndex = 2;
        (u8&)data->m_motionPathData.m_mdlIndex = 0xFF;
        setSpringRect(data, SPRING_ZERO, -3.0f, 14.0f, 11.0f, 2.0f, areaScale, 1.0f);
        obj->setGimmickData(data);
    }

    obj->startup(stage->m_fileData, 0, (gfSceneRoot::LayerType)0);
    obj->setCalcuCallbackRoot(5);
    obj->setPos(position);
    obj->setScale(scale);
    fn_27_2600B8(obj);
    entry->ground = obj;
    entry->collision = fn_27_22E42C(stage, stage->m_fileData, collisionFlags, modelIndex, obj, 0);
    entry->springData = data;
    if (!(*(u8*)((char*)stage + 0x1E7) & 4)) {
        obj->disableArea();
    }
    return 1;
}
