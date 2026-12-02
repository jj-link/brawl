#include <revolution/OS/OSInterrupt.h>
#include <types.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on

struct Node { Node* next; };

extern "C" u32 fn_801C07F8(Node* head, u32 start, u32 size, u32 stride) {
    u32 status = OSDisableInterrupts();
    unsigned int a = nw4r::ut::RoundUp(start, 4);
    u32 s = nw4r::ut::RoundUp(stride, 4);
    u32 count = (size - (a - start)) / s;
    char* p = (char*)a;
    for (u32 i = 0; i < count; i++) {
        Node* n = (Node*)p;
        n->next = head->next;
        head->next = n;
        p += s;
    }
    OSRestoreInterrupts(status);
    return count;
}
