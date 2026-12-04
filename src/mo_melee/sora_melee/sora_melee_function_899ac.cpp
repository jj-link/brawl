#pragma force_active on
struct PlanarVector { float x, y; };
extern "C" {
extern const float lbl_27_rodata_B90;
extern const float lbl_27_rodata_B9C;
void fn_8003DC64(PlanarVector*, float, PlanarVector*);
void fn_8003DBA8(PlanarVector*);
}

inline PlanarVector finishProjection(PlanarVector& p, float x) {
    p.x = x;
    return p;
}

extern "C" PlanarVector fn_27_899AC(const PlanarVector& a, const PlanarVector& dir) {
    if (lbl_27_rodata_B90 == a.x * a.x + a.y * a.y ||
        lbl_27_rodata_B90 == dir.x * dir.x + dir.y * dir.y) {
        return a;
    } else {
        PlanarVector t = dir;
        fn_8003DC64(&t, lbl_27_rodata_B9C, &t);
        PlanarVector p;
        PlanarVector n = t;
        fn_8003DBA8(&n);
        float d = a.x * n.x + a.y * n.y;
        p.y = d * n.y;
        return finishProjection(p, d * n.x);
    }
}
