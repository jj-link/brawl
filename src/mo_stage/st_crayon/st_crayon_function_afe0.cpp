#pragma force_active on
extern "C" {
extern float lbl_56_rodata_80[];
extern int lbl_56_bss_40[];
extern int lbl_56_bss_48[];
extern int lbl_56_data_1158[];
}
struct HeihoXY { float x,y; };
extern "C" void fn_56_AFE0() {
    HeihoXY heiho[9];
    float* k = lbl_56_rodata_80 + 13;
    k -= 13;
    lbl_56_bss_40[0] = 0xFF;
    lbl_56_bss_40[1] = 0;
    lbl_56_bss_48[0] = 0xFF;
    lbl_56_bss_48[1] = 1;
    heiho[8].x = k[42];
    heiho[8].y = k[43];
    heiho[7].x = k[42];
    heiho[7].y = k[44];
    heiho[6].x = k[42];
    heiho[6].y = k[45];
    heiho[5].x = k[20];
    heiho[5].y = k[45];
    heiho[4].x = k[0];
    heiho[4].y = k[45];
    heiho[3].x = k[13];
    heiho[3].y = k[13];
    heiho[2].x = k[46];
    heiho[2].y = k[45];
    heiho[1].x = k[46];
    heiho[1].y = k[44];
    heiho[0].x = k[46];
    heiho[0].y = k[43];
    int* p = lbl_56_data_1158 + 1;
    p[-1] = *(int*)&heiho[8].x;
    p[0] = *(int*)&heiho[8].y;
    p[2] = *(int*)&heiho[7].x;
    p[3] = *(int*)&heiho[7].y;
    p[5] = *(int*)&heiho[6].x;
    p[6] = *(int*)&heiho[6].y;
    p[8] = *(int*)&heiho[5].x;
    p[9] = *(int*)&heiho[5].y;
    p[11] = *(int*)&heiho[4].x;
    p[12] = *(int*)&heiho[4].y;
    p[14] = *(int*)&heiho[3].x;
    p[15] = *(int*)&heiho[3].y;
    p[17] = *(int*)&heiho[2].x;
    p[18] = *(int*)&heiho[2].y;
    p[20] = *(int*)&heiho[1].x;
    p[21] = *(int*)&heiho[1].y;
    p[23] = *(int*)&heiho[0].x;
    p[24] = *(int*)&heiho[0].y;
}

__declspec(section ".ctors") extern void* const fn_56_AFE0_ctor = (void*)fn_56_AFE0;
