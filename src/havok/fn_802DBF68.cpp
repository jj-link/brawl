#include <types.h>
#pragma force_active on

extern "C" void fn_80288B40(const void* a, void* b, u32 c, u32 d);
extern "C" void fn_802DC23C(void* a, void* b, const void* c, void* d);

struct Foo {
    char pad[0x44];
    u32 member;
};

extern "C" void fn_802DBF68(void* arg0, const Foo* arg1, void* arg2) {
    fn_80288B40(arg1, arg2, arg1->member, 8);
    fn_802DC23C(arg0, (char*)arg0 + 0x18, arg1, arg2);
}
