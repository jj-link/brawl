#pragma force_active on

extern "C" {
void fn_801D1FAC(void* arg0, int arg1, int arg2, unsigned short* arg3, unsigned short* arg4);
int fn_801B9B9C(void* arg0, const unsigned short* arg1);
void fn_801B9330(void* arg0, short arg1);
void fn_801BA188(void* p, const unsigned short* src);
}

struct Local {
    unsigned short secondary[8];
    unsigned short output[12];
};

extern "C" int fn_801D1B50(void* arg0) {
    Local local;
    int* base = (int*)arg0;
    int* outer = base;
    int* inner;
    int result = 0;
    int i = 0;
    int j;

    while (i < base[0x27]) {
        inner = outer;
        j = 0;
        while (j < base[0x28]) {
            void* val = (void*)inner[3];
            if (val != 0) {
                fn_801D1FAC(arg0, i, j, local.output, local.secondary);
                result = (result | fn_801B9B9C(val, local.output)) != 0;
                if (base[0x31] == 0 || base[0x31] == 1) {
                    fn_801B9330((void*)val, 0);
                } else {
                    fn_801B9330((void*)val, 1);
                    fn_801BA188((void*)val, local.secondary);
                }
            }
            inner++;
            j++;
        }
        outer += 4;
        i++;
    }
    return result;
}
