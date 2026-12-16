#pragma force_active on
#pragma fp_contract off

#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <snd/snd_system.h>
#include <ec/ec_mgr.h>
#include <revolution/MTX/vec.h>

namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
#pragma force_active on

extern void* lbl_20_bss_8;
extern float lbl_20_rodata_50[];
extern void* lbl_805A0EC8;

extern "C" {
void* fn_8027EA20(void*, unsigned int, int);
void fn_8027EABC(void*, void*, unsigned int, int);
void fn_802E3604(void*);
void fn_802E2B0C(void*, void*);
void fn_8003DE70(Vec3f*);
void fn_800778CC(void*, int, float);
int fn_8005F7FC(ecMgr*, int, int, void*, Vec3f*, Vec3f*);
void fn_802E34D8(void*, float*);
unsigned long fn_20_2AF4();
void fn_20_3E40(nw4r::math::_VEC3, int);
}

static inline int gi(void* p, int o) {
    return *(int*)((char*)p + o);
}

static inline void si(void* p, int o, int v) {
    *(int*)((char*)p + o) = v;
}

static inline float gf(void* p, int o) {
    return *(float*)((char*)p + o);
}

static inline void sf(void* p, int o, float v) {
    *(float*)((char*)p + o) = v;
}

struct EntrySource {
    char pad[0x4c4];
    void** items;
    int count;
};

struct EntryArray {
    void** data;
    int size;
    unsigned long capacity;

    EntryArray() : data(0), size(0), capacity(0x80000000) {}

    int getCapacity() const {
        return capacity & 0x3fffffff;
    }

    void copyFrom(void* mgr, int count) {
        if (getCapacity() < count) {
            if (!(capacity & 0x80000000))
                fn_8027EABC(lbl_805A0EC8, data, capacity * 4, 0x15);

            data = (void**)fn_8027EA20(lbl_805A0EC8, gi(mgr, 0x4c8) * 4, 0x15);
            capacity = ((EntrySource*)mgr)->count | (capacity & 0x40000000);
        }
    }
} __attribute__((aligned(16)));

inline void copyElements(EntryArray* array, int size, void** dst, void** src) {
    int i = 0;
    array->size = size;
    for (; i < size; ++i)
        dst[i] = src[i];
}

static inline int playSound(void* mgr, int id) {
    if (*((unsigned char*)mgr + 0x46))
        return g_sndSystem->playSE((SndID)id, -1, 0, 0, -1);
    return 0;
}

static inline Vec3f subVec(const Vec3f& a, const Vec3f& b) {
    Vec3f r;
    Vec3fSub(&r, &a, &b);
    return r;
}

static inline void scaleVec(Vec3f* v, float s) {
    LocalScale((Vec*)v, (Vec*)v, s);
}

struct MinigameObject {
    char pad0[0x24];
    void* body;
    char pad28[0xc];
    Vec3f position;
    int health;
    int state;
    char pad48[8];
    int kind;
    char pad54[0x1c];
    int effect;
    Vec3f previousPosition;
    Vec3f direction;
};

