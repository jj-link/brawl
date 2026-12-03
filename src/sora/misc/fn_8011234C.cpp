#pragma force_active on
#include <gf/gf_task.h>

struct BitFlags {
    unsigned char bits : 7;
    unsigned char other : 1;
};

struct Entry {
    int a;
    int b;
    unsigned char c;
};

struct Mgr {
    char pad0[0x3C];
    char* vt;
    BitFlags flags;
    unsigned char b41;
    unsigned char b42;
    short s44;
    char pad46[0x68 - 0x46];
    Entry entries[8];
    char buf[0x28];
    int arr[256];
    int x4F0;
    int x4F4;
};

extern "C" {
extern char lbl_8045D948[];
extern char lbl_8045D958[];
extern void* lbl_805A0360;
gfTask* __ct__6gfTaskFPCcQ26gfTask8Categoryiib(gfTask*, const char*, gfTask::Category, int, int, bool);
void fn_800445FC(void* p, unsigned int n);
}

inline Entry* initEntry(Entry* e) {
    e->b = 0xffff;
    return e;
}
inline void initEntry2(Entry* e) {
    e->b = 0xffff;
}
inline void initArr(Entry* p, Entry* end) {
    do {
        p->b = 0xffff;
        p++;
    } while (p < end);
}
inline void initArr2(Entry* p, int n) {
    Entry* end = p + n;
    do {
        p->b = 0xffff;
        p++;
    } while (p < end);
}

extern "C" gfTask* fn_8011234C(gfTask* self) {
    Mgr* m = (Mgr*)self;
    Entry* p;
    Entry* end;
    int i;

    __ct__6gfTaskFPCcQ26gfTask8Categoryiib(self, lbl_8045D948, (gfTask::Category)7, 4, 0xD, true);
    m->vt = lbl_8045D958;
    BitFlags bf = m->flags;
    bf.bits = 0;
    m->flags = bf;
    m->b41 = 0;
    m->b42 = 0;
    m->s44 = 0;

    initArr(m->entries, m->entries + 8);

    fn_800445FC(m->buf, 0x100);
    lbl_805A0360 = self;
    for (i = 0; i < 256; i++) {
        m->arr[i] = 0;
    }

    for (i = 0; i < 8; i++) {
        m->entries[i].a = 0;
        m->entries[i].b = 0xFFFF;
        m->entries[i].c = 0;
    }
    m->x4F0 = 0;
    m->x4F4 = 0;
    return self;
}
