#include <revolution/MTX/mtx.h>
#pragma force_active on

extern "C" void fn_800924DC(void*, const Vec&, const Vec&);

struct Copies {
    int pad;
    Vec rotation;
    Vec position;
};

static inline Vec copySecond(Vec& position, const Vec& a, const Vec& b) {
    position = a;
    return b;
}

static inline Vec copyFirst(Vec& rotation, const Vec& a, const Vec& b) {
    rotation = b;
    return a;
}

static inline Vec copyFirstValue(Vec& rotation, const Vec& a, Vec b) {
    rotation = b;
    return a;
}

static inline Vec copySecondValue(Vec& position, Vec a, const Vec& b) {
    position = a;
    return b;
}

static inline void copyPair(Copies& dst, const Vec& a, const Vec& b) {
    dst.rotation = b;
    dst.position = a;
}

static inline void copyPairValue(Copies& dst, Vec a, Vec b) {
    dst.rotation = b;
    dst.position = a;
}

static inline void applyFirst(char* self, Vec a, Vec b) {
    fn_800924DC(*(void**)(self + 0x28), a, b);
}

static inline void keepVector(const Vec*) {}
static inline void keepVectorRef(const Vec&) {}

static inline void setByValue(void* object, Vec a, Vec b) {
    fn_800924DC(object, a, b);
}
static inline void setByValueReversed(void* object, Vec b, Vec a) {
    fn_800924DC(object, a, b);
}
static inline void setByValueFirst(void* object, const Vec& a, const Vec& b, Vec original) {
    fn_800924DC(object, a, b);
}
static inline void setByValueSecond(void* object, Vec a, const Vec& b) {
    fn_800924DC(object, a, b);
}
static inline void setIndirectByValue(char** p, Vec a, Vec b) {
    fn_800924DC(*p, a, b);
}
static inline void setIndirectReversed(char** p, Vec b, Vec a) {
    fn_800924DC(*p, a, b);
}
static inline void setIndirectFirst(char** p, Vec a, const Vec& b) {
    fn_800924DC(*p, a, b);
}

static inline void applySecond(char** p, Vec a, const Vec& b) {
    setByValue(*p, a, b);
}

extern "C" void fn_27_117C0(char* self, const Vec* a, const Vec* b) {
    if (*(void**)(self + 0x28)) {
        applyFirst(self, *a, *b);
    } else {
        char** p = *(char***)(self + 0x2c);
        if (p) {
            applySecond(p, *a, *b);
            (*p)[0x57] = 9;
            (*p)[0x41] = 9;
            (*p)[0x40] = 1;
        }
    }
}