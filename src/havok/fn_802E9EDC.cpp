#include <types.h>
#pragma force_active on

class Class_8042B6D0 {
public:
    virtual void fn_8004805C();
    virtual void fn_8004781C(const char*, int, void*);
    virtual void fn_80046A28(const char*, int, void*, u32, u32);
    virtual void fn_8004810C(const char*, int, void*);
    virtual void fn_800480DC(const char*);
    virtual void fn_801AB1C4();
    virtual void fn_801B269C();
};

extern char lbl_804133C8[];

extern "C" void fn_802FECD0(void*, Class_8042B6D0*);
extern "C" void fn_802FEB48(void*, Class_8042B6D0*);

struct Item {
    char pad0[0xc];
    void* data;
};

struct ConstraintSlot {
    Item* item;
    char padding[0x20];
};

struct Constraint {
    char pad0[0x6c];
    void* data6c;
    int count70;
    u32 flags74;
    void* data78;
    int count7c;
    u32 flags80;
    void* data84;
    u32 val88;
    u32 flags8c;
};

struct Entity {
    char pad0[0x38];
    void* constraints38;
    int count3c;
    u32 flags40;
    char pad44[0x4];
    char pad48[0x18];
    void* actions60;
    int count64;
    u32 flags68;
    char pad6c[0x20];
};

extern "C" void fn_802E9EDC(Entity* self, Class_8042B6D0* visitor) {
    visitor->fn_8004781C(0, 8, self);

    u32 flags = self->flags40;
    const char* name = lbl_804133C8;
    if (!(flags & 0x80000000))
        visitor->fn_80046A28(name, 8, self->constraints38,
                             self->count3c * 4, flags * 4);

    const char* n_a;
    const char* n_b;
    const char* n_c;
    const char* actionListBase;
    int off;
    int i;
    int actionOff;
    int joff;
    int j;
    int k;
    i = 0;
    if (self->count3c > 0) {
        off = 0;
        n_a = lbl_804133C8 + 0xb;
        n_b = lbl_804133C8 + 0x15;
        n_c = lbl_804133C8 + 0x1f;
        for (; i < self->count3c; i++) {
            Constraint* con =
                *(Constraint**)((char*)self->constraints38 + off);
            visitor->fn_8004810C(lbl_804133C8 + 0x27, 2, con);
            visitor->fn_800480DC(lbl_804133C8 + 0x2e);

            u32 cf = con->flags74;
            if (!(cf & 0x80000000))
                visitor->fn_80046A28(n_a, 8, con->data6c,
                                     con->count70 * 0x24,
                                     (cf & 0x3fffffff) * 0x24);

            u32 cf2 = con->flags80;
            if (!(cf2 & 0x80000000))
                visitor->fn_80046A28(n_b, 8, con->data78,
                                     con->count7c * 4, cf2 * 4);

            j = 0;
            joff = 0;
            for (; j < con->count70; j++) {
                visitor->fn_8004810C(
                    lbl_804133C8 + 0x3a, 2,
                    *(Item**)((char*)con->data6c + joff));
                visitor->fn_8004810C(
                    lbl_804133C8 + 0x46, 1,
                    (*(Item**)((char*)con->data6c + joff))->data);
                joff += 0x24;
            }

            u32 cf3 = con->flags8c;
            if (!(cf3 & 0x80000000))
                visitor->fn_80046A28(n_c, 4, con->data84, con->val88,
                                     cf3 & 0x3fffffff);

            visitor->fn_801AB1C4();
            off += 4;
        }
    }

    const char* actionBase = lbl_804133C8;
    const char* actionName = actionBase + 0x4e;
    u32 af = self->flags68;
    if (!(af & 0x80000000))
        visitor->fn_80046A28(actionName, 8, self->actions60,
                             self->count64 * 4, af * 4);

    {
        k = 0;
        actionListBase = lbl_804133C8;
        actionOff = 0;
        for (; k < self->count64; ++k) {
            visitor->fn_8004810C(actionListBase + 0x59, 2, *(void**)((char*)self->actions60 + actionOff));
            actionOff += 4;
        }
    }

    fn_802FECD0(&self->pad48[0], visitor);
    visitor->fn_800480DC(lbl_804133C8 + 0x61);
    fn_802FEB48(&self->pad48[0], visitor);
    visitor->fn_801AB1C4();
    visitor->fn_801B269C();
}
