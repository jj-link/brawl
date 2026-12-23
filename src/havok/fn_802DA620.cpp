#pragma force_active on
typedef struct {
    unsigned int f0;
    unsigned int f4;
    unsigned int f8;
    unsigned int fc;
    char* f10;
    int f14;
} Out;

extern "C" {
void fn_802DA620(char* arg0, Out* arg1) {
    int n;
    int m;
    unsigned int t;
    int v;
    char* p = arg0 + 0xC;
    char* end = arg0 + 0x18;
    int len = end - p;
    arg1->f10 = p;
    arg1->f14 = len;
    arg1->f0 = 0;
    arg1->f4 = 0;
    arg1->fc = 0;
    arg1->f8 = 0x18;
    n = *(int*)(arg0 + 0x1C);
    m = n + 1;
    arg1->f8 = (m << 2) + 0x28;
    t = (unsigned int)((char*)0 + (n * 0x90));
    v = (m << 4) + t;
    v = v + t;
    arg1->fc = n * 3;
    arg1->f4 = v;
}
}
