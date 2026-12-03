#include <types.h>
#pragma force_active on

struct Node {
    void *(*func)();
    Node *next;
    void **result;
};

struct Array {
    Node **data;
    int size;
    unsigned int capacity;
    bool isOwned() const { return (capacity & 0x80000000) == 0; }
};

extern "C" {
extern Node *lbl_805A0ED0;
extern void *lbl_805A0EC8;
void fn_8027CE3C(void *, int);
void fn_8027EABC(void *, void *, unsigned int, int);

void fn_8027B5D4(void)
{
    Array a;
    Node **tail = &lbl_805A0ED0;
    Node *node;
    void *result;
    int i;

    a.data = 0;
    a.size = 0;
    a.capacity = 0x80000000;
    node = lbl_805A0ED0;

    while (node) {
        if (*node->result == 0) {
            result = node->func();
            if (result) {
                *node->result = result;
                tail = &node->next;
                node = node->next;
            } else {
                if (a.size == (int)(a.capacity & 0x3fffffff))
                    fn_8027CE3C(&a, 4);
                a.data[a.size++] = node;
                node = node->next;
                (*tail)->next = 0;
                *tail = node;
            }
        } else {
            tail = &node->next;
            node = node->next;
        }
    }

    while (a.size) {
        for (i = a.size - 1; i >= 0; --i) {
            node = a.data[i];
            result = node->func();
            if (result) {
                *node->result = result;
                *tail = node;
                tail = &node->next;
                --a.size;
                a.data[i] = a.data[a.size];
            }
        }
    }

    if (a.isOwned())
        fn_8027EABC(lbl_805A0EC8, a.data, a.capacity << 2, 0x15);
}
}
