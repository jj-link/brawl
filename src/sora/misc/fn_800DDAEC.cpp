#include <mt/mt_vector.h>
#include <types.h>
#pragma force_active on

extern const Vec2f lbl_804086E0[];
extern "C" void fn_800B6838(void*, const Vec3f*);

extern "C" void fn_800DDAEC(void* obj, s32 index) {
    void* model = *(void**)((char*)obj + 0x10);
    const Vec3f& position = *(const Vec3f*)((const char*)model + 0x3c);
    Vec3f local;
    local = position;
    Vec2f& xy = *local.xy();
    xy.m_x += lbl_804086E0[index].m_x;
    xy.m_y += lbl_804086E0[index].m_y;
    fn_800B6838(model, &local);
}