extern "C" void fn_20_5370(MinigameObject* self) {
    void* ent;
    void* mgr = lbl_20_bss_8;
    int count = gi(mgr, 0x4c8);
    const float* rod = &lbl_20_rodata_50[1] - 1;
    EntryArray list;
    list.copyFrom(mgr, count);
    const int entryCount = count;
    EntrySource* source = (EntrySource*)mgr;
    copyElements(&list, source->count, list.data, source->items);

    float result[48] __attribute__((aligned(16)));
    float coords[4] __attribute__((aligned(16)));
    Vec3f point;
    Vec3f d;
    Vec3f a;
    Vec3f b;
    float target[4] __attribute__((aligned(16)));
    Vec3f delta;

    int removed = 0;
    int i = 0;
    float scale, radius, threshold;
    threshold = rod[16];
    scale = rod[38];
    radius = rod[37];

    for (; i < entryCount; ++i) {
        ent = list.data[i];
        if (*((unsigned char*)ent + 0x3d) == 4) {
            float* pos = (float*)((char*)(*(void**)((char*)ent + 0x28)) + 0xe0);
            coords[0] = pos[0];
            coords[1] = pos[1];
            coords[2] = pos[2];
            coords[3] = pos[3];
            point.m_x = coords[0];
            point.m_y = coords[1];
            point.m_z = coords[2];
            {
                register const Vec3f* lhs = &point;
                register const Vec3f* rhs = &self->position;
                register Vec3f* out = &d;
                register f32 outZ, lhsXY, rhsXY, lhsZ, rhsZ;
                asm { psq_l lhsXY, 0(lhs), 0, 0 }
                asm { psq_l rhsXY, 0(rhs), 0, 0 }
                asm { psq_l lhsZ, 8(lhs), 1, 0 }
                asm { psq_l rhsZ, 8(rhs), 1, 0 }
                asm { ps_sub lhsXY, lhsXY, rhsXY }
                asm { ps_sub outZ, lhsZ, rhsZ }
                asm { psq_st lhsXY, 0(out), 0, 0 }
                asm { psq_st outZ, 8(out), 1, 0 }
            }

            fn_802E3604(result);
            fn_802E2B0C(self->body, result);
            float extent = *(float*)((char*)(*(void**)((char*)result + 4)) + 0xc);
            float distance = d.m_z * d.m_z + (d.m_x * d.m_x + d.m_y * d.m_y);
            float magnitude;
            if ((float)(double)nw4r::ut::Abs(distance) <= threshold)
                magnitude = rod[1];
            else
                magnitude = distance * rsqrtf(distance);

            if (magnitude < radius + extent) {
                if (self->kind != 4) {
                    {
                        register const Vec3f* lhs = &self->position;
                        register const Vec3f* rhs = &point;
                        register Vec3f* out = &delta;
                        register f32 lhsXY, rhsXY, lhsZ, rhsZ, outZ;
                        asm { psq_l lhsXY, 0(lhs), 0, 0 }
                        asm { psq_l rhsXY, 0(rhs), 0, 0 }
                        asm { psq_l lhsZ, 8(lhs), 1, 0 }
                        asm { psq_l rhsZ, 8(rhs), 1, 0 }
                        asm { ps_sub lhsXY, lhsXY, rhsXY }
                        asm { ps_sub outZ, lhsZ, rhsZ }
                        asm { psq_st lhsXY, 0(out), 0, 0 }
                        asm { psq_st outZ, 8(out), 1, 0 }
                    }
                    self->direction = delta;
                    fn_8003DE70(&self->direction);
                    scaleVec(&self->direction, scale);
                    ent = list.data[i];
                    *((unsigned char*)ent + 0x3d) = 5;
                } else {
                    ent = list.data[i];
                    *((unsigned char*)ent + 0x3d) = 6;
                }
                ++removed;
                ent = list.data[i];
                si(ent, 0x34, 0);
            }
        }
    }

    float one, zero;
    zero = rod[1];
    one = rod[2];
    a.m_x = zero;
    a.m_y = zero;
    a.m_z = zero;
    b.m_x = one;
    b.m_y = one;
    b.m_z = one;
    if (removed != 0) {
        if (self->kind != 4) {
            int remain = self->health - removed;
            self->health = remain;
            if (remain <= 0) {
                int snd = playSound(mgr, 0x1ec0);

                switch (fn_20_2AF4()) {
                case 0:
                    fn_800778CC(g_sndSystem, snd, rod[39]);
                    break;
                case 1:
                    fn_800778CC(g_sndSystem, snd, rod[40]);
                    break;
                case 2:
                    fn_800778CC(g_sndSystem, snd, rod[41]);
                    break;
                case 3:
                    fn_800778CC(g_sndSystem, snd, rod[42]);
                    break;
                case 4:
                    fn_800778CC(g_sndSystem, snd, rod[2]);
                    break;
                case 5:
                    fn_800778CC(g_sndSystem, snd, rod[43]);
                    break;
                case 6:
                    fn_800778CC(g_sndSystem, snd, rod[44]);
                    break;
                case 7:
                default:
                    fn_800778CC(g_sndSystem, snd, rod[45]);
                    break;
                }

                self->effect = fn_8005F7FC(g_ecMgr, 0x01310003, 0x131,
                                         &self->position, &a, &b);
                self->previousPosition.m_x = self->position.m_x;
                self->previousPosition.m_y = self->position.m_y;
                self->previousPosition.m_z = self->position.m_z;
                sf(mgr, 0x364, self->position.m_x);
                sf(mgr, 0x368, self->position.m_y);
                sf(mgr, 0x36c, self->position.m_z);

                switch (self->kind) {
                case 0: {
                    int* score = (int*)((char*)mgr + 0x124);
                    *score += *((unsigned char*)mgr + 0x135);
                    break;
                }
                case 1: {
                    int* score = (int*)((char*)mgr + 0x124);
                    *score += *((unsigned char*)mgr + 0x134);
                    break;
                }
                case 2: {
                    int* score = (int*)((char*)mgr + 0x124);
                    *score += *((unsigned char*)mgr + 0x136);
                    break;
                }
                case 3: {
                    int* score = (int*)((char*)mgr + 0x124);
                    *score += *((unsigned char*)mgr + 0x137);
                    break;
                }
                }

                fn_20_3E40(*(const nw4r::math::_VEC3*)&self->position, 0);
                float w, z, y, x;
                x = rod[3];
                y = rod[12];
                z = rod[35];
                self->position.m_x = x;
                w = rod[1];
                self->position.m_y = y;
                self->position.m_z = z;
                target[0] = x;
                target[1] = y;
                target[2] = z;
                target[3] = w;
                fn_802E34D8(self->body, target);
                self->state = 3;
            } else {
                playSound(mgr, 0x1eb8);
            }
        } else {
            playSound(mgr, 0x1ec1);
            fn_8005F7FC(g_ecMgr, 0x01310004, 0x131, &self->position, &a, &b);
        }
    }

    if (!(list.capacity & 0x80000000)) {
        const EntryArray* owned = &list;
        fn_8027EABC(lbl_805A0EC8, owned->data, owned->capacity << 2, 0x15);
    }
}
