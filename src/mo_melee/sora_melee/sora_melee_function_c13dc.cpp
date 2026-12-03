#pragma force_active on

extern float lbl_27_rodata_EA8;
extern float lbl_27_rodata_EB0;

extern "C" void fn_27_C13DC(float* out, float* a, float* b, float divisor)
{
    float w;
    float z;
    float y;
    float b3;
    float b2;
    float dx;
    float a0;
    float x;
    float bias;
    float b1;
    float b0;
    float scale;

    b1 = b[1];
    scale = lbl_27_rodata_EA8 / divisor;
    b0 = b[0];
    bias = lbl_27_rodata_EB0;
    a0 = a[0];
    b2 = b[2];
    b3 = b[3];
    x = bias + b0;
    y = bias + b1;
    z = bias + b2;
    dx = x - a0;
    w = bias + b3;

    out[0] = scale * dx;
    out[1] = scale * (y - a[1]);
    out[2] = scale * (z - a[2]);
    out[3] = scale * (w - a[3]);
}
