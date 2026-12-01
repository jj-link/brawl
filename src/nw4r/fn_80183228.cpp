#include <types.h>
#include <nw4r/ut/ut_LinkList.h>

#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
};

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
    char padding[0x1C];
    List entries;
    Object_vptr_0* sub;
};

extern "C" LinkListNode* fn_8015C2BC(LinkListImpl*, const LinkListImpl::Iterator&);

extern "C" void fn_80183228(Object* self, u32 key) {
    if (self->sub != 0) {
        self->sub->slot3();
    }

    LinkListImpl::Iterator cur = self->entries.GetBeginIter();
    while (!(cur == (self->entries.GetEndIter()))) {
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