#include <sr/sr_common.h>
#pragma force_active on

struct Vec3 { float x, y, z; };
struct ListHead { void* first; void* last; };
struct Record {
    char pad[8];
    int id, owner;
    Vec3 position;
    unsigned short a, b;
    unsigned char c, d, e, f, g, h, i, j, k, l, m;
};
struct ShapeBase {
    char pad[0x10];
    Vec3 position;
    char pad1[4];
    float value;
    unsigned char type;
    char pad2[0xb];
};
class Object_vptr_30 : public ShapeBase {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual unsigned int slot6(Object_vptr_30*, int);
};
struct Entry {
    char pad[0x18];
    int id;
    ListHead list;
    char pad24[0x18];
    void* records;
    char pad40[0x10];
    float f50, f54;
    float f58, f5c, f60, f64, f68, f6c;
    char pad70[4];
    unsigned char value74;
};
class Object_vptr_0 {
public:
    virtual void slot0();
    virtual Entry* slot1(int);
    virtual int slot2();
    virtual int slot3();
    virtual void slot4();
    virtual void slot5();
    virtual int slot6();
};
struct Context {
    int value0;
    Object_vptr_0* object4;
    Object_vptr_0* object8;
    unsigned int valueC;
    unsigned char value10;
    char pad11[2];
    unsigned char value13, value14;
};
extern "C" {
extern void* lbl_27_bss_B8;
extern float lbl_27_rodata_478, lbl_27_rodata_484;
void* fn_27_4FAB4(void*);
Record* fn_27_500B8(void*);
void* fn_8015C1B0(void*, void*);
int fn_27_36BF0(Context*, int, Context*, int);
void fn_27_36DC0(Context*, Context*);
void fn_27_381F0(Entry*, Record*, int);
}

inline bool hasActive(Object_vptr_0* array, int index) {
    Object_vptr_30* shape = 0;
    ListHead* list = &array->slot1(index)->list;
    while ((shape = (Object_vptr_30*)fn_8015C1B0(list, shape)) != 0) {
        if (shape->type == 1) return true;
    }
    return false;
}

inline bool hasRecord(Context* owner, int ownerIndex, Context* target, int targetIndex) {
    Record* r = 0;
    unsigned int id;
    void* records;
    id = target->object8->slot1(targetIndex)->id;
    records = owner->object8->slot1(ownerIndex)->records;
    while ((r = (Record*)fn_8015C1B0(records, r)) != 0) {
        if (r->id == id || (target->valueC == r->owner && target->value0 != r->d)) return true;
    }
    return false;
}

inline unsigned char recordBlocked(Context* owner, int ownerIndex, Context* target, int targetIndex, int& add) {
    if (owner->value14 == 1) {
        if (hasRecord(owner, ownerIndex, target, targetIndex) == true) return true;
        add = 1;
    }
    return false;
}

inline bool directionAllowed(Context* self, int i, Context* other, int j, float zero) {
    if (zero != self->object8->slot1(i)->f50) {
        Entry* t = other->object8->slot1(j);
        float x = self->object8->slot1(i)->f50;
        float y = t->f54;
        if (x * y > zero) return false;
    }
    if (zero != other->object8->slot1(j)->f50) {
        Entry* t = self->object8->slot1(i);
        float x = other->object8->slot1(j)->f50;
        float y = t->f54;
        if (x * y > zero) return false;
    }
    return true;
}

inline void initRecord(Record* rec, int id, unsigned int owner, unsigned char value) {
    rec->id = id;
    rec->owner = owner;
    rec->e = value;
}



inline bool sameContext(Context* self, Context* other) {
    if (self->valueC == other->valueC) return true;
    if (!self->value13 && !other->value13) {
        int id = self->object4->slot2();
        if (id != -1 && id == other->object4->slot2()) return true;
        if (self->object4->slot6() != -1 && self->object4->slot6() == other->object4->slot6()) return true;
    }
    return false;
}

