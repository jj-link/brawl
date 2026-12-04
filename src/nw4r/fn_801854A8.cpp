#include <nw4r/ut/ut_Rect.h>

#pragma force_active on
struct PaneData {
    char pad00[0x4C];
    float width;
    float height;
    char pad54[0x80];
    void* font;
    char padD8[8];
    void* material;
    float scaleX;
    float scaleY;
    float sizeX;
    float sizeY;
    int mode;
    char padF8[2];
    unsigned short setting;
    unsigned char position;
};

struct DrawState {
    char pad00[0x2C];
    float x;
    float y;
    char pad34[0x14];
    void* material;
    float width;
    float sizeY;
    float sizeX;
    char pad58[4];
    unsigned int flags;
    int mode;
};

extern "C" {
struct Pair {
    int a;
    int b;
};

extern const float lbl_805A30E0;
extern const float lbl_805A30F0;
extern const float lbl_805A30F4;

void fn_8015F750(void*, float, float);
void fn_80160328(void*, void*, unsigned int, unsigned short);
Pair fn_8018352C(const void*);

void fn_801854A8(nw4r::ut::Rect* out, const PaneData* input, DrawState* state) {

    float zero = lbl_805A30E0;
    void* valueE0 = input->material;
    float valueE4 = input->scaleX;
    float valueE8 = input->scaleY;

    out->left = zero;
    out->top = zero;
    out->right = zero;
    out->bottom = zero;
    state->x = zero;
    state->y = zero;
    state->material = valueE0;
    fn_8015F750(state, valueE4, valueE8);

    unsigned char flagIdx = input->position % 3;
    float inputEC = input->sizeX;
    float inputF0 = input->sizeY;
    float input4C = input->width;
    state->sizeX = inputEC;
    state->sizeY = inputF0;
    state->width = input4C;

    int flags = 0;
    switch (flagIdx) {
    case 1:
        flags |= 1;
        break;
    case 2:
        flags |= 2;
        break;
    }

    int value = input->mode;
    state->flags = flags;
    if (value != 0)
        state->mode = value;

    fn_80160328(state, out,
                (unsigned int)input->font,
                input->setting);

    Pair q;
    Pair p = fn_8018352C(input);
    q = p;

    float height, width, x, y, dy, dx;
    float x1, x2, y1, y2;

    unsigned char modX = input->position % 3;
    float scaleX;
    switch (modX) {
    case 0:
    default:
        scaleX = lbl_805A30E0;
        break;
    case 1:
        scaleX = lbl_805A30F0;
        break;
    case 2:
        scaleX = lbl_805A30F4;
        break;
    }

    unsigned char divY = input->position / 3;
    float scaleY;
    switch (divY) {
    case 0:
    default:
        scaleY = lbl_805A30E0;
        break;
    case 1:
        scaleY = lbl_805A30F0;
        break;
    case 2:
        scaleY = lbl_805A30F4;
        break;
    }

    y2 = out->bottom;
    y1 = out->top;
    height = y2 - y1;
    dy = input->height - height;
    width = out->right - out->left;
    dx = input->width - width;
    y = *(float*)&q.b + dy * scaleY;
    x = *(float*)&q.a + dx * scaleX;

    out->top = y;
    out->left = x;
    out->right = x + width;
    out->bottom = y + height;
}
}
