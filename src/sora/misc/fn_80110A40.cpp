#include <types.h>
#include <nw4r/ut/ut_LinkList.h>
#pragma force_active on
using nw4r::ut::LinkListNode;
using nw4r::ut::detail::LinkListImpl;

extern "C" void fn_80111224(void*);
extern "C" void fn_801361F0(void*, void*);
extern char lbl_8049E594[];

struct Flags {
    u8 a : 1;
    u8 b : 4;
    u8 c : 1;
    u8 d : 1;
    u8 e : 1;
};

inline void advance(LinkListImpl::Iterator& node, int n, int& index) {
    for (int i = 0; i < n; i++) {
        ++node;
        index++;
    }
}

extern "C" void fn_80110A40(char* self) {
    Flags* flags = (Flags*)(self + 0x2c);
    u32 bit = flags->a;
    flags->a = 0;
    flags->e = 0;
    if (bit == 1) {
        flags->c = 0;
        fn_80111224(self);
        u32 count = *(u32*)lbl_8049E594;
        char* list = lbl_8049E594;
        int index = 0;
        LinkListImpl::Iterator node(*(LinkListNode**)(list + 4));
        while (!(node == LinkListImpl::Iterator((LinkListNode*)(list + 4)))) {
            fn_801361F0(node.operator->(), self);
            index++;
            u32 size = *(u32*)list;
            if (count > size) {
                node = LinkListImpl::Iterator(*(LinkListNode**)(list + 4));
                if ((u32)(index - 1) < size) {
                    int n = index - 1;
                    index = 0;
                    for (int i = 0; i < n; i++) {
                        ++node;
                        index++;
                    }
                }
                count = size;
            } else {
                ++node;
            }
        }
    }
}
