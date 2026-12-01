#include <types.h>
#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_joint.h>
#include <mt/mt_matrix.h>

#pragma force_active on

struct ObjInner {
    char pad[0x80];
    grCollision* collision;
};

struct Item {
    char pad[4];
    ObjInner* inner;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual Item* slot1(int i);
    virtual void slot2();
    virtual int slot3();
};

struct Pad8 {
    char pad[8];
};

struct Data {
    unsigned short a, b, c, d;
    unsigned long x, y, z;
    char rest[20];
};

class Resource : public Pad8 {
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
    virtual Data* get(int, int, int);
};

class Node : public Pad8 {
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
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual int find(const char*);
};

struct Inner {
    Resource* resource;
    Node* node;
};

struct Outer {
    char pad[0xd8];
    Inner* inner;
};

struct JointBits {
    unsigned int top : 8;
    unsigned int mode : 8;
    unsigned int bottom : 16;
};

struct Self {
    char pad0[0x28];
    Object_vptr_0* objects;
    Data* data;
    grCollision* collision;
    Matrix* matrices;
    unsigned char flag1 : 1;
    unsigned char flag2 : 1;
    unsigned char flag3 : 1;
    unsigned char flag4 : 1;
    unsigned char rest : 4;
    char pad1[0x1b];
    Outer* outer;
};

extern "C" {
void* __nw__FUlQ25Heaps8HeapType(unsigned long, int);
void* __nwa__FUlQ25Heaps8HeapType(unsigned long, int);
grCollision* fn_27_2754B4(void*, Data*, int, int);
void fn_27_2EEC4(Item*, unsigned int, unsigned int);
const char* fn_80110CD0(grCollision*, int);
grCollisionJoint* getJoint__11grCollisionFUs(grCollision*, unsigned int);
}

extern "C" void fn_27_25A84(Self* self, int a, int b, int heap, unsigned char f1, unsigned char f2, unsigned char f3)
{
        Node* node;
        unsigned int off;
        grCollision* c;
    if (self->collision || self->data)
        return;

    Data* src = self->outer->inner->resource->get(a, b, -1);
    if (!src)
        return;

    Data* d = (Data*)__nw__FUlQ25Heaps8HeapType(0x28, heap);
    self->data = d;
    if (!d)
        return;
    d->a = src->a;
    self->data->b = src->b;
    self->data->c = src->c;
    self->data->d = src->d;
    unsigned long _orch_c0 = (unsigned long)src;
    self->data->x = src->x + _orch_c0;
    self->data->y = src->y + _orch_c0;
    self->data->z = src->z + _orch_c0;

    grCollision* col = (grCollision*)__nw__FUlQ25Heaps8HeapType(0x38, heap);
    if (col)
        col = fn_27_2754B4(col, self->data, 0, 1);
    self->collision = col;
    if (!col)
        return;

    int count = self->objects->slot3();
    for (int i = 0; i < count; ++i)
        fn_27_2EEC4(self->objects->slot1(i), 1, 1);

    self->flag1 = f1;
    self->flag2 = f2;
    self->flag3 = f3;
    self->flag4 = 1;

                Matrix* mat;
    unsigned short n = self->collision->m_jointLen;
    if (n) {
        node = self->outer->inner->node;
        self->matrices = (Matrix*)__nwa__FUlQ25Heaps8HeapType(n * 0x30, heap);
        unsigned int j = 0;
        off = 0;
        for (; j < n; off += 0x30, j++) {
            grCollisionJoint* joint = getJoint__11grCollisionFUs(self->collision, j);
            if (joint) {
                unsigned int idx = node->find(fn_80110CD0(self->collision, j));
                if (idx == -1)
                    idx = 0;
                joint->m_ground = 0;
                joint->_0x4E = 0;
                joint->m_nodeIndex = idx;
                mat = (Matrix*)((char*)self->matrices + off);
                mat->setIdentity();
                joint->m_0x56_7 = 1;
                joint->m_matrix = mat;
                joint->m_0x54_3 = 1;
                if (self->flag1) {
                    joint->m_0x55_5 = 0;
                    ((JointBits*)((char*)joint + 0x48))->mode = 3;
                } else {
                    ((JointBits*)((char*)joint + 0x48))->mode = 1;
                }
            }
        }
    }

    if (self->objects->slot3() > 0) {
        c = self->collision;
        self->objects->slot1(0)->inner->collision = c;
    }
}
