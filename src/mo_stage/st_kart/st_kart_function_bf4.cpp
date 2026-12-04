#include <st/st_melee.h>
#pragma force_active on

extern "C" const float lbl_49_rodata_14;
extern "C" const float lbl_49_rodata_18;

struct Obj {
    char pad[0x30];
    unsigned char count;
};
struct Elem {
    unsigned int f1f8;
    float f1fc;
    char pad1[0x21C - 0x200];
    int f21c;
    char pad2[0x224 - 0x220];
    unsigned char c224;
    unsigned char c225;
    char pad3[0x34 - 0x2E];
};
struct Self : stMelee {
    char pad1[0x1F4 - 0x1D8];
    unsigned char c1f4;
    unsigned char c1f5;
    char pad2[0x1F8 - 0x1F6];
    Elem elements[8];
    unsigned char c398;
};

inline void compare(Elem* a, Elem* b, bool& result) {
    result = false;
    if (a->f21c < b->f21c) result = true;
    else if (a->f21c == b->f21c) {
        if (a->f1f8 < b->f1f8) result = true;
        else if (a->f1f8 == b->f1f8 && a->f1fc < b->f1fc) result = true;
    }
}

inline void update(Self* self, Obj* obj, unsigned int& flag) {
    self->c1f5 = 10;
    unsigned char n1 = obj->count;
    for (unsigned char i = 0; i != n1; i++) {
        Elem* e = &self->elements[i];
        e->c224 = 0;
        if (e->f21c < 10) flag = 0;
        if (e->f1f8 > 0x14 && e->f1f8 < 0x28 && e->c225 == 1) {
            if (self->c1f4 == 10) self->c1f4 = 0;
            self->c1f5 = 9;
        }
        if (e->f1f8 > 0x5A && e->c225 == 1) self->c1f5 = 8;
    }
    unsigned char n2 = obj->count;
    for (unsigned char j = 0; j != n2; j++) {
        Elem* e = &self->elements[j];
        if (flag == 1) e->f21c -= 10;
    }
}

extern "C" void fn_49_BF4(Self* self) {
    Obj* obj = static_cast<Obj*>(self->m_stageData);
    if (obj != 0) {
        __alloca(obj->count * 4);
            unsigned int flag = 1;
        update(self, obj, flag);
        unsigned char a;
        unsigned char n3 = obj->count;
        Elem* oa;
        for (a = 0; a != n3; a++) {
            unsigned char b;
            unsigned char n4 = obj->count;
            oa = &self->elements[a];
            for (b = 0; b != n4; b++) {
                if (a != b) {
                    Elem* ob = &self->elements[b];
                    bool result;
                    compare(oa, ob, result);
                    if (result == 1) oa->c224++;
                }
            }
        }
        if (self->c398 == 1 && self->c1f4 != 0) {
            self->zoomInCamera();
            self->c398 = 0;
            return;
        }
        if (self->c398 == 0 && self->c1f4 == 0) {
            self->zoomOutCamera(lbl_49_rodata_14, lbl_49_rodata_18);
            self->c398 = 1;
        }
    }
}