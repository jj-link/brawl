#include <so/article/so_article.h>
#include <mt/mt_vector.h>

#pragma force_active on

#define V8(n) \
    virtual void pad##n##0(); virtual void pad##n##1(); \
    virtual void pad##n##2(); virtual void pad##n##3(); \
    virtual void pad##n##4(); virtual void pad##n##5(); \
    virtual void pad##n##6(); virtual void pad##n##7();

extern "C" {
extern unsigned char lbl_27_bss_1CC[];
extern const char lbl_27_data_9EA58[];
extern const char lbl_27_data_248[];
extern const float lbl_27_rodata_7F6C;
extern const float lbl_27_rodata_7F70;

void fn_27_8D7C4(void*);
void fn_27_8D7D0(void*, short);
unsigned int fn_27_8D810(void*, soArticle*);
void* __dynamic_cast(void*, long, const void*, const void*, long);
void fn_27_3B034C(void*, int, int, int, const Vec3f*, const Vec3f*,
                  float, float);
}

struct ArticleBase {
    char pad[0x3c];
};

class ArticleOwner : public ArticleBase {
public:
    V8(0) V8(1) V8(2) V8(3) V8(4) V8(5) V8(6) V8(7)
    V8(8) V8(9) V8(a) V8(b) V8(c) V8(d) V8(e)
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void deactivate();
};

struct PositionBase {
    char pad[8];
};

class PositionModule : public PositionBase {
public:
    V8(0) V8(1) V8(2) V8(3)
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual Vec3f position(int, int);
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual Vec3f rotation(int, int);
};

class ValueObject {
public:
    virtual void v0();
    virtual void v1();
    virtual int value();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual int otherValue();
};

class ValueProvider {
public:
    virtual void v0();
    virtual void v1();
    virtual ValueObject* get();
    virtual void v3();
    virtual ValueObject* other();
};

struct ModuleBase {
    char pad[8];
};

class ModuleProvider : public ModuleBase {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual ValueObject* get();
};

class RateModule : public ModuleBase {
public:
    V8(0) V8(1) V8(2) V8(3) V8(4) V8(5) V8(6)
    V8(7) V8(8) V8(9) V8(a) V8(b) V8(c)
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual float rate();
};

struct Owner {
    char pad[0x28];
    int resource;
};

struct Modules {
    ModuleProvider* provider;
    PositionModule* position;
    char pad0[8];
    RateModule* rate;
    char pad1[4];
    ValueProvider* values;
};

struct Context {
    char pad0[8];
    Owner* owner;
    char pad1[0xcc];
    Modules* modules;
};

struct CastObject {
    char pad[0x7ce0];
    float value0;
    float value1;
};

struct VectorBits {
    int x;
    int y;
    int z;
};

class ArticleSelector {
public:
    soArticle* article;

    ArticleSelector() { fn_27_8D7C4(this); }
    void release() { fn_27_8D7D0(this, -1); }
    unsigned int select(soArticle* candidate) {
        return fn_27_8D810(this, candidate);
    }
};

static inline Vec3f getGroundedPosition(Context* context) {
    Vec3f position = context->modules->position->position(2, 0);
    position.m_z = context->modules->rate->rate();
    return position;
}

static inline Vec3f initializeArticle(ArticleOwner* owner, Context* context,
                                      Vec3f& initial, Vec3f& angle) {
    Vec3f position = context->modules->position->position(2, 0);
    position.m_z = context->modules->rate->rate();
    Vec3f rotation = context->modules->position->rotation(2, 0);

    CastObject* cast = static_cast<CastObject*>(
        __dynamic_cast(context->owner, 0x3c, lbl_27_data_9EA58,
                       lbl_27_data_248, 0));
    if (cast) {
        float value1 = cast->value1;
        float value0;
        initial.m_x = lbl_27_rodata_7F70;
        initial.m_y = lbl_27_rodata_7F6C;
        initial.m_z = lbl_27_rodata_7F6C;
        *reinterpret_cast<VectorBits*>(&angle) =
            *reinterpret_cast<const VectorBits*>(&initial);
        value0 = cast->value0;
        int parameter;
        Modules* modules = context->modules;
        ValueProvider* values = context->modules->values;
        ModuleProvider* provider = modules->provider;
        int resource = context->owner->resource;
        parameter = values->get()->value();
        int other = provider->get()->otherValue();
        fn_27_3B034C(owner, resource, other, parameter, &position, &angle,
                     value0, value1);
    }
    return rotation;
}

template <unsigned Kind>
static inline soArticle* allocate(char* pool, Context* context) {
    return reinterpret_cast<soArticle*>(lbl_27_bss_1CC);
}

template <>
inline soArticle* allocate<0>(char* pool, Context* context) {
    ArticleSelector selector;
    ArticleOwner* owner;

    if (selector.select(reinterpret_cast<soArticle*>(pool + 0x4510)) == 1)
        owner = reinterpret_cast<ArticleOwner*>(pool + 0x4488);
    else if (selector.select(reinterpret_cast<soArticle*>(pool + 0x22dc)) == 1)
        owner = reinterpret_cast<ArticleOwner*>(pool + 0x2254);
    else if (selector.select(reinterpret_cast<soArticle*>(pool + 0xa8)) == 1)
        owner = reinterpret_cast<ArticleOwner*>(pool + 0x20);
    else
        owner = 0;

    if (!owner) {
        owner = reinterpret_cast<ArticleOwner*>(selector.article);
        if (owner)
            owner = reinterpret_cast<ArticleOwner*>(
                reinterpret_cast<char*>(owner) - 0x88);
        if (!owner) {
            selector.release();
            return reinterpret_cast<soArticle*>(lbl_27_bss_1CC);
        }
        owner->deactivate();
    }

    Vec3f initial;
    Vec3f angle;
    Vec3f rotation = initializeArticle(owner, context, initial, angle);

    selector.release();
    return reinterpret_cast<soArticle*>(lbl_27_bss_1CC);
}

extern "C" soArticle* fn_27_3AE63C(char* pool, unsigned int kind,
                                   Context* context) {
    switch (kind) {
    case 0: return allocate<0>(pool, context);
    case 1: return allocate<1>(pool, context);
    case 2: return allocate<2>(pool, context);
    case 3: return allocate<3>(pool, context);
    case 4: return allocate<4>(pool, context);
    case 5: return allocate<5>(pool, context);
    case 6: return allocate<6>(pool, context);
    case 7: return allocate<7>(pool, context);
    case 8: return allocate<8>(pool, context);
    case 9: return allocate<9>(pool, context);
    case 10: return allocate<10>(pool, context);
    case 11: return allocate<11>(pool, context);
    case 12: return allocate<12>(pool, context);
    case 13: return allocate<13>(pool, context);
    case 14: return allocate<14>(pool, context);
    case 15: return allocate<15>(pool, context);
    case 16: return allocate<16>(pool, context);
    default: return reinterpret_cast<soArticle*>(lbl_27_bss_1CC);
    }
}
