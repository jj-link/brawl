#pragma force_active on

extern const float lbl_27_rodata_B70;

extern "C" int fn_27_7F3DC(void*, void*, void*, float* __restrict v)
{
    int result = 0;
    const float* __restrict ptr = &lbl_27_rodata_B70;
    v[2] = *ptr;
    float val = *ptr;
    v[1] = val;
    v[0] = val;
    return result;
}
