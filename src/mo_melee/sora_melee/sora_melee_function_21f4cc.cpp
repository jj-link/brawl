#include <types.h>
#include <mt/mt_prng.h>

#pragma force_active on

extern "C" void fn_27_21F930(void*, s8*, u8*, u8*, s32);

struct State {
    u8* data;
    char pad[4];
    s8 value;
    char pad2[3];
    int mask;
};

static inline bool enabled(int mask, u8 id) {
    return !(mask & (1 << (id - 1)));
}

extern "C" u16 fn_27_21F4CC(State* self, int index, s8* a, u8* b, u8* c) {
    float half = 0.5f;
    float zero = 0.0f;
    float maximum = 30.0f;
    double signedBias = 4503601774854144.0;
    float scale = 0.01f;
    float one = 1.0f;
    float seventy = 70.0f;
    float ten = 10.0f;
    float ninety = 90.0f;
    if (index >= 0 && (unsigned)index < 24) {
        int mask;
        u8* p;
        int count;
        u8* base = self->data;
        int slot = index * 4;
        unsigned int offset = *(unsigned int*)(base + 0x170 + slot);

        if (offset != 0) {
            mask = self->mask;
            p = base + offset;
            count = 0;
            float total = 0.0f;
            float factor = (1.0f / 100.0f) * (float)self->value;
            float inverse = 1.0f - factor;

            if (mask) {
                while (*p) {
                    if (enabled(mask, *p)) {
                        count++;
                        total += (float)p[1] * factor + (float)p[2] * inverse;
                    }
                    p += 3;
                }
            } else {
                while (*p) {
                    count++;
                    total += (float)p[1] * factor + (float)p[2] * inverse;
                    p += 3;
                }
            }

            if (count > 0) {
                total *= randf();
                base = self->data;
                mask = self->mask;
                p = base + *(int*)(base + 0x170 + slot);

                if (mask) {
                    while (p[3]) {
                        if (enabled(mask, *p)) {
                            total -= (float)p[1] * factor + (float)p[2] * inverse;
                            if (total <= 0.0f)
                                break;
                        }
                        p += 3;
                    }
                } else {
                    while (p[3]) {
                        total -= (float)p[1] * factor + (float)p[2] * inverse;
                        if (total <= 0.0f)
                            break;
                        p += 3;
                    }
                }

                u8 result = *p - 1;
                if (result < 22) {
                    if (a && b)
                        fn_27_21F930(self, a, b, c, result);

                    self->mask = 0;
                    int n = result;
                    int value;
                    if (n >= 0) {
                        if (n < 13)
                            value = n + 0x6031;
                        else if (n < 22)
                            value = n + 0x6034;
                        else
                            goto zero;
                    } else {
                    zero:
                        value = 0;
                    }
                    return value;
                }
            }
        }
    }

    self->mask = 0;
    return 0;
}
