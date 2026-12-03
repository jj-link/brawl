#include <types.h>
#include <sr/sr_common.h>
#pragma force_active on
typedef void (*Proc)(void*, int);
extern "C" void fn_27_1BEC(void*, int);
extern "C" void fn_27_1C28(void*, int);
extern "C" void* __construct_new_array(void*, Proc, Proc, u32, u32);
extern "C" void fn_8015BFB4(char*, void*);
extern "C" void* fn_27_3740(char* self, short count) {
    u32 _orch_c0 = (u32)count;
    char* array = (char*)__construct_new_array(
        operator new[](_orch_c0 * 0x7c + 0x10, Heaps::System),
        fn_27_1BEC, fn_27_1C28, 0x7c, _orch_c0);
    int n = count;
    char* element = array;
    int i = 0;
    for (; i < n; ++i) {
        fn_8015BFB4(self, element);
        element += 0x7c;
    }
    return array;
}