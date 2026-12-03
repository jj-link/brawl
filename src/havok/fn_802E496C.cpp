#pragma force_active on
extern "C" const float lbl_805A43C0;

struct Vector {
    float x, y, z, w;
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    void setXYZ(float a, float b, float c) { x = a; y = b; z = c; }
};

struct Matrix {
    Vector columns[3];
};

struct Motion {
    char pad[0xD0];
    Vector inverseInertiaAndMass;
};

extern "C" void fn_802E496C(Motion* motion, const Matrix* inertia) {
    float w = motion->inverseInertiaAndMass.w;
    float x = lbl_805A43C0 / inertia->columns[0].x;
    float y = lbl_805A43C0 / inertia->columns[1].y;
    float z = lbl_805A43C0 / inertia->columns[2].z;
    motion->inverseInertiaAndMass.x = x;
    motion->inverseInertiaAndMass.y = y;
    motion->inverseInertiaAndMass.z = z;

    motion->inverseInertiaAndMass.w = w;}
