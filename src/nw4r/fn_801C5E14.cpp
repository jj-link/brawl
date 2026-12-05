#include <nw4r/ut/ut_LinkList.h>
#include <sr/sr_common.h>

#pragma force_active on

typedef nw4r::ut::LinkList<char, 0xd0> ItemList;

extern "C" {
extern char lbl_80466AF0[];

void fn_801CA720(void**, void*);
void fn_801CA7E8(void**);
void fn_801BF470(void*, int);
void __destroy_arr(void*, void (*)(void*, int), unsigned long, unsigned long);


void* fn_801C5E14(void* arg0, int arg1) {
    void* sp8;
    char* list;
    int i;

    if (arg0 != 0) {
        list = (char*)arg0 + 8;
        i = 0;
        *(char**)arg0 = lbl_80466AF0;
        *(char**)((char*)arg0 + 0xa8) = lbl_80466AF0 + 0x14;

        do {
            ItemList* items = (ItemList*)list;
            ItemList::Iterator node = items->GetBeginIter();
            ItemList::Iterator end = items->GetEndIter();
            while (node != items->GetEndIter()) {
                ItemList::Iterator current = node++;
                sp8 = 0;
                fn_801CA720(&sp8, &*current);
                if (sp8 != 0) {
                    *(int*)((char*)sp8 + 0x1c) = 0;
                }
                fn_801CA7E8(&sp8);
            }
            i++;
            list += 0x14;
        } while (i < 8);

        if (arg0 != 0) {
            __destroy_arr(&((int*)arg0)[2], fn_801BF470, 0x14, 8);
        }
        if (arg1 > 0) {
            operator delete(arg0);
        }
    }
    return arg0;
}
}
