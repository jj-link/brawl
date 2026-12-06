#include <types.h>
#pragma force_active on

struct MenuMain {
    unsigned char padding[0xAC0];
    void* resource;
};

extern "C" void* fn_80015DB4(void*, int, int, s16, u16);

extern "C" void* fn_2_12F28(MenuMain* self, s16 index) {
    return fn_80015DB4(self->resource, 0, 1, index, 0xFFFE);
}
