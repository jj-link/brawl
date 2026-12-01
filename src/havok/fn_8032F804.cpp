#pragma force_active on
#include <types.h>

struct Entry {
    s32* key;
    s32 value;
};

struct Vec {
    Entry* data;
    s32 size;
    u32 capacity;
};

struct Owner {
    s32 unk0;
    Vec* vec;
    void* unk8;
    u8 sub[8];
    s32 unk14;
};

extern "C" void fn_8027CE3C(Vec*, int);
extern "C" void fn_8027D0B8(void*, u32, s32);
extern "C" u32 fn_8027D198(void*, u32);
extern "C" int fn_8027D1F0(void*, int, int);
extern "C" int __cntlzw(unsigned int);

inline void append(Vec* vec, s32* key, s32 value) {
    if (vec->size == (s32)(vec->capacity & 0x3FFFFFFF)) {
        fn_8027CE3C(vec, 8);
    }
    Entry* data = vec->data;
    s32 index = vec->size++;
    Entry* ent = &data[index];
    ent->value = value;
    ent->key = key;
}

inline void erase(Vec* vec, s32 index) {
    vec->size--;
    for (s32 k = index; k < vec->size; ++k) {
        vec->data[k] = vec->data[k + 1];
    }
}

extern "C" s32 fn_8032F804(Owner* arg0, s32* arg1, s32 arg2, Vec* arg3) {
    append(arg0->vec, arg1, arg2);
    fn_8027D0B8(arg0->sub, (u32)arg1, 2);

    bool keep;
    s32 offset;
    s32 i;
    i = 0;
    offset = 0;
    while (i < arg3->size) {
        Entry* data = arg3->data;
        keep = false;
        s32 key = *((Entry*)((char*)data + offset))->key;
        Entry* ent = (Entry*)((char*)data + offset);
        if (key != 0) {
            if ((s8)((u32)__cntlzw((s8)(u8)(
                (s32)fn_8027D198(arg0->sub, key) <= arg0->unk14
            )) >> 5)) {
                keep = true;
            }
        }

        if (keep) {
            ent->value = fn_8027D1F0(arg0->unk8, key, ent->value);
            fn_8027D0B8(arg0->sub, key, 1);
            offset += 8;
            i++;
        } else {
            erase(arg3, i);
        }
    }

    return 0;
}


