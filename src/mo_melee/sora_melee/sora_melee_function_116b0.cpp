#include <types.h>
#pragma force_active on

extern const float lbl_27_rodata_320;
extern "C" void fn_80091F28(void*);
extern "C" void fn_80095A98(void*);

struct V {
    float x, y, z;
};

struct Item {
    char pad[0x1c8];
    V a;
    char pad2[4];
    V b;
};

struct Obj {
    Item** items;
    int count;
    char pad[0x38];
    u8 state;
    u8 next;
    char pad2[0x1a];
    u8 flag;
    u8 flag2;
};

static inline void setNext(Obj* obj, int value) {

    if (obj) {
        if (obj->state == 2 && (u8)value == 2) {
            V v1;
            V v2;
            int offset;
            int i;
            i = 0;
            offset = 0;

            for (; i < obj->count; ++i, offset += 4) {
                v1.x = lbl_27_rodata_320;
                v1.y = lbl_27_rodata_320;
                v1.z = lbl_27_rodata_320;
                (*(Item**)((char*)obj->items + offset))->b = v1;
            }

            i = 0;
            offset = 0;
            for (; i < obj->count; ++i, offset += 4) {
                v2.x = lbl_27_rodata_320;
                v2.y = lbl_27_rodata_320;
                v2.z = lbl_27_rodata_320;
                (*(Item**)((char*)obj->items + offset))->a = v2;
            }

            fn_80091F28(obj);
            if (obj->flag) {
                fn_80095A98(obj);
                obj->flag = 0;
                obj->flag2 = 0;
            }
        }
        obj->next = value;
    }
}

extern "C" void fn_27_116B0(void* self, int value) {
    Obj* obj = *(Obj**)((char*)self + 0x28);
    setNext(obj, value);
}
