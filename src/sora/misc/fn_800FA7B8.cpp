#pragma force_active on
typedef unsigned short u16;
typedef unsigned int u32;
struct Entry { u16 id, value; };
template <int N> struct List {
    Entry e[N];
    u16 n;
    u16 getN() const { return n; }
    Entry& get(u32 i) { return e[i]; }
    u32 sum() {
        u32 s = 0;
        for (u32 i = 0; i < getN(); i++) s += e[i].value;
        return s;
    }
};
struct Obj {
    char pad[0x3a4];
    List<1024> a;
    List<1024> b;
    List<256> c;
    u16 total;
};
extern "C" void fn_800FA7B8(Obj* self, u16 id, int amount, Entry* entries, u32 capacity, u16* count) {
    u16 n = *count;
    if (capacity == n) return;
    u32 i;
    for (i = 0; i < n; i++) {
        if (entries[i].id == id) break;
    }
    if (i >= n) {
        entries[n].id = id;
        entries[*count].value = 0;
        ++*count;
    }
    Entry* selected = &entries[i];
    selected->value = selected->value + amount;
    self->total = 0;
    if (self->a.n != 0) {
        self->total = 1;
        self->total += self->a.sum();
    }
    if (self->b.n != 0) {
        if (self->total != 0) self->total++;
        self->total += self->b.sum();
    }
    if (self->c.n != 0) {
        if (self->total != 0) self->total++;
        self->total += self->c.sum();
    }
}
