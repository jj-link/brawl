#include <types.h>
#pragma force_active on

typedef struct Node Node;

struct Node {
    char pad0[0xC];
    int type;
    int id;
    Node *next;
};

typedef struct Owner {
    char pad0[0x454];
    Node *head;
    Node *tail;
} Owner;

extern void fn_8036AC80(s32 arg0, void *node);

int fn_8036AE88(void **arg0, int arg1)
{
    Owner *obj;
    Node *next;
    Node *head;
    Node *tail;
    Node *n;
    Node *prev;
    Node *cur;

    obj = (Owner *)*arg0;
    if (arg1 != 0) {

        head = obj->head;
        tail = obj->tail;
        obj->head = 0;
        obj->tail = 0;
        prev = 0;
        cur = head;

        while (cur != 0) {
            next = cur->next;
            if (cur->id == arg1 || cur->type == 1) {
                if (prev != 0) {
                    prev->next = next;
                } else {
                    head = next;
                }
                if (tail == cur) {
                    tail = prev;
                }
                fn_8036AC80((s32)arg0, cur);
            } else {
                prev = cur;
            }
            cur = next;
        }

        if (obj->head != 0) {
            obj->tail->next = head;
            obj->tail = tail;
        } else {
            obj->head = head;
            obj->tail = tail;
        }
        return 0;
    } else {
        Node *c;
        while ((c = obj->head) != 0) {
            obj->head = 0;
            obj->tail = 0;
            while (c != 0) {
                n = c->next;
                fn_8036AC80((s32)arg0, c);
                c = n;
            }
        }
    }
    return 0;
}
