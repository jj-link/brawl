#pragma force_active on
typedef struct Object_vptr_0 Object_vptr_0;

typedef struct {
    void *reserved[2];
    void (*slot0)(void);
    void (*slot1)(void);
    void (*slot2)(void);
    void (*slot3)(void);
    void *(*slot4)(Object_vptr_0 *, void *);
} ObjectVTable;

struct Object_vptr_0 {
    const ObjectVTable *vtable;
};

struct Table {
    char padding[0xB0];
    void *items[1];
};

extern struct Table *lbl_805A0EC8;

#pragma opt_propagation off
#pragma optimization_level 3
#pragma opt_space on
#pragma peephole off
#pragma opt_common_subs off
#pragma opt_lifetimes off
void *fn_8027E318(Object_vptr_0 *self, int index)
{
    typedef void *(*Callback)(Object_vptr_0 *, void *);
    Callback fn = *(Callback *)self;
    fn = *(Callback *)((char *)fn + 0x18);
    return fn(self, lbl_805A0EC8->items[index]);
}