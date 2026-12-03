#include <types.h>
#include <mt/mt_vector.h>

#pragma force_active on
#pragma fp_contract off

inline void assign(Vec2f& a, const Vec2f& b) { a.m_x = b.m_x; a.m_y = b.m_y; }
inline Vec2f mulr(const Vec2f& lhs, const f32& c) { Vec2f res; res.m_x = lhs.m_x * c; res.m_y = lhs.m_y * c; return res; }

struct Offset : Vec2f {
    Offset(f32 y, f32 x) : Vec2f(x, y) {}
};

struct Record {
    s32 a, b, c;
    u8 d, e;
    u8 pad[2];
    Record& operator=(const Record& v) {
        a = v.a; b = v.b; c = v.c; d = v.d; e = v.e;
        return *this;
    }
};

struct CollEntry {
    char pad[0x2c];
    u8 flags;
};

struct Target {
    char pad0[8];
    s32 kind;
    char pad0c[0x75 - 0xc];
    u8 flags75;
    char pad76[0xd4 - 0x76];
    s32 w0d4, w0d8, w0dc;
    u8 b0e0, b0e1;
    char pad0e2[0xe4 - 0xe2];
    s32 w0e4, w0e8, w0ec;
    u8 b0f0, b0f1;
    char pad0f2[0xf4 - 0xf2];
    s32 w0f4, w0f8, w0fc;
    u8 b100, b101;
    char pad102[0x104 - 0x102];
    s32 w104, w108, w10c;
    u8 b110, b111;
    void copyRecord(const Record& v) {
        w104 = v.a;
        w108 = v.b;
        w10c = v.c;
        b110 = v.d;
        b111 = v.e;
    }
};

class Shape {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6(Vec2f*);
    virtual void slot7();
    virtual Vec2f slot8();
    virtual Vec2f slot9();
    virtual Vec2f slot10();
    virtual Vec2f slot11();
    virtual Vec2f slot12();
    virtual void slot13();
    virtual void slot14(Shape*);
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19(Vec2f*, Vec2f*, Vec2f*);
    virtual void slot20(Vec2f*, Vec2f*, Vec2f*);
    virtual void slot21(Vec2f*, Vec2f*);
};

struct ObjBase {
    char pad0[0xc];
    u8 flags0c;
    char pad0d[0x18 - 0xd];
    Target* target;
    char pad1c[0x34 - 0x1c];
    u8 b34;
    char pad35[3];
    f32 f38;
    Record rec3c;
    char pad4c[8];
    Record rec54;
    char pad64[8];
    Record rec6c;
    char pad7c[8];
    Record rec84;
    char pad94[0x224 - 0x94];
    Record rec224;
    char pad234[0x2bc - 0x234];
    Shape* shape;
    Shape* shape2;
    char pad2c4[4];
    u8 flags2c8;
    char pad2c9[0x2dc - 0x2c9];
    Vec2f v2dc;
    Vec2f v2e4;
    Vec2f v2ec;
    Vec2f v2f4;
    Vec2f v2fc;
    Vec2f v304;
    Record rec30c;
    s32 w31c;
    s32 w320;
    CollEntry* p324;
    u8 b328;
    u8 b329;
    char pad32a[2];
    void applyA(const u8& e, u8 d, s32 c, s32 b, s32 a, u8 mode, f32 value) {
        b34 = mode; f38 = value; rec3c.a = a; rec3c.b = b; rec3c.c = c; rec3c.d = d; rec3c.e = e;
    }
    void applyB(u8 mode, f32 value, s32 a, s32 b, s32 c, u8 d, u8 e) {
        b34 = mode; f38 = value; rec3c.a = a; rec3c.b = b; rec3c.c = c; rec3c.d = d; rec3c.e = e;
    }
    void applyC(const u8& e, const u8& d, s32 c, s32 b, s32 a, f32 value, u8 mode) {
        b34 = mode; f38 = value; rec3c.a = a; rec3c.b = b; rec3c.c = c; rec3c.d = d; rec3c.e = e;
    }
    void applyD(const Record& r, u8 mode, f32 value) {
        u8 e = r.e; u8 d = r.d; s32 c = r.c; s32 b = r.b; s32 a = r.a;
        b34 = mode; f38 = value; rec3c.a = a; rec3c.b = b; rec3c.c = c; rec3c.d = d; rec3c.e = e;
    }
    void applyE(u8 mode, const Record& r, f32 value) {
        s32 a = r.a; s32 b = r.b; s32 c = r.c; u8 d = r.d; u8 e = r.e;
        b34 = mode; f38 = value; rec3c.a = a; rec3c.b = b; rec3c.c = c; rec3c.d = d; rec3c.e = e;
    }
    void setRecord(u8 mode, f32 value, const Record& record) {
        applyRecord(record.e, mode, record.d, record.c, record.b, record.a, value);
    }
    void setRecordC(u8 mode, f32 value, const Record& record) {
        applyC(record.e, record.d, record.c, record.b, record.a, value, mode);
    }
    void applyR1(const u8& e, const u8& d, const s32& c, const s32& b, const s32& a, f32 value, u8 mode) {
        b34 = mode; f38 = value; rec3c.a = a; rec3c.b = b; rec3c.c = c; rec3c.d = d; rec3c.e = e;
    }
    void applyR2(const Record& r, u8 mode, f32 value) {
        b34 = mode; f38 = value; rec3c.a = r.a; rec3c.b = r.b; rec3c.c = r.c; rec3c.d = r.d; rec3c.e = r.e;
    }
    void applyR3(const u8& e, const u8& d, s32 c, const s32& b, const s32& a, f32 value, u8 mode) {
        b34 = mode; f38 = value; rec3c.a = a; rec3c.b = b; rec3c.c = c; rec3c.d = d; rec3c.e = e;
    }
    void applyR4(const u8& e, const u8& d, const s32& c, const s32& b, s32 a, f32 value, u8 mode) {
        b34 = mode; f38 = value; rec3c.a = a; rec3c.b = b; rec3c.c = c; rec3c.d = d; rec3c.e = e;
    }
    void applyRecord(const u8& e, u8 mode, u8 d, s32 c, s32 b, s32 a, f32 value) {
        b34 = mode;
        f38 = value;
        rec3c.a = a;
        rec3c.b = b;
        rec3c.c = c;
        rec3c.d = d;
        rec3c.e = e;
    }
};

