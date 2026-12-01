#include <types.h>
#include <ft/ft_slot.h>
#include <so/so_array.h>
#pragma force_active on

struct Node { u32 unused; u32 flags; };
typedef soArrayVector<Node, 16> Container;
struct Item { u8 padding[0xC]; u32 flags; u8 remaining[0x44]; };
struct Sora {
    Item items[4];
    u8 padding150[8];
    u8 count;
    u8 padding159[0x1F];
    Container container;
};

static inline u8 getCount(const Sora* s) {
    return s->count;
}

extern "C" u32 fn_27_120748(const ftSlot* slot, s32 flags) {
    const Sora* self = reinterpret_cast<const Sora*>(slot);
    u32 count = getCount(self);
    u8 i = 0;
    s32 j;
    while (i < count) {
        if (flags & self->items[i].flags) return 1;
        i++;
    }
    j = 0;
    while (j < static_cast<const soArrayFixed<Node>&>(self->container).size()) {
        if (flags & static_cast<const soArrayFixed<Node>&>(self->container).at(j).flags) return 1;
        j++;
    }
    return 0;
}
