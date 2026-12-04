#include <gf/gf_heap_manager.h>
#include <nt/nt_report.h>
#include <sr/sr_common.h>
#include <string.h>
#include <types.h>

#pragma force_active on

extern "C" {
extern void* lbl_805A044C;
int fn_800305B0(int);
int fn_80351304(void*);
int fn_80351610(void*);
}

struct Obj {
    void* buf;
    u32 size;
    u8 a;
    u8 b;
};

inline void adjust(u32* field, u32 remainder) {
    if (remainder) *(s32*)field += 32 - remainder;
}

extern "C" int fn_8014C61C(void) {
    int alignment = 4;
    int flag;
    int result;
    Obj* s;

    if (fn_800305B0(2) == 0) return 0;
    if (lbl_805A044C == 0) return 0;
    if (!NtBase::isMatchStatusOnline()) return 0;

    if (lbl_805A044C == 0) {
        Obj* p = (Obj*)operator new(sizeof(Obj), (Heaps::HeapType)0x2D);
        if (p != 0) {
            p->size = 0x2804;
            adjust(&p->size, p->size & 31);
            p->buf = gfHeapManager::alloc((Heaps::HeapType)0x2D, p->size);
            memset(p->buf, 0, p->size);
            p->a = 0;
            p->b = 0;
        }
        lbl_805A044C = p;
    }

    s = (Obj*)lbl_805A044C;
    if (s->buf == 0) {
        flag = 0;
    } else {
        flag = s->a;
        if (flag == 0 && fn_80351304((char*)s->buf + 0x10) != 0 &&
            fn_80351610((char*)s->buf + 0x10) != 0) {
            flag = 1;
        }
    }

    if (flag == 0 ? true : false) {
        return 0;
    }
    return 1;
}
