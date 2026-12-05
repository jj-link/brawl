#include <types.h>
#include <it/item.h>
#include <mt/mt_vector.h>

#pragma force_active on
#pragma opt_lifetimes off

extern "C" const float lbl_27_rodata_5EBC;
extern "C" const float lbl_27_rodata_5EB8;

struct Holder {
    u8 pad[8];
    BaseItem* item;
};

union PosResult {
    unsigned long long value;
    Vec2f pos;
};

static inline const Vec2f& asVec(const unsigned long long& v) {
    return (const Vec2f&)v;
}

class Movement {
public:
    virtual void v0();
    virtual void v1();
    virtual unsigned long long get();
    virtual void v3();
    virtual void v4();
    virtual void set(int, const Vec2f&, const Vec3f&, Holder*);

    u8 pad0;
    u8 flag;
    u8 pad1[0x12];
    Vec2f zero;
    Vec2f speed;
    Vec2f params;
};

class Ground {
public:
    virtual void v0();
    virtual void v1();
    virtual unsigned long long get();

    u8 pad0;
    u8 flagDD;
    u8 pad1[2];
    f32 height;
    u8 pad2[0x11c];
    Movement movement;
};

class Obj {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44();
    virtual void slot45(Vec3f*, int, Holder*);

    u8 pad0[0x38];
    u32 flags;
    u8 pad1[0x98];
    Ground ground;
};

static inline void setup(Vec2f& a, Vec2f& b, Vec2f& c, Vec2f& d) {
    a.m_x = lbl_27_rodata_5EB8;
    c.m_y = lbl_27_rodata_5EB8;
    b.m_x = lbl_27_rodata_5EBC;
    d.m_y = lbl_27_rodata_5EBC;
}

static inline Vec2f add(const Vec2f& lhs, const Vec2f& rhs, Vec2f& result) {
    result.m_x = lhs.m_x + rhs.m_x;
    result.m_y = lhs.m_y + rhs.m_y;
    return result;
}

static inline Vec2f makeOffset(float y, float x) {
    return Vec2f(x, y);
}

static inline Vec3f originAtZero(float z) {
    return Vec3f(z, z, z);
}

static inline void update(Obj* self, const Vec3f* offset, Holder* holder, Vec2f& d, Vec2f& c, Vec2f& sum) {
    BaseItem* item = holder->item;
    Vec3f pos = *offset;
    int use;
    int ground = 0;
    Vec2f speed(item->getParam((itValueAccesser::ParamFloat)0xD6B), lbl_27_rodata_5EBC);
    Vec2f a;
    Vec2f b;
    setup(a, b, c, d);
    if (self->flags & 2) {
        speed.m_x = lbl_27_rodata_5EBC;
        use = 1;
        speed.m_y = item->getParam((itValueAccesser::ParamFloat)0xD50);
    } else {
        speed.m_x = lbl_27_rodata_5EBC;
        use = 1;
        ground = 1;
        speed.m_y = item->getParam((itValueAccesser::ParamFloat)0xD50);
    }
    if (use) {
        PosResult g;
        PosResult r;
        if (ground && ((self->ground.flagDD >> 7) & 1)) {
            r.value = self->ground.get();
            g = r;
            g.pos.m_y += pos.m_y;
            self->ground.height = g.pos.m_y;
            pos.m_y = lbl_27_rodata_5EBC;
        }
        float y, x, z;
        x = pos.m_x;
        z = lbl_27_rodata_5EBC;
        y = pos.m_y;
        self->ground.movement.set(-1, add(asVec(self->ground.movement.get()), Vec2f(x, y), sum), Vec3f(z, z, z), holder);
        self->ground.movement.zero = Vec2f(lbl_27_rodata_5EBC, lbl_27_rodata_5EBC);
        self->ground.movement.speed = speed;
        self->ground.movement.params = Vec2f(item->getParam((itValueAccesser::ParamFloat)0xD6D),
                     item->getParam((itValueAccesser::ParamFloat)0xD6E));
        self->ground.movement.flag |= 0x80;
    } else {
        self->slot45(&pos, ground, holder);
    }
}

static inline void updateWrapped(Obj* self, const Vec3f* offset, Holder* holder) {
    Vec2f d;
    Vec2f c;
    Vec2f sum;
    update(self, offset, holder, d, c, sum);
}

extern "C" void fn_27_2B5068(Obj* self, const Vec3f* offset, Holder* holder) {
    updateWrapped(self, offset, holder);
}
