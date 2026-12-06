#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on

struct MovingGimmick {
    u8 padding[0x158];
    u8 moving;
    u8 padding159[7];
    Vec3f* positions;
    u32 positionCount;
    u32 positionIndex;
    u32 nextPositionIndex;
};

extern "C" {
extern void* lbl_40_bss_15C;
extern f32 lbl_40_rodata_6A4;
int fn_40_5EEC(void*, int, Vec3f*);
void fn_40_352BC(MovingGimmick*, void*);

void fn_40_351EC(MovingGimmick* self) {
    Vec3f position;

    if (self->moving == 0 && fn_40_5EEC(lbl_40_bss_15C, 0, &position) != 0) {
        f32 best = lbl_40_rodata_6A4;
        u32 bestIndex = 0;
        u32 count = self->positionCount;
        u32 i = 0;
        u32 offset = 0;
        while (i < count) {
            Vec3f* point = reinterpret_cast<Vec3f*>(reinterpret_cast<char*>(self->positions) + offset);
            f32 y = point->m_y;
            f32 distance = (f32)(double)nw4r::ut::Abs(position.m_y - point->m_y);
            if (best > distance) {
                bestIndex = i;
                best = distance;
            }
            offset += sizeof(Vec3f);
            ++i;
        }

        self->nextPositionIndex = bestIndex;
        if (self->positionIndex != bestIndex) {
            fn_40_352BC(self, &self->positions[bestIndex]);
        }
    }
}
}
