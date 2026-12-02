#include <nw4r/math/math_arithmetic.h>

#pragma force_active on

struct Menu {
    char pad[0x2A08];
    float current;
    int target;
    char* str;
    int param;
};

extern "C" {
void fn_14_83C0(Menu*, float);
void fn_14_8690(Menu*, char*, int);
}

extern "C" void fn_14_8304(Menu* self) {
    (void)20.0f;
    (void)4503601774854144.0;
    int target = self->target;
    float diff = target - self->current;
    float current = self->current;
    float zero = 0.0f;

    if (zero != diff) {
        float magnitude = nw4r::math::FAbs(diff);
        if (magnitude >= 0.01f) {
            self->current = current + diff / 5.0f;
        } else {
            self->current = (float)target;
        }
        fn_14_83C0(self, self->current);
        fn_14_8690(self, self->str, self->param);
    }
}
