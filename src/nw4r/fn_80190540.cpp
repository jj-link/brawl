#pragma force_active on
extern "C" {
int fn_80190474(int* base, int index, int* out1, int* out2, int* out3);
void fn_8018CC6C(void* p, unsigned int arg1, unsigned int arg2);
}
extern unsigned char lbl_80465B60[];

extern "C" void fn_80190540(int* obj, int index, int a, int b, int c) {
    int oldA, oldB;
    if (fn_80190474(obj, index, &oldA, &oldB, 0) && oldA != 255 && oldB != 255)
        *((unsigned char*)*obj + oldA + 16) = 255;
    if (a != 255)
        *((unsigned char*)*obj + a + 16) = b;
    int n = index / 2;
    unsigned char* p = (unsigned char*)*obj + n * 48;
    unsigned int shift = (index & 1) ? 12 : 0;
    unsigned char* ptr = p + 0x8a;
    unsigned int mask = (0x3ff << shift) | 0xff000000;
    unsigned int value = ((lbl_80465B60[c & 15] << 7) | (((b & 7) | ((a & 7) << 3)) | ((b != 255 && !(b & 0x100)) << 6))) << shift;
    value |= (n + 0x28) << 24;
    fn_8018CC6C(ptr, value, mask);
}
