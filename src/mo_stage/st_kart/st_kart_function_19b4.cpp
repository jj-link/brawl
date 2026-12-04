#include <nw4r/math/math_types.h>
#pragma force_active on

struct Self {
    float pad;
    nw4r::math::VEC3 pos;
    nw4r::math::VEC3 rot;
};

extern "C" {
extern const float lbl_49_rodata_58[];

void fn_801AAF90(void*, int, void*);
void fn_801AAF04(void*, int, void*);
void fn_801EC868(void*, void*, float, float, float);
void fn_801EC8DC(void*, void*, float, float, float);
void fn_801EC1B8(void*, void*, void*);
void fn_801629AC(void*, float, float, float);
}

inline void makeMatrix(float* t, Self* self, const float* ro) {
    float z = self->pos.z;
    float x = self->pos.x;
    float scale = ro[2];
    fn_801629AC(t, scale * x, ro[0], scale * z);
}

extern "C" void fn_49_19B4(Self* self, int a, int obj) {
    const float* ro = lbl_49_rodata_58;

    if (obj != 0) {
        switch (a) {
        case 2: {
            float m[12];
            float t[12];
            nw4r::math::VEC3 n;
            nw4r::math::VEC3 v;

            v.z = ro[1];
            v.y = ro[1];
            v.x = ro[1];

            void* model = (void*)obj;
            fn_801AAF90(model, 1, m);

            n.x = -self->rot.x;
            n.y = -self->rot.y;
            n.z = -self->rot.z;
            fn_801EC868(m, m, n.x, n.y, n.z);

            makeMatrix(t, self, ro);
            fn_801EC8DC(t, t, v.x, v.y, v.z);
            fn_801EC1B8(t, m, m);

            n.x = self->rot.x;
            n.y = self->rot.y;
            n.z = self->rot.z;
            fn_801EC868(m, m, n.x, n.y, n.z);

            fn_801AAF04(model, 1, m);
            break;
            }
        case 1:
            break;
        case 3:
            return;
        case 4:
        default:
            break;
        }
    }
}
