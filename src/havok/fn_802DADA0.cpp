#pragma force_active on
#include <types.h>

struct Fn802DADA0Out {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};

static inline s32 sizeB(s32 n) {
    s32 s = 0;
    s += n * 0xF0;
    s += n * 0x3C0;
    return s;
}

static inline s32 sumFirst(s32 a, s32 b) {
    a += b;
    return a;
}

static inline s32 sumSecond(s32 a, s32 b) {
    b += a;
    return b;
}

static inline void addSize(s32& size, s32 amount) {
    size += amount;
}

static inline s32 addSizeByPointer(s32* size, s32 amount) {
    *size += amount;
    return *size;
}

static inline s32 scaledSize(s32 n, s32 unit) {
    return n * unit;
}

struct AccumulatedSize {
    s32 value;
    explicit AccumulatedSize(s32 value) : value(value) {}
    void operator+=(s32 other) { value += other; }
    AccumulatedSize operator+(AccumulatedSize other) const {
        other.value += value;
        return other;
    }
};

static inline s32 sizeA(s32 n, s32 m) {
    return (AccumulatedSize(n * 32) + AccumulatedSize(m * 32)).value;
}

static inline s32 width(s32 n, s32 m) {
    s32 s = 0;
    s += m * 4;
    s += n * 0x4C;
    return s;
}

static inline void setSizes(Fn802DADA0Out* out, s32 a, s32 c, s32 count, s32 tail) {
    out->unkC = count;
    out->unk8 = c + 0x30;
    out->unk4 = a + tail;
}

extern "C" void fn_802DADA0(char* in, Fn802DADA0Out* out) {
    s32 n;
    char* p = in + 0xC;
    char* q = in + 0x18;
    out->unk10 = (s32)p;
    out->unk14 = q - p;
    out->unk0 = 0;
    out->unk4 = 0;
    out->unkC = 0;
    out->unk8 = 0x18;
    n = *(s32*)(in + 0x1C);
    s32 m = n + 1;
    setSizes(out, sizeA(n, m), width(n, m), n * 6, sizeB(n));
}
