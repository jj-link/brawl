#pragma force_active on
#pragma opt_propagation off
void fn_80283EB4(float *a, const float *b)
{
    float *left = a;
    float *tail = a;
    int tail_index = 40;
    a[0] = *left++ - b[0];
    a[1] = *left++ - b[1];
    a[2] = *left++ - b[2];
    a[3] = *left++ - b[3];
    a[4] = *left++ - b[4];
    a[5] = *left++ - b[5];
    a[6] = *left++ - b[6];
    a[7] = *left++ - b[7];
    a[8] = *left++ - b[8];
    a[9] = *left++ - b[9];
    a[10] = *left++ - b[10];
    a[11] = *left++ - b[11];
    a[12] = *left++ - b[12];
    a[13] = *left++ - b[13];
    a[14] = *left++ - b[14];
    a[15] = *left++ - b[15];
    a[16] = *left++ - b[16];
    a[17] = *left++ - b[17];
    a[18] = *left++ - b[18];
    a[19] = *left++ - b[19];

    a[20] = *left++ - b[20];
    a[21] = *left++ - b[21];
    a[22] = *left++ - b[22];
    a[23] = *left++ - b[23];
    a[24] = *left++ - b[24];
    a[25] = *left++ - b[25];
    a[26] = *left++ - b[26];
    a[27] = *left++ - b[27];
    a[28] = *left++ - b[28];
    a[29] = *left++ - b[29];
    a[30] = *left++ - b[30];
    a[31] = *left++ - b[31];
    a[32] = *left++ - b[32];
    a[33] = *left++ - b[33];
    a[34] = *left++ - b[34];
    a[35] = *left++ - b[35];
    a[36] = *left++ - b[36];
    a[37] = *left++ - b[37];
    a[38] = *left++ - b[38];
    a[39] = *left++ - b[39];

    { float *element = a + 40; *element = a[40] - b[40]; }
    { float *element = a + 41; *element = a[41] - b[41]; }
    { float *element = a + 42; *element = a[42] - b[42]; }
    { float *element = a + 43; *element = a[43] - b[43]; }
    { float *element = a + 44; *element = a[44] - b[44]; }
    { float *element = a + 45; *element = a[45] - b[45]; }
    { float *element = a + 46; *element = a[46] - b[46]; }
    { float *element = a + 47; *element = a[47] - b[47]; }
}
