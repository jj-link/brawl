#pragma force_active on
#pragma optimization_level 2
#include <types.h>
extern "C" void fn_8019DFAC(void*, const void*, u32);
extern "C" void fn_801D7774(const void*, u32);

struct DisplayList {
    u32 size;
    s32 offset;
};
extern "C" void* fn_80190984(void** source, void* destination) {
    const void* original = *source;
    fn_8019DFAC(destination, original, 0x200);
    DisplayList* list = static_cast<DisplayList*>(destination);
    u32 d = (u32)destination - (u32)original;
    list->offset -= d;
    const DisplayList* header = ((u32)destination - (u32)original == d) ? list : static_cast<DisplayList*>(destination);
    fn_801D7774(list, header->size);
    return destination;
}
