#include <types.h>
#pragma force_active on
struct Pair { u32 a[2]; };
struct Entry {
    f32 f00;
    Pair p04;
    f32 f0c;
    Pair p10;
    u32 id;
    u32 pad1c;
    f32 f20, f24, f28, f2c, f30, f34, f38, f3c;
    Entry& operator=(const Entry& o) {
        f00 = o.f00; p04 = o.p04; f0c = o.f0c; p10 = o.p10; id = o.id;
        f20 = o.f20; f24 = o.f24; f28 = o.f28; f2c = o.f2c;
        f30 = o.f30; f34 = o.f34; f38 = o.f38; f3c = o.f3c;
        return *this;
    }
};
struct Owner { u8 pad[0x28]; Entry *entries; s32 count;
    void removeAt(u32 i) { Entry &d = entries[i]; d = entries[--count]; } };
struct Key { u8 pad[0x10]; u32 id; };
extern "C" void fn_8032699C(Owner *owner, Key *key) {
    for (s32 i = owner->count - 1; i >= 0; --i) {
        Entry *e = &owner->entries[(u32)i];
        if (e->id == key->id) {
            owner->removeAt(i);
        }
    }
}
