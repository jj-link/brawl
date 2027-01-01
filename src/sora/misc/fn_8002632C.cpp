#include <revolution/OS/OSError.h>
#pragma push
#pragma opt_propagation off
#pragma force_active on
extern "C" {

struct Heap;
void fn_80025F2C(Heap*, void*);
}
struct FreeOwner {
    Heap* heap;
};

struct FreeMessages {
    char error[0x14];
    char alreadyFreed[0x24];
    char allocationSite[0x1C];
    char address[0x14];
    char dump[0x28];
};

extern "C" FreeMessages lbl_804228C0;

extern "C" void free__FPv(void* ptr) {
    FreeMessages* base = &lbl_804228C0;
    int i;
    unsigned int addr;
    if (ptr != 0) {
        if (((unsigned int*)ptr)[-1] != 0xCCCCCCCC) {
            char (FreeMessages::*error)[0x14] = &FreeMessages::error;
            OSReport((const char*)(error ? &(base->*error) : &base->error));
            if (((unsigned int*)ptr)[-1] == 0xDDDDDDDD) {
                int* owner = *(int**)((char*)ptr - 12);
                OSReport(base->alreadyFreed);
                OSReport(base->allocationSite, ptr, owner[3], *(unsigned short*)((char*)owner + 16));
            } else {
                addr = (unsigned int)ptr & ~15u;
                OSReport(base->address, ptr);
                i = 0;
                int offset = 0;
                do {
                    unsigned int* p = (unsigned int*)(addr + offset);
                    OSReport(base->dump, p, p[0], p[1], p[2], p[3]);
                    i++;
                    offset += 16;
                } while (i < 2);
            }
        }
        FreeOwner* owner2 = *(FreeOwner**)((char*)ptr - 12);
        fn_80025F2C(owner2->heap, ptr);
    }
}
#pragma pop
