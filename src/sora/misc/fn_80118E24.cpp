#include <types.h>
#include <mt/mt_vector.h>
#include <gr/collision/gr_collision_shape.h>
#include <revolution/OS/OSTime.h>
#pragma force_active on

struct SubA { u8 pad0[0x10]; u8 unk10; };
struct SubB { u8 pad0[0x54]; u8 unk54; };
struct SubC { u8 pad0[0x2C]; u8 unk2C; };

struct SavedState {
    void* a;
    void* b;
    void* c;
    u8 d;
    s8 e;
};

struct StatusWord {
    u32 high : 8;
    u32 state : 8;
    u32 low : 16;
};

union Flags75 {
    u8 all;
    struct {
        u8 m80 : 1;
        u8 m40 : 1;
        u8 m20 : 1;
        u8 m10 : 1;
        u8 m08 : 1;
        u8 m04 : 1;
        u8 m02 : 1;
        u8 m01 : 1;
    } b;
};

struct KindWord {
    s32 kind : 8;
    u32 rest : 24;
};

struct HandleD {
    SubA* a;
    SubB* b;
    SubC* c;
    u8 d;
    u8 e;
};

struct Part {
    u8 pad0[0x8];
    KindWord unk8;
    u8 pad0C[0x6C - 0xC];
    KindWord unk6C;
    u8 pad70;
    u8 unk71;
    u8 pad72;
    u8 unk73;
    u8 pad74;
    Flags75 unk75;
    u8 pad76[0xB4 - 0x76];
    Vec2f nB4;
    Vec2f nBC;
    Vec2f nC4;
    Vec2f nCC;
    u8 padD4[0x104 - 0xD4];
    HandleD h104;
};

struct Class_8045DA20_base {
    u8 pad0[0xC];
    u8 unkC;
    u8 unkD;
    u8 padE[3];
    u8 unk11;
    u8 pad12[6];
    Part* unk18;
    void* unk1C;
    u8 pad20[0x2BC - 0x20];
    grCollShape* unk2BC;
    u8 pad2C0[0x2CC - 0x2C0];
    u32 unk2CC;
    u8 pad2D0[0x32C - 0x2D0];
};

class Class_8045DA20 : public Class_8045DA20_base {
public:
    virtual void fn_80125930();
};

extern "C" {
char* fn_80134524(char*, int);
void* fn_80116E94(void*, int);
void* fn_80116F0C(void*, int);
void fn_8011951C(Class_8045DA20*, int, SavedState*);
void fn_8011ABE8(Class_8045DA20*);
void fn_8011B700(Class_8045DA20*);
void fn_8011BE5C(Class_8045DA20*);
void fn_8011FD18(Class_8045DA20*);
void fn_80120640(Class_8045DA20*);
}

extern s32 lbl_805A0368;

static inline Vec2f normalOf(Vec2f a, Vec2f b) {
    return Vec2f(-(a - b).m_y, (a - b).m_x);
}

static inline Vec2f outerNormal(Vec2f p, Vec2f q) {
    return normalOf(q, p);
}

static inline Vec2f makeNormal(const Vec2f& a, const Vec2f& b) {
    return Vec2f(-(a - b).m_y, (a - b).m_x);
}

static inline void copyEndpoints(Vec2f& a, Vec2f& b, const Vec2f& end, const Vec2f& start) {
    Vec2f::copy(b, end);
    Vec2f::copy(a, start);
}

struct Endpoints {
    Vec2f a;
    Vec2f b;

    Endpoints(const Vec2f& end, const Vec2f& start) : a(start), b(end) {}
};

static inline void normalTop(Class_8045DA20* self) {
    self->unk18->nB4 = outerNormal(self->unk2BC->getTopPos(), self->unk2BC->getLeftPos());
}
static inline void normalRight(Class_8045DA20* self) {
    self->unk18->nBC = outerNormal(self->unk2BC->getRightPos(), self->unk2BC->getTopPos());
}
static inline void normalLeft(Class_8045DA20* self) {
    self->unk18->nC4 = outerNormal(self->unk2BC->getLeftPos(), self->unk2BC->getDownPos());
}
static inline void normalDown(Class_8045DA20* self) {
    self->unk18->nCC = outerNormal(self->unk2BC->getDownPos(), self->unk2BC->getRightPos());
}

