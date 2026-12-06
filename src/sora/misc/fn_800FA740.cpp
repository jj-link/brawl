#include <ty/ty_fig_listmng.h>
#pragma force_active on
extern "C" bool fn_800AD954(void* p);

struct S {
    char pad[0x101];
    bool m101;
    char pad2[0x39C - 0x102];
    tyFigListDataManager* m39C;
    void* m3A0;
};

extern "C" int fn_800FA740(S* __restrict p) {
    bool b = p->m101;
    int flag = 0;
    if (b) {
        if (fn_800AD954(p->m3A0)) {
            flag = 1;
        }
    }
    int result = 0;
    if (flag) {
        if (p->m39C->isLoadFinish()) {
            result = 1;
        }
    }
    return result;
}
