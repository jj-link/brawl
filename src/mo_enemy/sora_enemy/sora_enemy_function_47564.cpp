#include <mt/mt_matrix.h>

#pragma force_active on

extern "C" {
    Vec3f* fn_41_5AC4(Vec3f*, float, float, float);
    void fn_41_534C(Vec3f*, const Vec3f*);
}

extern "C" void fn_41_47564(Vec3f* arg0, int arg1)
{
    Vec3f v38;
    Vec3f v2C;
    Vec3f v20;
    Vec3f v14;
    Vec3f v8;

    fn_41_5AC4(arg0, 0.0f, 0.0f, 1.0f);
    switch (arg1) {
    case 1:
        fn_41_534C(arg0, fn_41_5AC4(&v38, 0.0f, 0.0f, -1.0f));
        break;
    case 2:
        fn_41_534C(arg0, fn_41_5AC4(&v2C, 0.0f, 1.0f, 0.0f));
        break;
    case 3:
        fn_41_534C(arg0, fn_41_5AC4(&v20, 0.0f, -1.0f, 0.0f));
        break;
    case 4:
        fn_41_534C(arg0, fn_41_5AC4(&v14, 1.0f, 0.0f, 0.0f));
        break;
    case 5:
        fn_41_534C(arg0, fn_41_5AC4(&v8, -1.0f, 0.0f, 0.0f));
        break;
    }
}
