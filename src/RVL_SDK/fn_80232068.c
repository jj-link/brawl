#pragma force_active on
int fn_80232068(unsigned char* a, unsigned char* b) {
    int i;
    unsigned char* pb = b;
    unsigned char* pa = a;
    for (i = 0; i < 6; i++) {
        if (*pa++ != *pb++) return -1;
    }
    return 0;
}