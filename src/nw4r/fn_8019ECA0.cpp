#include <types.h>
#define GXLoadLightObjImm fn_801F2418
#include <revolution/GX/GXLight.h>
#undef GXLoadLightObjImm

#pragma force_active on

extern int lbl_8059E8E8;

template <typename T, typename U>
static inline T* findId(T* first, T* last, const U& value)
{
    while (first != last && *first != value) ++first;
    return first;
}

struct Entry {
    unsigned int flags;
    GXLightObj light;
};

struct Group {
    signed char ids[8];
    signed char color;
    char pad[3];
};

struct Context {
    char pad[0x10];
    int current;
    unsigned int a, b, c, d;
    signed char slots[8];
    Entry entries[128];
    char padding[0x222c - 0x2c - 128 * 0x44];
    GXColor colors[128];
    Group groups[128];
};

extern "C" void fn_8019ECA0(
    Context* self, int index, unsigned int* a, unsigned int* b,
    unsigned int* c, unsigned int* d, GXColor* color)
{
    if (index < 0 || index >= 128) {
        if (a) *a = 0;
        if (b) *b = 0;
        if (c) *c = 0;
        if (d) *d = 0;
        if (color) {
            color->a = 255;
            color->b = 255;
            color->g = 255;
            color->r = 255;
        }
    } else {
        if (color) {
            int id = self->groups[index].color;
            if (id < 0) {
                color->a = 255;
                color->b = 255;
                color->g = 255;
                color->r = 255;
            } else {
                color->r = self->colors[id].r;
                color->g = self->colors[id].g;
                color->b = self->colors[id].b;
                color->a = self->colors[id].a;
            }
        }

        if (self->current == index) {
            if (a) *a = self->a;
            if (b) *b = self->b;
            if (c) *c = self->c;
            if (d) *d = self->d;
        } else {
            signed char* group = self->groups[index].ids;
            self->a = 0;
            self->b = 0;
            self->c = 0;
            self->d = 0;
            self->current = index;

            for (unsigned int i = 0; i < 8; ++i) {
                signed char id = group[i];
                if (id >= 0) {
                    unsigned int mask;
                    if (self->entries[id].flags & 4) {
                        Entry* entry = &self->entries[id];
                        signed char* p = self->slots;
                        while (p != self->slots + 8 && *p != id) ++p;
                        if (p == self->slots + 8) {
                            signed char* e = findId(self->slots, self->slots + 8, lbl_8059E8E8);

                            if (e != self->slots + 8) {
                                const int slot = e - self->slots;
                                mask = 1 << slot;
                                fn_801F2418(&entry->light, static_cast<GXLightID>(mask));
                                *e = id;
                            } else {
                                unsigned long j;
                                for (j = 0; j < 8; ++j) {
                                    signed char* q = findId(group, group + 8, self->slots[j]);
                                    if (q == group + 8) break;
                                }
                                mask = 1U << j;
                                fn_801F2418(&entry->light, static_cast<GXLightID>(mask));
                                self->slots[j] = id;
                            }
                        } else {
                            mask = 1U << (p - self->slots);
                        }

                        unsigned int flags = entry->flags;
                        if (flags & 2) {
                            if (!(flags & 0x10)) self->c |= mask;
                            if (!(self->entries[id].flags & 0x20)) self->d |= mask;
                        } else {
                            if (!(flags & 0x10)) self->a |= mask;
                            if (!(self->entries[id].flags & 0x20)) self->b |= mask;
                        }
                    }
                }
            }

            if (a) *a = self->a;
            if (b) *b = self->b;
            if (c) *c = self->c;
            if (d) *d = self->d;
        }
    }
}
