#include <types.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

extern const f32 lbl_90_rodata_10;
extern const f32 lbl_90_rodata_54;
extern const f32 lbl_90_rodata_B8;
extern const f32 lbl_90_rodata_BC;
extern const f32 lbl_90_rodata_C0;

struct Entry {
    f32 timer;
    f32 limit;
    nw4r::math::VEC3 pos;
    f32 angle;
    f32 other;
    nw4r::math::VEC3 velocity;
    f32 angularVelocity;
    f32 otherVelocity;
    u8 pad[4];
};
struct Pool {
    u32 bits[16];
    Entry entries[512];
    s32 count;

    void remove(int index) {
        if ((u32)index < 512 && count > 0) {
            u32* w = &bits[index / 32];
            u32 mask = 1 << (index & 31);
            if (*w & mask) {
                *w &= ~mask;
                --count;
            }
        }
    }
    void update(f32 dt) {
        s32 n = count;
        if (n <= 0) return;
        u32* p = bits;
        s32 base = 0;
        f32 damping = lbl_90_rodata_10 - lbl_90_rodata_B8 * dt;
        f32 gravity = lbl_90_rodata_BC * dt;
        for (int i = 0; i < 16; ++i) {
            u32 b = *p;
            if (b != 0) {
                for (int j = 0; j < 32 && b != 0; ++j, b >>= 1) {
                    if (b & 1) {
                        int index = base + j;
                        Entry* e = &entries[index];
                        e->timer += dt;
                        if (e->timer >= e->limit) {
                            remove(index);
                            if (--n <= 0) return;
                        } else {
                            e->pos += e->velocity;
                            e->angle += e->angularVelocity;
                            e->other += e->otherVelocity;
                            if (e->angle > lbl_90_rodata_54)
                                e->angle -= lbl_90_rodata_54;
                            else if (e->angle < lbl_90_rodata_C0)
                                e->angle += lbl_90_rodata_54;
                            nw4r::math::VEC3Scale(&e->velocity, &e->velocity, damping);
                            e->velocity.y += gravity;
                            if (--n <= 0) return;
                        }
                    }
                }
            }
            ++p;
            base += 32;
        }
    }
};
struct Object {
    u8 pad[0x284];
    Pool pool;
};

extern "C" void fn_90_3640(Object* self, f32 dt) {
    self->pool.update(dt);
}
