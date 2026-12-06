#pragma force_active on
struct Item {
    char pad0[0xC];
    int c;
    unsigned int d10;
    int d14;
    char pad18[0x3C - 0x18];
    int d3c;
};

struct Self {
    char pad[0x28];
    Item** items;
    int count;
};

static inline int Max(int a, int b) {
    return (a > b) ? a : b;
}

extern "C" int fn_802EFF34(Self* self) {
    int result = 0;
    for (int i = self->count - 1; i >= 0; i--) {
        Item* p = self->items[i];
        int r0 = (p->d10 + ((p->d14 << 2) + 28)) + (((p->d3c << 7) + 128) + p->c);
        result = Max(result, r0);
    }
    return result;
}
