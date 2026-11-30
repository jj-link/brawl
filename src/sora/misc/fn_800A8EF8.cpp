#pragma force_active on
#pragma optimization_level 2

extern "C" const float lbl_805A205C;
extern "C" const float lbl_805A20E4;

struct Obj {
    char pad[8];
    int state;
};

struct Input {
    char pad[4];
    unsigned int buttons;
    char pad2[0x28];
    signed char x, y, cx, cy;
    char pad3[8];
    int type;
};

struct Vec {
    float x, y;
};

#define DIR(b)                 \
    if (b & 2) x = 127;        \
    if (b & 1) x = -127;       \
    if (b & 4) y = -127;       \
    if (b & 8) y = 127;

extern "C" void fn_800A8EF8(const Obj* self, const Input* input, Vec* out, int y) {
    int x;
    int t = input->type;

    switch (t) {
    case 0: {
        unsigned int b = input->buttons;
        x = 0;
        y = 0;
        DIR(b)
        if (x == 0 && y == 0) {
            x = input->cx;
            y = input->cy;
        }
        if (self->state == 2) {
            x = (signed char)x + input->x;
            int a = x > -128 ? x : -128;
            x = (signed char)(a < 127 ? a : 127);
            a = (signed char)y + input->y;
            a = a > -128 ? a : -128;
            y = (signed char)(a < 127 ? a : 127);
        }
        break;
    }
    case 1: {
        unsigned int b = input->buttons;
        x = 0;
        y = 0;
        DIR(b)
        if (x == 0 && y == 0) {
            x = input->cx;
            y = input->cy;
        }
        if (self->state == 2) {
            x = (signed char)x + input->x;
            int a = x > -128 ? x : -128;
            x = (signed char)(a < 127 ? a : 127);
            a = (signed char)y + input->y;
            a = a > -128 ? a : -128;
            y = (signed char)(a < 127 ? a : 127);
        }
        break;
    }
    case 2: {
        unsigned int b = input->buttons;
        if (b & 0x100) {
            y = 0;
            x = 0;
            DIR(b)
        } else if (self->state == 2) {
            y = 0;
            x = 0;
            DIR(b)
        } else {
            x = 0;
            y = 0;
        }
        break;
    }
    case 3: {
        unsigned int b = input->buttons;
        x = 0;
        y = 0;
        DIR(b)
        if (self->state == 2) {
            x = x + input->x;
            int a = x > -128 ? x : -128;
            x = (signed char)(a < 127 ? a : 127);
            a = y + input->y;
            a = a > -128 ? a : -128;
            y = (signed char)(a < 127 ? a : 127);
        }
        break;
    }
    }

    int xx = (signed char)x;
    int sign = xx >> 31;
    int v = ((sign ^ xx) - sign) - 30;
    float f;

    if (v > 0) {
        f = (float)v / lbl_805A20E4;
        if ((signed char)x < 0) f = -f;
    } else {
        f = lbl_805A205C;
    }
    out->x = f;

    xx = (signed char)y;
    sign = xx >> 31;
    v = ((sign ^ xx) - sign) - 30;
    if (v > 0) {
        f = (float)v / lbl_805A20E4;
        if ((signed char)y < 0) f = -f;
    } else {
        f = lbl_805A205C;
    }
    out->y = f;
}
