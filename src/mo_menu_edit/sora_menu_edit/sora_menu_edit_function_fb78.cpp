#include <nw4r/math/math_arithmetic.h>
#include <revolution/mtx.h>
#pragma force_active on

extern "C" {
void fn_800B6E84(Vec*, void*);
void fn_800B6E08(void*, const Vec*);
void fn_800B6838(void*, const Vec*);
extern const float lbl_5_rodata_0[];
}

static inline void* selectedObject(unsigned char* self) {
    return ((void**)(self + 0xBC2A8))[*(short*)(self + 0xC4398)];
}

static inline float distanceTo(const float& target, const float& value) {
    return (float)(double)nw4r::math::FAbs(target - value);
}

#define X_INPUTS(origin, target) const float& delta = (target) - (origin);
#define X_NEXT(origin, target) ((origin) + delta * constants[9])
#define OTHER_INPUTS(origin, target) const float& delta = (target) - (origin);
#define OTHER_NEXT(origin, target) ((origin) + delta * constants[9])

extern "C" int fn_5_FB78(unsigned char* self) {
    Vec pos, scale, temp;
    int done;
    const float* constants = lbl_5_rodata_0;
    if (self[0xC45A9]) {
        done = 0;
        fn_800B6E84(&temp, selectedObject(self));
        pos = temp;
        {
            const float& target = *(float*)(self + 0xC459C);
            X_INPUTS(pos.x, target)
            if (distanceTo(target, X_NEXT(pos.x, target)) < constants[131]) {
                pos.x = target;
                done = 1;
            } else {
                pos.x = X_NEXT(pos.x, target);
            }
        }
        {
            const float& target = *(float*)(self + 0xC45A0);
            OTHER_INPUTS(pos.y, target)
            if (distanceTo(target, OTHER_NEXT(pos.y, target)) < constants[131]) {
                pos.y = target;
            } else {
                pos.y = OTHER_NEXT(pos.y, target);
                done = 0;
            }
        }
        {
            const float& target = *(float*)(self + 0xC45A4);
            OTHER_INPUTS(pos.z, target)
            if (distanceTo(target, OTHER_NEXT(pos.z, target)) < constants[131]) {
                pos.z = target;
                if (done) self[0xC45A9] = 0;
            } else {
                pos.z = OTHER_NEXT(pos.z, target);
            }
        }
        fn_800B6E08(selectedObject(self), &pos);
    }
    if (self[0xC45A8]) {
        done = 0;
        const Vec* original = (const Vec*)((char*)selectedObject(self) + 0x3C);
        scale.x = original->x;
        scale.y = original->y;
        scale.z = original->z;
        {
            const float& target = *(float*)(self + 0xC4590);
            X_INPUTS(scale.x, target)
            if (distanceTo(target, X_NEXT(scale.x, target)) < constants[10]) {
                scale.x = target;
                done = 1;
            } else {
                scale.x = X_NEXT(scale.x, target);
            }
        }
        {
            const float& target = *(float*)(self + 0xC4594);
            OTHER_INPUTS(scale.y, target)
            if (distanceTo(target, OTHER_NEXT(scale.y, target)) < constants[10]) {
                scale.y = target;
                if (done) self[0xC45A8] = 0;
            } else {
                scale.y = OTHER_NEXT(scale.y, target);
            }
        }
        fn_800B6838(selectedObject(self), &scale);
    }
    if (!self[0xC45A9] && !self[0xC45A8]) {
        return 1;
    }
    return 0;
}