#include <types.h>
#include <gr/collision/gr_collision.h>
#include <gr/collision/gr_collision_status.h>
#pragma force_active on
union V { unsigned long long u; Vec2f v; };

class Object_vptr_0 {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual Vec2f slot8(); virtual void slot9();
    virtual Vec2f slot10();
    virtual Vec2f slot11();
    virtual void slot12();
    virtual void slot13(); virtual void slot14(); virtual void slot15(); virtual void slot16();
    virtual void slot17(); virtual void slot18();
    virtual void slot19(Vec2f*, Vec2f*, Vec2f*);
    virtual void slot20();
    virtual void slot21(Vec2f*, Vec2f*);
};

typedef grCollisionLine Line;
typedef grCollision Grc;
struct Ent {
    Line* line; u8* p; Grc* grc; u8 c; u8 d7 : 1; u8 dr : 7;
    Ent() : line(0), p(0), grc(0), c(0), d7(0) {}
    void copy(const Ent& ent) {
        line = ent.line;
        p = ent.p;
        grc = ent.grc;
        c = ent.c;
        reinterpret_cast<u8*>(this)[13] = reinterpret_cast<const u8*>(&ent)[13];
    }
    bool valid() const { return line && p && grc; }
    bool right() const { return (((u8*)line)[0xf] >> 3) & 1; }
    bool enabled() const {
        bool ok = valid();
        if (ok && ((p[0x54] >> 4) & 1) && ((*(u8*)((char*)grc + 0x2c) >> 7) & 1)) return true;
        return false;
    }
};
typedef clSegment2D Seg;
struct Coll2 { char pad[0x1a]; u16 count; Ent* ents; };
struct Sub { char pad[0x75]; u8 f; char pad2[0xf4 - 0x76]; Ent e; void set(const Ent& v) { e = v; } };
struct Self {
    char pad0[0xd]; union { u8 fd; struct { u8 : 5; bool rightContact : 1; u8 : 2; }; }; char pad1[2]; u8 f10; char pad2[7];
    grCollStatus* sub; Coll2* coll; char pad3[0x64 - 0x20]; u8 s64; char pad4[3]; float s68; Ent e;
    char pad5[0x2bc - 0x7c]; Object_vptr_0* obj; char pad6[0x2cb - 0x2c0]; union { u8 s2cb; struct { bool hitRight : 1; u8 : 7; }; };
    char pad7[0x2e4 - 0x2cc]; float s2e4;
    void setStatusEntry(const Ent& found) {
        reinterpret_cast<Ent&>(sub->m_collLineWorkArray[2]) = found;
    }
};

extern "C" {
int fn_8004094C(Seg*, Vec2f*, Vec2f*);
extern const float lbl_805A2960, lbl_805A297C, lbl_805A2984, lbl_805A2994;
}

extern "C" void fn_80123C50(Self* self) {
    float off;
    float bestv;
    float lo;
    float y;
    u8 f = self->f10;
    self->s2cb = 0;
    u16 mask = 0;
    if (f & 1) mask |= 2;
    if (f & 8) mask |= 1;
    if (f & 2) mask |= 4;
    if (f & 4) mask |= 8;
    Ent* cur;
    int o;
    u16 count = self->coll->count;
    Vec2f pos, dir;
    Vec2f::copy(pos, self->obj->slot10());
    Vec2f::copy(dir, self->obj->slot11());
    Vec2f t;
    Ent e;
    Ent* best = 0;
    lo = lbl_805A2984 + pos.m_x;
    bestv = dir.m_x;
    y = dir.m_y;
    off = lbl_805A2994;
    Seg s;
    u32 i = 0;
    o = 0;
    for (; i < count; o += 0x10, i++) {
        cur = (Ent*)((char*)self->coll->ents + o);
        e = *cur;
        if (e.enabled() && (*(u16*)((char*)e.line + 0xe) & mask) && e.c == 0 && e.right()) {
            e.grc->getSegment(&s, e.line);
            if (!(s.m_p1Pos.m_y >= y)) continue;
            if (!(y >= s.m_p0Pos.m_y)) continue;
            if (fn_8004094C(&s, &dir, &t)) {
                float v = t.m_x - off;
                if (lo < v && v < bestv) { bestv = v; best = cur; }
            }
        }
    }
    if (best) {
        dir.m_x = bestv; dir.m_y = y;
        if (self->obj->slot8().m_x < dir.m_x) {
            self->obj->slot21(&pos, &dir);
        } else {
            Vec2f m; Vec2f::copy(m, (pos + dir) * lbl_805A297C);
            self->obj->slot19(&m, &pos, &dir);
        }
        Vec2f d; Vec2f::copy(d, self->obj->slot8());
        if (d.m_x < self->s2e4) self->s2e4 = d.m_x;
        self->hitRight = true;
        self->s64 = 2;
        self->s68 = lbl_805A2960;
        grCollStatus* sub = self->sub;
        self->e = *best;
        self->fd |= 4;
        reinterpret_cast<Ent&>(self->sub->m_collLineWorkArray[2]) = *best;
        self->sub->m_touchRight = true;
    }
}