class Obj : public ObjBase {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
};

extern "C" int fn_80121CD0(Obj*);
extern "C" int fn_801220C4(Obj*);
extern "C" void fn_801340A0(void*);

extern f32 lbl_805A295C, lbl_805A2960, lbl_805A297C, lbl_805A2980;
extern f32 lbl_805A2984, lbl_805A2994, lbl_805A2998, lbl_805A29A8;

extern "C" int fn_8012125C(Obj* self) {
    f32 half;
    Vec2f e;
    Vec2f lo;
    Vec2f hi;
    Vec2f p;
    Vec2f q;
    Vec2f r;
    Vec2f top;
    Vec2f bottom;
    Vec2f w;
    Vec2f p90;
    Vec2f p88;
    Vec2f t;

    self->flags2c8 = 0;
    self->flags0c &= ~0x40;
    assign(self->v304, self->shape->slot11());
    assign(self->v2fc, self->shape->slot10());
    assign(self->v2ec, self->shape->slot12());
    assign(self->v2f4, self->shape->slot9());
    self->v2dc.m_x = self->v304.m_x - self->v2fc.m_x;
    self->v2dc.m_y = self->v2ec.m_y - self->v2f4.m_y;
    self->w31c = 0;
    self->w320 = 0;
    self->p324 = 0;
    self->b328 = 0;
    self->rec30c.a = 0;
    self->rec30c.b = 0;
    self->rec30c.c = 0;
    self->rec30c.d = 0;
    self->flags0c &= ~6;
    self->slot9();
    self->v2e4.m_x = lbl_805A297C *
        (self->shape->slot10().m_x + self->shape->slot11().m_x);
    self->v2e4.m_y = lbl_805A297C *
        (self->shape->slot12().m_y + self->shape->slot9().m_y);

    int result = 0;
    if (fn_80121CD0(self)) {
        fn_80121CD0(self);
        result = 1;
    }

    if (((self->flags2c8 >> 7) & 1) && ((self->flags2c8 >> 6) & 1) &&
        (self->v304.m_x - self->v2fc.m_x) < self->v2dc.m_x) {
        Vec2f::copy(e, self->shape->slot8());
        if (self->v2fc.m_x < self->v304.m_x) {
            if (self->v2fc.m_x < e.m_x && e.m_x < self->v304.m_x) {
                self->shape->slot21(&self->v2fc, &self->v304);
            } else {
                e = mulr(self->v304 + self->v2fc, lbl_805A297C);
                self->shape->slot19(&e, &self->v2fc, &self->v304);
            }
        } else {
            lo.m_y = e.m_y;
            hi.m_y = e.m_y;
            lo.m_x = e.m_x - lbl_805A2980;
            hi.m_x = lbl_805A2980 + e.m_x;
            self->shape->slot19(&e, &lo, &hi);
            self->flags0c |= 2;
        }
        Target* tp = self->target;
        tp->w0e4 = self->rec54.a;
        tp->w0e8 = self->rec54.b;
        tp->w0ec = self->rec54.c;
        tp->b0f0 = self->rec54.d;
        tp->b0f1 = self->rec54.e;
        tp = self->target;
        tp->w0f4 = self->rec6c.a;
        tp->w0f8 = self->rec6c.b;
        tp->w0fc = self->rec6c.c;
        tp->b100 = self->rec6c.d;
        tp->b101 = self->rec6c.e;
        self->target->flags75 |= 0x20;
        self->target->flags75 |= 0x10;
    }

    Vec2f::copy(p, self->shape->slot8());
    Vec2f::copy(q, self->shape->slot11());
    Vec2f::copy(r, self->shape->slot10());

    if (fn_801220C4(self)) {
        if (((self->flags2c8 >> 4) & 1) &&
            (((self->flags2c8 >> 7) & 1) || ((self->flags2c8 >> 6) & 1))) {
            Vec2f::copy(top, self->shape->slot12());
            Vec2f::copy(bottom, self->shape->slot9());
            bottom.m_y = self->v2f4.m_y;
            self->shape->slot19(&p, &r, &q);
            if (bottom.m_y < top.m_y) {
                if (p.m_y <= bottom.m_y || top.m_y <= p.m_y) {
                    p.m_y = lbl_805A297C * (top.m_y + bottom.m_y);
                }
            } else {
                f32 x;
                f32 y;
                y = lbl_805A2994 + self->v2f4.m_y;
                x = p.m_x;
                bottom.m_x = x;
                p.m_y = lbl_805A2980 + y;
                top.m_y = lbl_805A2984 + y;
                bottom.m_y = y;
                top.m_x = x;
                self->shape->slot20(&p, &top, &bottom);
                self->flags0c |= 4;
            }
            if (p.m_y >= top.m_y || p.m_y <= bottom.m_y) {
                p.m_y = lbl_805A297C * (top.m_y + bottom.m_y);
            }
            self->shape->slot20(&p, &top, &bottom);
        }
        fn_801220C4(self);
        result = 1;
    }

    if ((self->target->kind >> 24) == 1) {
        self->flags2c8 |= 0x10;
    }

    if ((self->flags2c8 >> 5) & 1) {
        const Record& entry = *(Record*)&self->rec30c;
self->applyR1(entry.e, entry.d, entry.c, entry.b, entry.a, lbl_805A295C, 4);
    }

    if ((self->flags2c8 >> 4) & 1) {
        self->rec224 = self->rec84;
        Target* target = self->target;
        target->copyRecord(self->rec84);
        target->flags75 |= 0x80;
        fn_801340A0(self->target);
    }

    if (((self->flags2c8 >> 5) & 1) && ((self->flags2c8 >> 4) & 1)) {
        f32 diff = self->v2ec.m_y - self->v2f4.m_y;
        Vec2f::copy(w, mulr(self->v2ec + self->v2f4, lbl_805A297C));
        if (diff > lbl_805A29A8) {
            if (diff < self->v2dc.m_y) {
                self->shape->slot20(&w, &self->v2ec, &self->v2f4);
            }
        } else {
            int valid = 0;
            if (self->w31c != 0 && self->w320 != 0 && self->p324 != 0) {
                valid = 1;
            }
            if (valid && ((self->p324->flags >> 1) & 1)) {
                p90 = self->v2ec + Offset(lbl_805A2998, lbl_805A2960);
                p88.m_x = self->v2f4.m_x;
                w.m_y = p90.m_y - lbl_805A2980;
                p88.m_y = p90.m_y - lbl_805A2984;
                self->shape->slot20(&w, &p90, &p88);
                self->flags0c |= 4;
            } else {
                p88 = self->v2f4 + Offset(lbl_805A2994, lbl_805A2960);
                p90.m_x = self->v2ec.m_x;
                w.m_y = lbl_805A2980 + p88.m_y;
                p90.m_y = lbl_805A2984 + p88.m_y;
                self->shape->slot20(&w, &p90, &p88);
                self->flags0c |= 4;
            }
            Target* tp = self->target;
            tp->w0d4 = self->rec3c.a;
            tp->w0d8 = self->rec3c.b;
            tp->w0dc = self->rec3c.c;
            tp->b0e0 = self->rec3c.d;
            tp->b0e1 = self->rec3c.e;
            self->target->flags75 |= 0x40;
        }
    }

    if (((self->flags2c8 >> 7) & 1) && ((self->flags2c8 >> 6) & 1) &&
        (self->target->kind >> 24) == 2) {
        Vec2f::copy(t, self->shape2->slot8());
        self->shape2->slot14(self->shape);
        self->shape2->slot6(&t);
    }

    self->v2e4.m_x = lbl_805A297C *
        (self->shape->slot10().m_x + self->shape->slot11().m_x);
    self->v2e4.m_y = lbl_805A297C *
        (self->shape->slot12().m_y + self->shape->slot9().m_y);
    return result;
}
