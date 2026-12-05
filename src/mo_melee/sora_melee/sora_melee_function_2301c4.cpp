#include <types.h>
#include <st/st_trigger.h>
#include <gf/gf_heap_manager.h>
#include <cstring>

#pragma force_active on

struct StageEdit {
    char pad[0x1E7];
    u8 flags;
};

struct Item {
    u32 flags;
    char pad[12];
    stObsTriggerSquareBeltConveyorCB* trigger;
    grGimmickBeltConveyorData* data;
};

class AccessibleBeltCB : public stObsTriggerSquareBeltConveyorCB {
public:
    virtual void setAreaSleep(bool isSleep);
};

extern "C" int fn_27_22FFA0(StageEdit* self, Item* item, int a, int b, const Vec3f* pos);

extern "C" int fn_27_2301C4(StageEdit* self, Item* item, int a, int b, const Vec3f* pos) {
    static const u32 s_rodata_0[27] = {
        0x41700000, 0, 0, 0, 0, 0x5a, 0x46, 0x50, 0x32, 0, 2, 0x101, 0, 0, 0, 0x64,
        1, 3, 0, 0, 0, 0xf, 0, 1, 0xffffffff, 0x3f860a92, 0x3f9c61ab
    };
    struct FloatConstant {
        f32 value;
    };
    static const FloatConstant zero = { 0.0f };
    static const u32 fifteen[1] = { 0x41700000 };
    static const FloatConstant ten = { 10.0f };
    static const u32 tables[22] = {
        0xc0d55555, 0, 0, 0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff,
        0, 0xffffffff, 1, 4, 8, 10, 10, 8, 4, 5, 5,
        0xc1200000, 0x40a00000, 0xc2c80000, 0
    };
    (void)4503599627370496.0;
    (void)4503601774854144.0;
    (void)1.0f;
    (void)-25.0f;

    if (!fn_27_22FFA0(self, item, a, b, pos)) {
        return 0;
    }

    grGimmickBeltConveyorData* data =
        (grGimmickBeltConveyorData*)gfHeapManager::alloc((Heaps::HeapType)0x11, 0x40, 0x20);

    if (data != 0) {
        item->data = data;
        memset(data, 0, 0x40);

        u32 flags = item->flags;
        u32 n = (flags >> 21) & 7;

        f32 x = pos->m_x;
        f32 y = pos->m_y;
        data->m_pos.m_x = x;
        data->m_pos.m_y = y;
        data->m_pos.m_z = pos->m_z;
        data->m_speed = 0.12f * (f32)n;
        data->m_isRight = (flags >> 5) & 1;
        data->m_areaData.m_offsetPos.m_x = zero.value;
        data->m_areaData.m_offsetPos.m_y = zero.value;
        data->m_areaData.m_range.m_x = 20.0f * (f32)n;
        data->m_areaData.m_range.m_y = ten.value;

        item->trigger = g_stTriggerMng
                            ->createTrigger((Gimmick::AreaKind)0xE, -1)
                            ->setBeltConveyorTrigger(data);

        if (!(self->flags & 4) && item->trigger != 0) {
            ((AccessibleBeltCB*)item->trigger)->setAreaSleep(true);
        }
    }

    return 1;
}
