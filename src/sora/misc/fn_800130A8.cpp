#pragma force_active on
extern const float lbl_805A13B8;

struct Box {
    float f0;
    float f4;
    float f8;
    float fC;
};

struct Vec2 {
    float x;
    float y;
};

extern "C" int fn_800130A8(struct Box* a, struct Box* b) {
    float y = lbl_805A13B8 * (a->f4 + a->fC);
    float x = lbl_805A13B8 * (a->f0 + a->f8);
    struct Vec2 c;
    c.y = y;
    c.x = x;
    if (a->f0 < b->f0 && b->f8 < c.x) {
        if (c.y < b->f4 && b->fC < a->fC) {
            return 0;
        }
        if (a->f4 < b->f4 && b->fC < c.y) {
            return 1;
        }
    }
    if (c.x < b->f0 && b->f8 < a->f8) {
        if (c.y < b->f4 && b->fC < a->fC) {
            return 2;
        }
        if (a->f4 < b->f4 && b->fC < c.y) {
            return 3;
        }
    }
    return 0xFF;
}
