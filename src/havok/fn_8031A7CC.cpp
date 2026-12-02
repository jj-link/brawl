#pragma force_active on
#pragma fp_contract on

extern const float lbl_805A46B8;

struct V {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct Seg {
    V p0;
    V p1;
    char pad[0x20];
    V q0;
    V q1;
};

inline void cross(V& normal, const V& a, const V& b) {
    float x = a.y * b.z - a.z * b.y;
    float y = a.z * b.x - a.x * b.z;
    float z = a.x * b.y - a.y * b.x;
    normal.x = x;
    normal.y = y;
    normal.z = z;
    normal.w = lbl_805A46B8;
}

extern "C" void fn_8031A7CC(V* a, Seg* b, int* cnt, V* out, int mode) {
    V d2, d1, d0, n;

    d2.x = b->p1.x - b->p0.x;
    d2.y = b->p1.y - b->p0.y;
    d2.z = b->p1.z - b->p0.z;
    d2.w = b->p1.w - b->p0.w;
    d1.x = b->p1.x - a->x;
    d1.y = b->p1.y - a->y;
    d1.z = b->p1.z - a->z;
    d1.w = b->p1.w - a->w;
    d0.x = b->p0.x - a->x;
    d0.y = b->p0.y - a->y;
    d0.z = b->p0.z - a->z;
    d0.w = b->p0.w - a->w;

    float t0 = d1.x * d2.x + d1.y * d2.y + d1.z * d2.z;
    float t1 = d0.x * d2.x + d0.y * d2.y + d0.z * d2.z;

    const int& s0 = (t0 < lbl_805A46B8) ? 8 : 0;
    int s1 = (t1 < lbl_805A46B8) ? 8 : 0;

    if (s0 != s1) {
        cross(n, d1, d0);
        if (mode == 8) {
            cross(*out, d2, n);
        } else {
            cross(*out, n, d2);
        }
        return;
    }

    if (s0 != 0) {
        b->p0.x = b->p1.x;
        b->p0.y = b->p1.y;
        b->p0.z = b->p1.z;
        b->p0.w = b->p1.w;
        b->q0.x = b->q1.x;
        b->q0.y = b->q1.y;
        b->q0.z = b->q1.z;
        b->q0.w = b->q1.w;
    }

    *cnt = *cnt - 1;

    if (mode == 8) {
        out->x = a->x - b->p0.x;
        out->y = a->y - b->p0.y;
        out->z = a->z - b->p0.z;
        out->w = a->w - b->p0.w;
    } else {
        out->x = b->p0.x - a->x;
        out->y = b->p0.y - a->y;
        out->z = b->p0.z - a->z;
        out->w = b->p0.w - a->w;
    }
}
