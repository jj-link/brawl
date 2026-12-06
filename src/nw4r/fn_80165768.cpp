#include <types.h>
#include <nw4r/math/math_types.h>

#pragma force_active on

using namespace nw4r::math;

class Node;

class Object_vptr_0 {
public:
    virtual void slot0(void*, Node*) = 0;
    virtual void slot1() = 0;
    virtual void slot2() = 0;
    virtual void slot3() = 0;
    virtual void slot4() = 0;
    virtual void slot5() = 0;
    virtual void slot6() = 0;
    virtual void slot7() = 0;
    virtual void slot8() = 0;
    virtual void slot9() = 0;
    virtual void slot10() = 0;
    virtual void slot11() = 0;
    virtual Node* slot12() = 0;
};

struct Object_vptr_1c_base {
    char pad[0xC];
    s32 state;
    s32 ref;
    char pad14[0x8];
};
class Object_vptr_1c : public Object_vptr_1c_base {
public:
    virtual void slot0() = 0;
    virtual void slot1() = 0;
    virtual int slot2(void*, void*) = 0;
};

struct XObj { Object_vptr_0* y; };

struct ObjBC {
    char p0[0x20];
    XObj* x20;
    char p1[0x9C - 0x24];
    Object_vptr_0* p9C;
};

struct B8Obj {
    char p[0x23];
    s8 unk23;
};

struct Ev {
    char p0[8];
    u32 unk8;
    char p1[0x22 - 0x0C];
    s8 unk22;
};

struct Info {
    s16 a;
    u8 b, c, d, e, f, g;
};

class Node : public Object_vptr_1c {
public:
    void* unk20;
    Ev* owner;
    u32 bits;
    char p2c[0x88 - 0x2C];
    s8 unk88;
    u8 unk89;
};

class Owner : public Object_vptr_1c {
public:
    char p20[0xAC - 0x20];
    VEC3 vAC;
    VEC3 vB8;
    char pC4[4];
    void* ptr;
};

struct List { char p[0xC]; };

struct Obj {
    char p0[0xC];
    s32 state;
    char p10[0xC];
    void* vt1c;
    u32 flags20;
    char p24[0x90 - 0x24];
    VEC3 pos;
    VEC3 scale;
    float rot[3];
    char pb4[4];
    B8Obj* unkB8;
    ObjBC* unkBC;
    List list;
    List list2;
    u16 count;
    char pda[0xE8 - 0xDA];
    u16 hE8;
    char pea[0xF4 - 0xEA];
    Obj* owner;
    Owner* parent;
    Info info;
    char tail[0x30];
};

extern "C" {
void fn_8015BF9C(void*, int);
void fn_8015BFB4(void*, void*);
void* fn_8015C1B0(void*, void*);
void fn_801628B4(MTX34*, MTX34*, VEC3*);
void fn_80162908(MTX34*, MTX34*, void*);
void fn_801629AC(MTX34*, f32, f32, f32);
void fn_801650B0(void*, void*, void*);
void fn_80165EBC(void*, void*, void*);
void fn_801662E4(void*);
void fn_8016675C(void*);
void fn_80166B8C(void*, MTX34*);
void fn_80166CE8(void*);
void fn_8016DE48(void*, MTX34*);
void fn_8016F32C(MTX34*, VEC3*);
void fn_8016F564(MTX34*, float*);
void fn_801EC158(MTX34*);
void fn_801EC1B8(MTX34*, MTX34*, MTX34*);
void fn_801EC41C(MTX34*, MTX34*);
void fn_801ECD70(MTX34*, VEC3*, VEC3*);
void fn_801ED008(VEC3*, VEC3*);
}

extern u8 lbl_804652C0[];
extern "C" {
extern const f32 lbl_805A2C88;
extern const f32 lbl_805A2C8C;
extern const f32 lbl_805A2C90;
}

static inline VEC3 getDir(Owner* p) {
    return p->vAC - p->vB8;
}

static inline void rotXYZ(MTX34* m, float x, float y, float z) {
    fn_801629AC(m, lbl_805A2C8C * x, lbl_805A2C8C * y, lbl_805A2C8C * z);
}

static inline s8 mulRate(u8 aValue, u8 bValue) {
    int a = static_cast<s8>(aValue);
    int b = static_cast<s8>(bValue);
    if (a == 0 || b == 0) {
        return 0;
    }
    if (a == 100) {
        return b;
    }
    if (b == 100) {
        return a;
    }
    return a * b / 100;
}

static inline u32 hasFlag5(u32 a, Ev* ev, u32 m1, u32 m2) {
    u32 f = 0;
    if ((a & m1) && (ev->unk8 & m2)) {
        f = 1;
    }
    return f;
}

static inline Node* findNode(Obj* self, Ev* ev, u32 flag31, u32 flag30, s8 rate, u8 kind) {
    for (Node* n = (Node*)fn_8015C1B0(&self->list, 0); n != 0;
         n = (Node*)fn_8015C1B0(&self->list, n)) {
        if (n->owner == ev && (n->bits & 1) == flag31 && ((n->bits >> 1) & 1) == flag30 &&
            n->unk88 == rate && n->unk89 == kind) {
            return n;
        }
    }
    return 0;
}

