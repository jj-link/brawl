#include <nw4r/ut/ut_LinkList.h>
#include <sr/sr_common.h>

#pragma force_active on

extern "C" void fn_8015C238(void*, int);

struct Item {
    void* owner;
};

typedef nw4r::ut::LinkList<Item, 0xbc> ItemList;

extern "C" void* fn_801BF470(ItemList* list, int arg1) {
    if (list != 0) {
        ItemList::Iterator cur = list->GetBeginIter();
        ItemList::Iterator end = list->GetEndIter();
        while (cur != list->GetEndIter()) {
            ItemList::Iterator old = cur++;
            old->owner = 0;
        }
        if (list != 0) fn_8015C238(list, 0);
        if (arg1 > 0) operator delete(list);
    }
    return list;
}