extern "C" void fn_27_36FE0(Context* self, Context* other, unsigned char flag) {
    if (other != self) {
        if (!sameContext(self, other)) {
            int count = self->object8->slot3();
            #define threshold 0.1f
#define zero 0.0f
            Entry* a;
            Entry* b;
            for (int i = 0; i < count; ++i) {
                if (hasActive(self->object8, i) == true) {
                    a = self->object8->slot1(i);
                    int count2 = other->object8->slot3();
                    for (int j = 0; j < count2; ++j) {
                        if (hasActive(other->object8, j) != true) continue;
                        Entry* b0 = other->object8->slot1(j);
                        Entry* a0 = self->object8->slot1(i);
                        bool overlap;
                        if (a0->f64 < b0->f58 || b0->f64 < a0->f58 ||
                            a0->f68 < b0->f5c || b0->f68 < a0->f5c ||
                            a0->f6c < b0->f60 || b0->f6c < a0->f60) overlap = false;
                        else overlap = true;
                        if (overlap != true || fn_27_36BF0(self, i, other, j) ||
                            fn_27_36BF0(other, j, self, i)) continue;
                        if (directionAllowed(self, i, other, j, zero) != true) continue;
                        Object_vptr_30* p = 0;
                        b = other->object8->slot1(j);
                        int n = 0;
                        while ((p = (Object_vptr_30*)fn_8015C1B0(&a->list, p)) != 0) {
                            Object_vptr_30* q;
                            int m;
                            bool small;
                            int addA, addB;
                            unsigned char stop = 0;
                            unsigned char blocked = 0;
                            q = 0;
                            m = 0;
                            while ((q = (Object_vptr_30*)fn_8015C1B0(&b->list, q)) != 0) {
                                if (p->slot6(q, 1) == 1) {
                                    addB = 0; addA = 0;
                                    small = 0;
                                    if (flag == 1) {
                                        small = p->value < threshold;
                                        if (small == 1) {
                                            if (blocked == 1) goto nextShape;
                                            if (recordBlocked(self, i, other, j, addA) == 1 || recordBlocked(other, j, self, i, addB) == 1) {
                                                blocked = 1;
                                                goto nextShape;
                                            }
                                        }
                                    }
                                    int v0;
                                    unsigned char v;
                                    Record* rec;
                                    Vec3 pos = p->position;
                                    if (!lbl_27_bss_B8) {
                                        void* mem = operator new(0x1508, Heaps::System);
                                        if (mem) mem = fn_27_4FAB4(mem);
                                        lbl_27_bss_B8 = mem;
                                    }
                                    rec = fn_27_500B8(lbl_27_bss_B8);
                                    v = b->value74;
                                    v0 = other->value0;
                                    int v1 = other->object4->slot2();
                                    initRecord(rec, b->id, other->valueC, other->value10);
                                    rec->c = v1; rec->d = v0;
                                    rec->f = j; rec->a = 0; rec->g = m; rec->h = n;
                                    rec->b = 0; rec->i = 0;
                                    rec->position.x = pos.x; rec->position.y = pos.y; rec->position.z = pos.z;
                                    rec->j = 0; rec->k = 1; rec->l = small; rec->m = v;
                                    fn_27_381F0(a, rec, addA);
                                    {
                                    int v0;
                                    unsigned char v;
                                    Record* rec;
                                    int v1;
                                    if (!lbl_27_bss_B8) {
                                        void* mem = operator new(0x1508, Heaps::System);
                                        if (mem) mem = fn_27_4FAB4(mem);
                                        lbl_27_bss_B8 = mem;
                                    }
                                    rec = fn_27_500B8(lbl_27_bss_B8);
                                    v = a->value74;
                                    v0 = self->value0;
                                    v1 = self->object4->slot2();
                                    initRecord(rec, a->id, self->valueC, self->value10);
                                    rec->c = v1; rec->d = v0;
                                    rec->f = i; rec->a = 0; rec->g = n; rec->h = m;
                                    rec->b = 0; rec->i = 0;
                                    rec->position.x = pos.x; rec->position.y = pos.y; rec->position.z = pos.z;
                                    rec->j = 0; rec->k = 0; rec->l = small; rec->m = v;
                                    fn_27_381F0(b, rec, addB);
                                    }
                                    if (!small) { stop = 1; break; }
                                }
                            nextShape:
                                ++m;
                            }
                            if (stop == 1) break;
                            ++n;
                        }
                    }
                }
            }
        }
        fn_27_36DC0(self, other);
        fn_27_36DC0(other, self);
    }
}