extern "C" void fn_80165768(Obj* self, Ev* ev, Info* info, Owner* parent, s32 n) {
    Obj fr;
    MTX34 r, m, m2, tmp, b, a;
    VEC3 dir;
    Obj* obj;
    u32 flag30;
    u32 flag31;
    s8 rate;
    Node* node;

    fr.vt1c = lbl_804652C0;
    fn_8015BF9C(&fr.list, 0x14);
    fn_8015BF9C(&fr.list2, 0x14);
    fr.count = 0;
    fn_801650B0(&fr, ev, self->unkBC);
    obj = &fr;
    fr.hE8 += n;
    fr.unkBC = self->unkBC;
    fr.owner = self;

    if ((info->g & 1) && info->a != 0) {
        fn_8016DE48(parent->ptr, &m);
        m._23 = lbl_805A2C88;
        m._13 = lbl_805A2C88;
        m._03 = lbl_805A2C88;
        dir = getDir(parent);
        fn_801ECD70(&m, &dir, &dir);
        if (lbl_805A2C88 != dir.x || lbl_805A2C88 != dir.y || lbl_805A2C88 != dir.z) {
            fn_801ED008(&dir, &dir);
            if (info->a < 0) {
                VEC3Scale(&dir, &dir, lbl_805A2C90);
            }
            fn_8016F32C(&r, &dir);
            rotXYZ(&m, obj->rot[0], obj->rot[1], obj->rot[2]);
            fn_801EC1B8(&r, &m, &r);
            fn_8016F564(&r, obj->rot);
        }
    }

    VEC3 pos = obj->pos;
    obj->pos.x = lbl_805A2C88;
    obj->pos.y = lbl_805A2C88;
    obj->pos.z = lbl_805A2C88;
    fn_80166CE8(obj);

    fn_801EC158(&m2);
    rotXYZ(&m2, obj->rot[0], obj->rot[1], obj->rot[2]);
    fn_801628B4(&m2, &m2, &obj->scale);
    fn_80166B8C(obj, &tmp);
    fn_801EC41C(&tmp, &tmp);
    fn_801EC1B8(&m2, &tmp, &m2);
    fn_8016DE48(parent->ptr, &tmp);
    fn_801EC1B8(&m2, &tmp, &m2);
    fn_80162908(&m2, &m2, &parent->vAC);
    rotXYZ(&tmp, obj->rot[0], obj->rot[1], obj->rot[2]);
    fn_801628B4(&tmp, &tmp, &obj->scale);
    fn_801EC41C(&tmp, &tmp);
    fn_801EC1B8(&m2, &tmp, &m2);

    obj->pos.x = pos.x + m2._03;
    obj->pos.y = pos.y + m2._13;
    obj->pos.z = pos.z + m2._23;
    fn_80166CE8(obj);
    fn_801662E4(&fr);
    fn_8016675C(&fr);

    u32 sflags = self->flags20;
    flag31 = hasFlag5(sflags, ev, 0x80, 0x20);
    flag30 = 0;
    if ((sflags & 0x100) && (ev->unk8 & 0x40)) {
        flag30 = 1;
    }
    const int ownerRate = static_cast<s8>(static_cast<u8>(self->unkB8->unk23));
    rate = static_cast<s8>(static_cast<u8>(ev->unk22));
    if (ownerRate == 0 || rate == 0) {
        rate = 0;
    } else if (ownerRate == 100) {
        rate = static_cast<s8>(rate);
    } else if (rate == 100) {
        rate = ownerRate;
    } else {
        rate = ownerRate * rate / 100;
    }

    node = findNode(self, ev, flag31, flag30, rate, info->e);
    if (node == 0) {
        node = self->unkBC->x20->y->slot12();
        if (node == 0) {
            return;
        }
        if (node->slot2(self, ev) == 0) {
            return;
        }
        fn_8015BFB4(&self->list, node);
        self->count++;
        node->state = 1;
        node->bits = 0;
        if (flag31 != 0) {
            node->bits |= 1;
        }
        if (flag30 != 0) {
            node->bits |= 2;
        }
        node->unk88 = rate;
        node->unk89 = info->e;
        self->unkBC->p9C->slot0(self->unkBC, node);
    }

    if (info->a != 0 || info->b != 0 || info->c != 0 || info->d != 0 || (info->g & 2)) {
        fr.parent = parent;
        parent->ref++;
        fr.info.a = info->a;
        fr.info.b = info->b;
        fr.info.c = info->c;
        fr.info.d = info->d;
        fr.info.e = info->e;
        fr.info.f = info->f;
        fr.info.g = info->g;
    } else {
        fr.parent = 0;
    }

    fn_8016DE48(node, &a);
    fn_801EC41C(&a, &a);
    fn_80166B8C(&fr, &b);
    fn_801EC1B8(&a, &b, &b);
    fn_80165EBC(&fr, node, &b);

    fr.owner = 0;
    fr.unkBC = 0;
    if (fr.parent != 0) {
        if (--parent->ref == 0 && parent->state == 2) {
            parent->slot0();
        }
        fr.parent = 0;
    }
    if (self->state != 1 && node->state == 1) {
        if (node->state == 1) {
            self->count--;
            node->slot1();
            node->state = 2;
            if (node->ref == 0) {
                node->slot0();
            }
        }
    }
}
