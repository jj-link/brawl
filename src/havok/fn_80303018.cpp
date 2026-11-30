#include <string.h>

#pragma force_active on
#pragma fp_contract on
#pragma opt_strength_reduction off
#pragma opt_loop_invariants off
#pragma opt_propagation off

// Best checked candidate: 86.9% match; the generated code is not exact.

extern float lbl_805A45C0;
extern const float lbl_805A45C4;
extern const float lbl_805A45C8;

struct Flag {
    signed char value;

    Flag(bool b) : value(b) {}
    operator bool() const { return value != 0; }
};

struct Vec4 {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct Mat4 {
    Vec4 r[4];
};

struct Item {
    Vec4 a;
    Vec4 b;
    unsigned short id;
    char pad[0x0E];
};

struct Entry {
    unsigned char kind;
    unsigned char sub;
    short handle;
};

struct Table {
    Entry e[8];
    unsigned char used;
    unsigned char count;
};

inline unsigned short copyHandle(const void* source) {
    unsigned short value;
    memcpy(&value, source, sizeof(value));
    return value;
}

inline void copyHandleTo(unsigned short& target, const void* source) {
    memcpy(&target, source, sizeof(target));
}

struct Req {
    unsigned char kind;
    unsigned char sub;
    unsigned short handle;
};

struct Contact {
    Vec4 v[3];
    float w60;
    float w64;
    int kind;
    int sub;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual unsigned short slot2(
        void* a, void* b, void* c, void* d, int e, Item* out);
};

struct Obj {
    void* a;
    void* b;
    void* c;
    Object_vptr_0* emitter;
    Item** cursor;
    Mat4* m14;
    Mat4* m18;
    char pad1C[0x94];
    float radius;
};

extern "C" {
Flag fn_80305AE0(Obj* self, Contact* out);
int fn_802A1DD4(Table* table, void* a, void* b, Req* req);
void fn_802A1E8C(Table* table, int index);
}

#define FLAG_SET(c) (((unsigned int)(-(c) | (c)) >> 31) != 0)

inline Flag contains(Table* t, Req* r) {
    unsigned char* b = (unsigned char*)t;
    for (int i = t->count - 1; i >= 0; --i) {
        if (r->kind == b[i * 4] && r->sub == (b + i * 4)[1])
            return true;
    }
    return false;
}

inline float distanceSquared(Vec4& d, const Vec4& a, const Vec4& b) {
    d.x = a.x - b.x;
    d.y = a.y - b.y;
    d.z = a.z - b.z;
    d.w = a.w - b.w;
    return d.x * d.x + d.y * d.y + d.z * d.z;
}

inline int entryCount(const Table* table) {
    return table->count;
}

inline Flag isFull(Table* t) {
    return (unsigned int)t->count >= 8u;
}

inline void xformPoint(Vec4& o, const Mat4* m, float vx, float vy, float vz, float zero) {
    o.x = m->r[3].x +
          (vz * m->r[2].x + (vx * m->r[0].x + vy * m->r[1].x));
    o.y = m->r[3].y +
          (vz * m->r[2].y + (vx * m->r[0].y + vy * m->r[1].y));
    o.z = m->r[3].z +
          (vz * m->r[2].z + (vx * m->r[0].z + vy * m->r[1].z));
    o.w = zero;
}

inline void xformPoint(Vec4& o, const Mat4* m, float vx, float vy, float vz) {
    o.x = m->r[3].x +
          (vz * m->r[2].x + (vx * m->r[0].x + vy * m->r[1].x));
    o.y = m->r[3].y +
          (vz * m->r[2].y + (vx * m->r[0].y + vy * m->r[1].y));
    o.z = m->r[3].z +
          (vz * m->r[2].z + (vx * m->r[0].z + vy * m->r[1].z));
    o.w = lbl_805A45C4;
}

inline void setIdAndPoint(Item* out, unsigned short handle, const Mat4* m,
                          const Vec4& v, float zero) {
    out->id = handle;
    xformPoint(out->a, m, v.x, v.y, v.z, zero);
}

inline void xformDir(Vec4& o, const Mat4* m, float vz, float vy, float vx,
                     float zero) {
    o.x = vx * m->r[0].x + vy * m->r[1].x + vz * m->r[2].x;
    o.y = vx * m->r[0].y + vy * m->r[1].y + vz * m->r[2].y;
    o.z = vx * m->r[0].z + vy * m->r[1].z + vz * m->r[2].z;
    o.w = zero;
}

extern "C" void fn_80303018(
    Obj* self, Table* table, Req* req, float scale) {
    Vec4 diff;
    Vec4 pos;
    Contact bs;
    Item* out;
    int idx;

    Flag f0 = contains(table, req);
    signed char c0 = f0.value;
    if (FLAG_SET(c0))
        return;

    bs.kind = req->kind;
    bs.sub = req->sub;
    Flag f1 = fn_80305AE0(self, &bs);
    signed char c1 = f1.value;
    if (!FLAG_SET(c1))
        return;
    if (!(bs.w64 >= lbl_805A45C0 * scale))
        return;

    if (req->kind <= 6) {
        if (req->kind <= 2) {
            xformPoint(pos, self->m18, bs.v[1].x, bs.v[1].y, bs.v[1].z);
        } else {
            xformPoint(pos, self->m14, bs.v[0].x, bs.v[0].y, bs.v[0].z);
        }

        Item* it;
        int j = 0;
        while ((int)j < (int)table->count) {
            if (((unsigned char*)table)[j * 4] <= 6) {
                it = (Item*)((char*)self->cursor + j * 0x30);
                if (distanceSquared(diff, pos, it->b) <=
                    self->radius * self->radius + lbl_805A45C8)
                    {
                reject:
                    return;
                }
            }
            ++j;
        }
    }

    Flag f2 = isFull(table);
    signed char c2 = f2.value;
    switch (FLAG_SET(c2)) { case false: break; default: goto reject; }

    idx = fn_802A1DD4(table, self->a, self->b, req);
    if (idx < 0)
        return;

    out = *self->cursor;
    if (bs.kind <= 2) {
        int kind = req->kind;
        unsigned short handle = req->handle;
        int offset = kind;
        out->id = handle;
        xformPoint(out->a, self->m18, bs.v[1].x, bs.v[1].y, bs.v[1].z, lbl_805A45C4);
        float nb = -bs.w60;
        Vec4* row = &self->m14->r[offset];
        out->b.x = nb * row->x;
        out->b.y = nb * row->y;
        out->b.z = nb * row->z;
        out->b.w = nb * row->w;
        out->b.w = bs.w64;
    } else if (bs.kind <= 6) {
        int kind = req->kind;
        unsigned short handle = req->handle;
        int offset = kind - 4;
        out->id = handle;
        xformPoint(out->a, self->m14, bs.v[0].x, bs.v[0].y, bs.v[0].z, lbl_805A45C4);
        float nb = -bs.w60;
        Vec4* row = &self->m18->r[offset];
        out->b.x = nb * row->x;
        out->b.y = nb * row->y;
        out->b.z = nb * row->z;
        out->b.w = nb * row->w;
        out->b.w = bs.w64;
    } else {
        unsigned short handle = req->handle;
        out->id = handle;
        xformPoint(out->a, self->m14, bs.v[0].x, bs.v[0].y, bs.v[0].z, lbl_805A45C4);
        xformDir(out->b, self->m14, bs.v[2].z, bs.v[2].y, bs.v[2].x, lbl_805A45C4);
        out->b.w = bs.w64;
    }

    if ((int)table->count > 1) {
        Item* last = *self->cursor;
        Item* prev = last - 1;
        if (prev->b.x * out->b.x + prev->b.y * out->b.y +
                prev->b.z * out->b.z <= lbl_805A45C4) {
            fn_802A1E8C(table, idx);
            return;
        }
    }

    Entry* selected = &table->e[idx];
    selected->handle = self->emitter->slot2(
        self->a, self->b, self->c, self->cursor, 0, out);
    if ((unsigned short)(*(unsigned short*)((char*)table + 4 * idx + 2)) == 0xFFFF) {
        fn_802A1E8C(table, idx);
        return;
    }

    *self->cursor = *self->cursor + 1;
    req->handle = *(unsigned short*)((char*)table + 4 * idx + 2);
    out->id = *(unsigned short*)((char*)table + 4 * idx + 2);
    if (req->kind <= 6)
        table->used = table->used + 1;
}
