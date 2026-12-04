#include <types.h>
#pragma force_active on
#pragma opt_loop_invariants off
#pragma opt_strength_reduction off
#pragma opt_common_subs off
#pragma opt_lifetimes off

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* slot3(u32);
    virtual void slot4();
    u32 pad[3];
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
};

extern Object_vptr_0* lbl_805A0EC8;

extern "C" void fn_8028022C(void* arg);
extern "C" void fn_8027CE3C(void* self, int n);

struct Foo {
    s32* array;
    s32 count;
};

struct Vec {
    s32* data;
    s32 count;
    u32 cap;
};

static inline bool countMatchesCapacity(s32 capacity, s32 count) {
    return count == capacity;
}

static inline s32 getCapacity(const Vec* vec) {
    return vec->cap & 0x3FFFFFFF;
}

struct Temp {
    s32* p __attribute__((aligned(8)));
    s32* get() {
        return p;
    }
    void save(s32* data) {
        p = data;
    }
    void init(s32 count) {
        u32 size = (count * 4 + 16) & ~15;
        Object_vptr_0* obj = lbl_805A0EC8;
        u32 current = obj->unk10;
        u32 next = current + size;
        if (next <= obj->unk1C)
            obj->unk10 = next;
        else
            current = (u32)obj->slot3(size);
        s32* data = (s32*)current;
        save(data);
        s32 index = 0;
        while (count > 0) {
            data[index] = index;
            ++index;
            --count;
        }
    }
    void release() {
        u32 current = (u32)get();
        Object_vptr_0* obj = lbl_805A0EC8;
        obj->unk10 = current;
        if (current == obj->unk18) obj->slot4();
    }
};
extern "C" void fn_80280284(Foo** arg0, Vec* arg1) {
    s32 counter;
    s32 i;
    s32 v;
    s32 neg;
    s32 n;
    s32 maxVal;
    s32 j;
    s32 k;
    s32* p;

    fn_8028022C(arg0);
    counter = 0;
    for (i = 0; i < (*arg0)->count; ++i) {
        s32* values = (*arg0)->array;
        v = values[i];
        if (v < 0) {
            neg = -v;
            if (arg1->count == getCapacity(arg1)) {
                fn_8027CE3C(arg1, 4);
            }
            arg1->data[arg1->count++] = neg;
            (*arg0)->array[i] = counter;
            counter++;
        } else {
            values[i] = values[v];
        }
    }

    n = arg1->count;
    counter = 0;
    maxVal = arg1->data[0];
    {
        for (j = 1; j < n; j++) {
            s32 off = j * 4;
            s32 value = *(s32*)((char*)arg1->data + off);
            if (value > maxVal) {
                maxVal = value;
                counter = j;
            }
        }
    }

    if (counter != 0) {
        Temp temp;
        temp.init(n);
        p = temp.get();
        p[0] = counter;
        p[counter] = 0;
        arg1->data[counter] = arg1->data[0];
        arg1->data[0] = maxVal;

        k = 0;
        for (; k < (*arg0)->count; ++k) {
            s32* values = (*arg0)->array;
            values[k] = p[values[k]];
        }

        temp.release();
    }
}
