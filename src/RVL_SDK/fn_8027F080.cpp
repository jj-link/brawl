#pragma force_active on
extern "C" unsigned char lbl_804863A8[];
extern "C" void (*lbl_8059EF44)(void*);

struct Node {
    Node* next;
};

class Object {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();

    char pad[0xa30 - 4];
    Node* head;
};

extern "C" Object* fn_8027F080(Object* self, int flag) {
    if (self) {
        *(void**)self = lbl_804863A8;
        self->v13();
        Node* node;
        while ((node = self->head) != 0) {
            self->head = node->next;
            lbl_8059EF44(node);
        }
        if (flag > 0) {
            lbl_8059EF44(self);
        }
    }
    return self;
}
