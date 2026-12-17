#pragma opt_loop_invariants off
#pragma opt_lifetimes off
#pragma opt_space on

#include <types.h>
#include <sr/sr_common.h>
#include <nw4r/ut/ut_RuntimeTypeInfo.h>
#include <nw4r/ut/ut_LinkList.h>
#pragma force_active on

typedef nw4r::ut::detail::RuntimeTypeInfo TypeInfo;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual TypeInfo* slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6(void*);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18(void*);
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22(Object_vptr_0*);

    char pad4[0x10];
    void* heap;
    u8 field18;
    u32 field1c;
    u32 field20;
    u8 field24;
    u32 field28;
    u32 field2c;
};

typedef nw4r::ut::LinkList<Object_vptr_0, 4> List;

struct Node {
    Object_vptr_0* object;
    Object_vptr_0* value;
    u32 a;
    u32 b;

    Node(Object_vptr_0* p, Object_vptr_0* v)
        : object(p), value(v) {}
};

extern "C" {
extern int lbl_80485FE8[];
extern int lbl_80485EF0[];
extern TypeInfo lbl_805A0510;
extern TypeInfo lbl_805A0520;
extern u32 lbl_805A0E88;

void* fn_80204E5C(void*, int);
void fn_8015BFB4(void*, void*);
}

inline void initialize(Object_vptr_0* p, void* table2, u32 zero) {
    u32 id = lbl_805A0E88;
    *(void**)p = lbl_80485FE8;
    p->field18 = zero;
    p->field1c = zero;
    p->field20 = id;
    p->field24 = zero;
    p->field28 = zero;
    p->slot1();
    *(void**)p = table2;
    p->field2c = zero;
}

inline Object_vptr_0* cast(Object_vptr_0* p, const TypeInfo* target) {
    if (p->slot1()->IsDerivedFrom(target))
        return p;
    return 0;
}

#define DERIVED_TABLE lbl_80485EF0

extern "C" void fn_80279918(void* arg, List* list) {
    const TypeInfo* target1;
    const TypeInfo* target2;
    Object_vptr_0* obj;
    Object_vptr_0* self = (Object_vptr_0*)arg;
    List::Iterator it;
    List::Iterator end;
    void* table2;
    u32 zero;
    it = list->GetBeginIter();
    table2 = lbl_80485EF0;
    end = list->GetEndIter();
    zero = 0;

    while (it != list->GetEndIter()) {
        Node* node;

        if (self->heap) {
            obj = (Object_vptr_0*)fn_80204E5C(self->heap, 0x30);
            node = (Node*)fn_80204E5C(self->heap, 0x10);

            if (obj) {
                u32 id = lbl_805A0E88;
                *(void**)obj = lbl_80485FE8;
                obj->field18 = zero;
                obj->field1c = zero;
                obj->field20 = id;
                obj->field24 = zero;
                obj->field28 = zero;
                obj->slot1();
                *(void**)obj = DERIVED_TABLE;
                obj->field2c = zero;
            }

            if (node) {
                node->object = it.operator->();
                node->value = obj;
            }
        } else {
            obj = (Object_vptr_0*)operator new(0x30);
            if (obj)
                initialize(obj, DERIVED_TABLE, zero);

            node = new Node(it.operator->(), obj);
        }

        fn_8015BFB4((char*)self + 0x18, node);
        ++lbl_805A0E88;

        Object_vptr_0* original = it.operator->();
        obj->slot22(original);

        target1 = &lbl_805A0510;
        if (cast(original, target1))
            obj->slot18((void*)1);

        target2 = &lbl_805A0520;
        if (cast(original, target2))
            obj->slot18((void*)1);

        self->slot6(obj);
        self->slot18((char*)original + 0x10);
        ++it;
    }
}
