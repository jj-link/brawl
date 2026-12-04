#include <types.h>
#pragma force_active on
#pragma use_lmw_stmw on
extern "C" int __cntlzw(unsigned int);

struct A;

class SubObj {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual A* slot4(void*, void*);
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2(void*, void*, void*, void*);
};

struct Node {
    char pad[0xc];
    SubObj sub;
};

struct A {
    char pad[0x10];
    Node* node;
};

struct Item {
    void* key;
    void* unk4;
    Object_vptr_0* obj;
};

struct Coll {
    char pad[0xc];
    Item* items;
    int count;
};

struct CollisionBody {
    A* first;
    void* second;
    const void* data;
    const CollisionBody* parent;

    CollisionBody() {}
    explicit CollisionBody(const CollisionBody* body) : data(body->data), parent(body) {}
    CollisionBody(const CollisionBody* body, A*& owner) {
        const void* motion = body->data;
        parent = body;
        owner = body->first;
        data = motion;
    }
};

struct Timer {
    unsigned int unused0;
    unsigned char* current;
    unsigned int unused8;
    unsigned char* end;
};

extern Timer lbl_80532448;
extern char lbl_8040FB98[];
extern "C" void fn_802A4018(void*, void*, const CollisionBody*, void*);

extern "C" void fn_802A8204(Coll* self, void* a1, const CollisionBody* a2, void* a3, void* a4, void* a5) {
    signed char c;
    unsigned char* e;
    Item* limit;
    Item* p;
    Node* node;

    __attribute__((aligned(16))) unsigned char buffer[0x200];
    register u32 t;

    c = (signed char)(((unsigned int)lbl_80532448.end << __cntlzw((unsigned int)lbl_80532448.end ^ (unsigned int)lbl_80532448.current)) >> 31);
    if (((unsigned int)(-c | c) >> 31) != 0) {
        e = lbl_80532448.current;
        *(void**)(e + 0) = lbl_8040FB98;
        *(void**)(e + 12) = lbl_8040FB98 + 9;
        asm { mftb t }
        *(u32*)(e + 4) = t;
        lbl_80532448.current = e + 16;
    }

    fn_802A4018(self, a1, a2, a3);

    c = (signed char)(((unsigned int)lbl_80532448.end << __cntlzw((unsigned int)lbl_80532448.end ^ (unsigned int)lbl_80532448.current)) >> 31);
    if (((unsigned int)(-c | c) >> 31) != 0) {
        e = lbl_80532448.current;
        *(void**)(e + 0) = lbl_8040FB98 + 0x15;
        asm { mftb t }
        *(u32*)(e + 4) = t;
        lbl_80532448.current = e + 12;
    }

    p = self->items;
    limit = p + self->count;
    CollisionBody pair(a2);
    A* owner = a2->first;
    node = owner->node;

    while (p != limit) {
        A* shape = node->sub.slot4(p->key, buffer);
        void* key = p->key;
        pair.first = shape;
        pair.second = key;
        p->obj->slot2(a1, &pair, a3, a4);
        unsigned char flag = *((unsigned char*)a4 + 4);
        c = (signed char)flag;
        if (((unsigned int)(-c | c) >> 31) != 0)
            break;
        p++;
    }

    c = (signed char)(((unsigned int)lbl_80532448.end << __cntlzw((unsigned int)lbl_80532448.end ^ (unsigned int)lbl_80532448.current)) >> 31);
    if (((unsigned int)(-c | c) >> 31) != 0) {
        e = lbl_80532448.current;
        *(void**)(e + 0) = lbl_8040FB98 + 0x23;
        asm { mftb t }
        *(u32*)(e + 4) = t;
        lbl_80532448.current = e + 12;
    }
}
