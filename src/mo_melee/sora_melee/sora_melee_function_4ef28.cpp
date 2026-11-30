#include <ac/ac_anim_cmd_impl.h>
#include <types.h>

#pragma force_active on

// This candidate reached 96.9% in the checker; it does not yet match exactly.

class ListBase {
public:
    virtual bool isNull();
    virtual void atMutable();
    virtual const acCmdArgConv* at(s32 index) const;
    virtual void size();
    virtual void empty();
    virtual void destroy();
    virtual void advance();
};

struct List : ListBase {
    char data[12];
};

class AnimCmd {
public:
    virtual bool isNull();
    virtual s8 getGroup();
    virtual s8 getType();
    virtual s32 getArgNum();
    virtual u8 getOption();
    virtual List getArgList();
};

extern f32 lbl_27_rodata_534;
extern f32 lbl_27_rodata_538;
extern double lbl_27_rodata_540;

extern "C" int __cntlzw(unsigned int);

struct Ref {
    const acCmdArgConv* p;
    u8 null;

    Ref(const acCmdArgConv* v) : p(v), null(0) {}

    s32 type() const {
        return null == 1 ? -1 : p->argType;
    }

    s32 value() const {
        return null == 1 ? 0 : p->data;
    }

    f32 real() const {
        if (null == 1)
            return lbl_27_rodata_534;
        return (f32)p->data / lbl_27_rodata_538;
    }

    bool boolean() const {
        return null == 1 ? false : p->data != 0;
    }
};

inline Ref arg(const ListBase& a) {
    Ref value(a.at(0));
    return value;
}

inline void advance(ListBase& a) {
    a.advance();
}

struct Params {
    f32 x, y, z, radius;
    u32 a : 9, b : 7, c : 10, d : 3, e : 1, unused : 2;
    u32 f : 4, g : 4, h : 1, i : 16, j : 1, k : 1, l : 1, unused2 : 4;
};

class Target {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void set(int);
    virtual void set(int, int, Params*);
    virtual void v7();
    virtual void v8();
    virtual void setFloat(int, f32);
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
    virtual bool valid(s8);

    void applyFloat(s32 value, const Ref& arg) {
        setFloat(value, arg.real());
    }
};

inline void applyFloat(Target* self, s32 value, const Ref& arg) {
    self->setFloat(value, arg.real());
}

inline void applyFloat(Target* self, const Ref& a, const Ref& b) {
    s32 value = a.value();
    self->setFloat(value, b.real());
}

extern "C" bool fn_27_4EF28(Target* self, AnimCmd* cmd) {
    if (!self->valid(cmd->getGroup()))
        return false;

    if (cmd->getType() <= -1 || cmd->getType() >= 0x30)
        return false;

    switch (cmd->getType()) {
    case 16:
    case 46: {
        Params p;
        List args = cmd->getArgList();

        s32 a = arg(args).value();
        advance(args);
        s32 b = arg(args).value();
        advance(args);
        p.a = arg(args).value();
        advance(args);
        p.radius = arg(args).real();
        advance(args);
        p.x = arg(args).real();
        advance(args);
        p.y = arg(args).real();
        advance(args);
        p.z = arg(args).real();
        advance(args);
        p.b = arg(args).value();
        advance(args);
        p.c = arg(args).value();
        advance(args);
        p.d = arg(args).value();
        advance(args);
        p.e = arg(args).boolean();
        advance(args);
        p.f = arg(args).value();
        advance(args);
        p.g = arg(args).value();
        advance(args);
        p.h = arg(args).boolean();
        advance(args);
        p.i = arg(args).value();
        advance(args);
        p.j = arg(args).boolean();
        advance(args);

        Ref last = arg(args);
        p.k = last.value();
        if (cmd->getType() == 46)
            p.l = (u32)__cntlzw(static_cast<unsigned int>(last.boolean() - 1)) >> 5;
        else
            p.l = 0;

        self->set(a, b, &p);
        return true;
    }

    case 18: {
        List args = cmd->getArgList();
        const Ref& a = arg(args);
        if (a.type() != 0)
            return true;
        self->set(a.value());
        return true;
    }

    case 19:
        self->v4();
        return true;

    case 17: {
        List args = cmd->getArgList();
        const Ref& a = arg(args);
        if (a.type() != 0)
            return true;
        advance(args);
        const Ref& b = arg(args);
        if (b.type() != 1)
            return true;
        s32 value = a.value();
        self->setFloat(value, b.real());
        return true;
    }
    }

    return false;
}
