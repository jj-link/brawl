#include <nw4r/ut/ut_Color.h>
#include <string.h>
#include <types.h>
#pragma force_active on

extern "C" {

extern void* lbl_80465738[];
extern int lbl_805A0508;
void fn_80182760(void* self);
void fn_801845C8(void* p);
void __dt__Q34nw4r2ut5ColorFv(void* p, int flag);
void __construct_array(void* dest, void (*ctor)(void*), void (*dtor)(void*, int), unsigned long size, unsigned long count);
void fn_8018C19C(void* p);
void fn_8018C1FC(void* self, unsigned int count);
void fn_8018C368(void* dest, void* src, unsigned int count);
int fn_80204E5C(int owner, int size);
int fn_801880B0(int a, int b, void* c);

void* fn_801845D4(void* obj, void* src, void* arg3) {
    char* o = (char*)obj;
    char* s = (char*)src;
    char* a = (char*)arg3;

    fn_80182760(obj);
    *(void**)o = lbl_80465738;
    __construct_array(o + 0xD4, (void (*)(void*))fn_801845C8, __dt__Q34nw4r2ut5ColorFv, 4, 4);
    fn_8018C19C(o + 0xE4);

    unsigned char temp = *(unsigned char*)(s + 0x5E);
    unsigned char n = 8;
    if (temp <= 8) {
        n = temp;
    }
    if (n != 0) {
        fn_8018C1FC(o + 0xE4, n);
    }

    u32 colors[4];
    __memcpy(colors, s + 0x4C, sizeof(colors));
    __memcpy(o + 0xD4, colors, sizeof(colors));

    if (n != 0 && *(unsigned char*)(o + 0xE4) != 0) {
        fn_8018C368(o + 0xE4, s + 0x60, n);
    }

    int result = fn_80204E5C(lbl_805A0508, 0x5C);
    if (result != 0) {
        int base = *(int*)(a + 8);
        unsigned short idx = *(unsigned short*)(s + 0x5C);
        int val = *(int*)(base + idx * 4 + 0xC);
        int ptr = base + val;
        if (result != 0) {
            result = fn_801880B0(result, ptr, arg3);
        }
        *(int*)(o + 0x28) = result;
    }

    return obj;
}

}
