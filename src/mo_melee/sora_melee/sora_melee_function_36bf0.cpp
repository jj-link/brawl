#include <types.h>
#include <sr/sr_common.h>

#pragma force_active on

struct Data {
    char pad0[0x18];
    void* key;
    char pad1[0x18];
    void* list1;
    void* list2;
    char pad2[0x38];
    u8 flag;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual Data* slot1(int);
};

struct Object {
    int id;
    int pad;
    Object_vptr_0* module;
    void* owner;
};

struct Node {
    char pad0[8];
    void* key;
    void* owner;
    char pad1[0x11];
    u8 id;
    char pad2[8];
    u8 flag;
};

extern "C" {
void* fn_8015C1B0(void*, void*);
void fn_8015C144(void*, void*);
void* fn_27_4FAB4(void*);
void fn_27_50108(void*, void*);
extern void* lbl_27_bss_B8;

bool fn_27_36BF0(Object* self, int a, Object* other, int b) {
    u8 flag;
    void* key;
    void* list;
    void* list2;
    Node* node;
    Node* node2;
    Node* next;

    node = 0;
    key = self->module->slot1(a)->key;
    list = other->module->slot1(b)->list1;

    while ((node = (Node*)fn_8015C1B0(list, node)) != 0) {
        if (node->key == key ||
            (self->owner == node->owner && self->id != node->id)) {
            return 1;
        }
    }

    flag = self->module->slot1(a)->flag;
    list2 = other->module->slot1(b)->list2;
    node2 = (Node*)fn_8015C1B0(list2, 0);

    while (node2 != 0) {
        next = (Node*)fn_8015C1B0(list2, node2);
        if (node2->key == key ||
            (self->owner == node2->owner && self->id != node2->id)) {
            if (node2->flag == 1 && flag == 0 && self->id == node2->id) {
                fn_8015C144(list2, node2);
                if (lbl_27_bss_B8 == 0) {
                    void* p = operator new(0x1508, Heaps::System);
                    if (p != 0) {
                        p = fn_27_4FAB4(p);
                    }
                    lbl_27_bss_B8 = p;
                }
                fn_27_50108(lbl_27_bss_B8, node2);
            } else {
                return 1;
            }
        }
        node2 = next;
    }
    return 0;
}
}
