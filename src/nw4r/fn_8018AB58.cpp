#include <types.h>
#include <nw4r/ut/ut_LinkList.h>
#pragma force_active on

using nw4r::ut::LinkListNode;
using nw4r::ut::detail::LinkListImpl;

struct List : LinkListImpl {
    using LinkListImpl::GetBeginIter;
    using LinkListImpl::GetEndIter;
};

struct Entry : LinkListNode {
    u32 key;
    s16 value;
};

struct Object {
    char padding[4];
    List entries;
};

extern "C" LinkListNode* fn_8015C2BC(LinkListImpl*, const LinkListImpl::Iterator&);

extern "C" void fn_8018AB58(Object* self, u32 key)
{
    LinkListImpl::Iterator cur = self->entries.GetBeginIter();
    while (!(cur == self->entries.GetEndIter())) {
        LinkListImpl::Iterator old = cur;
        ++cur;
        Entry* entry = static_cast<Entry*>(old.operator->());
        if (key == 0 || entry->key == key) {
            LinkListImpl::Iterator removed = old;
            fn_8015C2BC(&self->entries, removed);
            entry->key = 0;
            entry->value = 0;
        }
    }
}