extern "C" s32 fn_80118E24(Class_8045DA20* self) {
    s64 t0;
    struct LocalBuffer {
        SavedState saved;
        u8 data[0x28];
    } buffer;
    s32 kind;
    s32 var29;
    s32 two;
    s32 three;

    t0 = OSGetTime();
    self->fn_80125930();

    buffer.saved.a = 0;
    buffer.saved.b = 0;
    buffer.saved.c = 0;
    buffer.saved.d = 0;
    buffer.saved.e &= 0xFFFFFF7F;

    kind = self->unk18->unk8.kind;
    if (kind == 1) {
        SavedState* p = (SavedState*)fn_80134524((char*)self->unk18, 3);
        buffer.saved.a = p->a;
        buffer.saved.b = p->b;
        buffer.saved.c = p->c;
        buffer.saved.d = p->d;
        buffer.saved.e = p->e;
    }

    fn_80116E94(buffer.data, 0x300);
    self->unk1C = buffer.data;
    self->unk11 = 0;
    var29 = 0;
    two = 2;
    three = 3;

    while (((self->unkC >> 7) & 1) == 0) {
        if (self->unk18->unk8.kind == 3) {
            self->unk18->unk75.all = (u8)(self->unk18->unk75.all & 0xFFFFFF00);
            self->unkD = var29;
            ((StatusWord*)&self->unk2CC)->state = three;
            fn_8011FD18(self);
        }

        if (self->unk18->unk6C.kind == 1) {
            fn_8011B700(self);
            ((StatusWord*)&self->unk2CC)->state = two;
            fn_8011ABE8(self);
        } else if (self->unk18->unk8.kind == 2) {
            self->unk18->unk75.all = (u8)(self->unk18->unk75.all & 0xFFFFFF00);
            self->unkD = var29;
            ((StatusWord*)&self->unk2CC)->state = two;
            fn_8011ABE8(self);
        }

        if (self->unk18->unk8.kind == 1) {
            ((StatusWord*)&self->unk2CC)->state = 1;
            fn_8011BE5C(self);
        } else if ((self->unk18->unk71 >> 3) & 1) {
            fn_80120640(self);
        }

        self->unk11 = self->unk11 + 1;
        if ((u8)self->unk11 > 10)
            break;
    }

    if (kind == 2)
        var29 = self->unk18->unk75.b.m80;
    else
        var29 = !self->unk18->unk75.b.m80;

    if ((self->unk18->unk73 >> 2) & 1) {
        if (kind == 1) {
            if (self->unk18->unk8.kind == 1) {
                s32 v3 = 0;
                if (self->unk18->h104.a && self->unk18->h104.b && self->unk18->h104.c)
                    v3 = 1;
                s32 res;
                if (v3 && ((self->unk18->h104.b->unk54 >> 4) & 1) &&
                    ((self->unk18->h104.c->unk2C >> 7) & 1))
                    res = 1;
                else
                    res = 0;
                if (res)
                    goto skip_copy;
            }
            {
                self->unk18->unk75.all = (u8)(self->unk18->unk75.all | 0x80);
                Part* p = self->unk18;
                p->h104.a = (SubA*)buffer.saved.a;
                p->h104.b = (SubB*)buffer.saved.b;
                p->h104.c = (SubC*)buffer.saved.c;
                p->h104.d = buffer.saved.d;
                p->h104.e = buffer.saved.e;
            }
        }

    skip_copy:
        self->unk18->unk8.kind = kind;
    } else {
        self->unk18->unk71 = (u8)(self->unk18->unk71 & 0xFFFFFFEF);
        if (self->unk18->unk8.kind == 1 &&
            self->unk18->unk75.b.m80 &&
            (self->unk18->h104.a->unk10 & 1))
            self->unk18->unk71 = (u8)(self->unk18->unk71 | 0x10);
    }

    if (self->unk18->unk75.all) {
        if (self->unk18->unk75.b.m04) {
            Vec2f a, b;
            copyEndpoints(a, b, self->unk2BC->getTopPos(), self->unk2BC->getLeftPos());
            self->unk18->nB4 = makeNormal(a, b);
        }

        if (self->unk18->unk75.b.m08) {
            Vec2f a, b;
            copyEndpoints(a, b, self->unk2BC->getRightPos(), self->unk2BC->getTopPos());
            self->unk18->nBC = makeNormal(a, b);
        }

        if (self->unk18->unk75.b.m01) {
            Vec2f a, b;
            copyEndpoints(a, b, self->unk2BC->getLeftPos(), self->unk2BC->getDownPos());
            self->unk18->nC4 = makeNormal(a, b);
        }

        if (self->unk18->unk75.b.m02) {
            Vec2f a, b;
            copyEndpoints(a, b, self->unk2BC->getDownPos(), self->unk2BC->getRightPos());
            self->unk18->nCC = makeNormal(a, b);
        }
    }

    if ((self->unk18->unk73 >> 3) & 1)
        fn_8011951C(self, kind, &buffer.saved);

    {
        s64 t1 = OSGetTime();
        lbl_805A0368 += (u32)(t1 - t0);
    }

    fn_80116F0C(buffer.data, -1);
    return var29;
}
