#include <types.h>
#include <nw4r/ut/ut_LinkList.h>

#pragma force_active on

struct Node {
    nw4r::ut::LinkListNode link;
    u8 id;
};

typedef nw4r::ut::LinkList<Node, 0> NodeList;

struct Stage {
    u8 padding[0x1EC];
    NodeList nodes;
};

extern "C" Node* fn_63_15410(Stage* stage, u32 id) {
    NodeList& list = stage->nodes;
    u32 count = list.GetSize();
    NodeList::Iterator it = list.GetBeginIter();
    for (u32 i = 0; i != count; ++i) {
        if (id == it->id)
            return &*it;
        ++it;
    }
    return 0;
}