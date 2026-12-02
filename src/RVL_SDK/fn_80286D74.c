#pragma force_active on
#pragma fp_contract on
extern const float lbl_805A3D70;
extern void fn_8028590C(float *, const float *);
void fn_80286D74(const float *a, float *b)
{
    float buf[4] __attribute__((aligned(16)));
    float tmp[4] __attribute__((aligned(16)));
    float tw, rz, ry, rx, tz, ty, tx;
    float a5, a4, a3, a15, a14, a13, a12, a11;
    float a10, a9, a8, a7, a6, a2, a1, a0;
    float m1, m0, m2, w;
    float q3, q2, q1, q0;

    b[36] = b[37] = b[38] = b[39] = lbl_805A3D70;
    fn_8028590C(buf, a);

    a4 = a[4]; m1 = b[33]; a5 = a[5]; a1 = a[1]; a2 = a[2]; a6 = a[6];
    a9 = a[9]; a10 = a[10]; m0 = b[32]; a0 = a[0];
    a12 = a[12]; a13 = a[13]; a14 = a[14]; a15 = a[15];
    a3 = a[3]; a7 = a[7]; a8 = a[8]; a11 = a[11];

    m2 = b[34]; w = b[19];
    tmp[0] = tx = m0 * a0 + m1 * a4 + m2 * a8;
    tmp[1] = ty = m0 * a1 + m1 * a5 + m2 * a9;
    tw = lbl_805A3D70;
    tmp[2] = tz = m0 * a2 + m1 * a6 + m2 * a10;
    rx = a12 + tx;
    ry = a13 + ty;
    rz = a14 + tz;

    b[0] = a0; b[1] = a1; b[2] = a2; b[3] = a3;
    b[4] = a4; b[5] = a5; b[6] = a6; b[7] = a7;
    b[8] = a8; b[9] = a9; b[10] = a10; b[11] = a11;
    b[12] = a12; b[13] = a13; b[14] = a14; b[15] = a15;

    q0 = buf[0]; b[24] = q0;
    q1 = buf[1]; b[25] = q1;
    q2 = buf[2]; b[26] = q2;
    tmp[3] = tw;
    q3 = buf[3]; b[27] = q3;
    {
        float q4;
        q4 = buf[0]; b[28] = q4;
        q4 = buf[1]; b[29] = q4;
        q4 = buf[2]; b[30] = q4;
        q4 = buf[3]; b[31] = q4;
    }
    b[16] = rx; b[17] = ry; b[18] = rz;
    b[20] = rx; b[21] = ry; b[22] = rz;
    b[19] = w; b[23] = tw;
}