#pragma force_active on
#include <types.h>
#include <if/if_adv_mngr.h>

extern "C" {
void fn_40_2B6C(void*);
void fn_40_5D44(void*);
void fn_40_4E00(void*);
int fn_80107A70(void*, int, int);
int fn_80107914(void*, int, int);
void fn_801079C0(void*);
}

inline void waitMngr() {
    if (g_IfAdvMngr != 0) {
        while (fn_80107A70(g_IfAdvMngr, 0, 0) != 0x3e) {}
    }
}

inline void addA(int n) {
    if (g_IfAdvMngr != 0)
        fn_80107914(g_IfAdvMngr, n, 1);
}

inline void addB() {
    if (g_IfAdvMngr != 0)
        fn_801079C0(g_IfAdvMngr);
}

extern "C" int fn_40_990(void* arg0) {
    fn_40_2B6C(arg0);
    fn_40_5D44(arg0);
    fn_40_4E00(arg0);

    if (g_IfAdvMngr != 0) {
        waitMngr();
        const u8 count = (*(u8**)((char*)arg0 + 0x524))[0x5fa];
        u8 i = 0;
        goto test;
    next:
        {
            u8* e = *(u8**)((char*)arg0 + 0x524) + i * 8;
            if (*(int*)(e + 0x2e0) == 0)
                addA(e[0x2e4]);
            else
                addB();
            ++i;
        }
    test:
        if (i < count)
            goto next;
    }

    return 1;
}
