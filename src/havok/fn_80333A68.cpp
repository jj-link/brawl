#include <types.h>

#pragma force_active on

extern "C" int __cntlzw(unsigned int);

struct Obj {
    u8 pad0[4];
    int unk4;
    u8 pad8[4];
    u8 padC;
    u8 padD[4];
    s16 unk12;
};

struct Config {
    u8 type;
    u8 unk1;
    u8 unk2;
    u8 unk3;
};

struct Map {
    u8 pad0[8];
    int unk8;
};

extern "C" {
void fn_8027D0B8(void*, void*, int);
int fn_8027C854(void*);
Obj* fn_8027C8E8(void*, int);
void* fn_8027CC1C(void*);
u32 fn_8027D198(void*, u32);
void* fn_8027C844(void*);
int fn_8027C84C(void*);
int fn_8027C8EC(void*);
void* fn_8027C8F4(void*, int);
void fn_8027C90C(void*, int);
int fn_80333974(void*, u8, u8);
int fn_8033390C(void*);
int fn_80333774(void*, void*, u8);
void fn_8027EABC(void*, void*, unsigned int, int);
extern void* lbl_805A0EC8;
}

class Vec {
public:
    void** data;
    s32 size;
    s32 capacity;

    bool isOwned() const { return (capacity & 0x80000000) == 0; }
    void dealloc() { fn_8027EABC(lbl_805A0EC8, data, capacity * 4, 0x15); }
};

extern "C" void fn_80333DA8(Vec*, int, void**);

static inline bool shouldRecurse(Obj* obj, Map* map) {
    bool r = false;
    if (((s8)(((u32)-obj->unk4 | (u32)obj->unk4) >> 31) != 0) &&
        ((s8)((u32)__cntlzw((s8)(u8)((s32)fn_8027D198(
            map, (u32)fn_8027CC1C(obj)) <= map->unk8)) >> 5) != 0)) {
        r = true;
    }
    return r;
}

extern "C" void fn_80333A68(void* arg0, Config* arg1, Map* arg2) {
    void* item;
    int offset;
    int align;
    u8 type;
    int group;

    fn_8027D0B8(arg2, arg0, 0);
    int count = fn_8027C854(arg0);
    for (int i = 0; i < count; ++i) {
        Obj* obj;
        obj = fn_8027C8E8(arg0, i);
        if (shouldRecurse(obj, arg2)) {
            void* list = fn_8027CC1C(obj);
            fn_80333A68(list, arg1, arg2);
        }
    }

    Vec vec;
    vec.data = 0;
    vec.size = 0;
    vec.capacity = 0x80000000;
    void* current = arg0;
    while (arg0 != 0) {
        fn_80333DA8(&vec, 0, &current);
        arg0 = fn_8027C844(current);
        current = arg0;
    }

    type = arg1->type;
    offset = 0;
    align = 1;
    group = 0;
    while (group < vec.size) {
        item = vec.data[group];
        int n = 0;
        while (n < fn_8027C84C(item)) {
            int rem = offset % type;
            if (rem != 0) {
                offset -= rem;
                offset += type;
            }
            offset += type;
            if (type > align) {
                align = type;
            }
            ++n;
        }

        int m = 0;
        while (m < fn_8027C8EC(item)) {
            Obj* obj = (Obj*)fn_8027C8F4(item, m);
            if (offset == 0 && group != 0 && arg1->unk3 == 0) {
                offset = 1;
            }
            int size = fn_80333974(obj, obj->padC, arg1->type);
            if (fn_8033390C(obj) != 0) {
                size = arg1->type;
            }
            if (size > align) {
                align = size;
            }
            int rem = offset % size;
            if (rem != 0) {
                offset -= rem;
                offset += size;
            }
            obj->unk12 = offset;
            offset += fn_80333774(obj, arg1, obj->padC);
            m += 1;
        }

        int rounded = offset;
        int rem = offset % align;
        if (rem != 0) {
            rounded = offset - rem;
            rounded += align;
        }
        fn_8027C90C(item, rounded != 0 ? rounded : 1);
        if (arg1->unk2 == 0) {
            offset = rounded;
        }
        ++group;
    }
    if (vec.isOwned()) vec.dealloc();
}
