#pragma force_active on

extern "C" {
double fn_804008E4(double, double*);
void* GetResMat__Q34nw4r3g3d6ResMdlCFPCc(const void*, const char*);
void fn_40_42DF8(void*, unsigned int, unsigned char);
unsigned int fn_8018F394(const void*);
extern const float lbl_40_rodata_B0C;
extern const float lbl_40_rodata_B10;
extern char lbl_40_data_18014[];
}

struct Fn_40_4729C_Self {
    char pad0[0x42];
    unsigned char flag;
    char pad1[0x1434 - 0x43];
    float value;
    char pad2[0x1580 - 0x1438];
    void* models[6][48];
};

static inline void setAlphaFirst(void** models, int alphaI) {
    unsigned char alpha = alphaI;
    void* res;
    void* model;
    void* mat;
    unsigned int idx;
    unsigned int i;
    model = models[0];
    res = (char*)model + 8;
    mat = GetResMat__Q34nw4r3g3d6ResMdlCFPCc(res, lbl_40_data_18014);
    if (mat != 0)
        idx = *(unsigned int*)((char*)mat + 0xC);
    else
        idx = 0xFFFFFFFFU;
    for (i = 0; i < fn_8018F394(res); ++i) {
        fn_40_42DF8(model, i, i != idx ? alphaI : (unsigned char)((unsigned char)alphaI * 51 / 255));
    }
}

static inline void setAlpha(void* model, int alphaI, bool check) {
    unsigned char alpha = alphaI;
    void* mat;
    unsigned int i;
    void* res;
    unsigned int idx;
    res = (char*)model + 8;
    mat = GetResMat__Q34nw4r3g3d6ResMdlCFPCc(res, lbl_40_data_18014);
    if (check && mat != 0)
        idx = *(unsigned int*)((char*)mat + 0xC);
    else
        idx = 0xFFFFFFFFU;
    for (i = 0; i < fn_8018F394(res); ++i) {
        fn_40_42DF8(model, i, i != idx ? alphaI : (unsigned char)((unsigned char)alphaI * 51 / 255));
    }
}

extern "C" void fn_40_4729C(Fn_40_4729C_Self* self) {
    if ((self->flag >> 6) & 1) {
        double integer;
        float scale;
        float fraction = (float)fn_804008E4(self->value, &integer);
        scale = lbl_40_rodata_B10;
        float factor = lbl_40_rodata_B0C - fraction;

        int slot = 0;
        int outer = 0;
        do {
            void** models = self->models[slot];
            int alpha = (int)(scale * factor);
            setAlphaFirst(models, alpha);
            setAlpha(models[1], alpha, false);
            setAlpha(models[2], alpha, false);
            setAlpha(models[3], alpha, false);
            for (unsigned int j = 0; j < 42; j++) {
                setAlpha(models[4 + j], alpha, false);
            }
            ++outer;
            factor = fraction;
            slot = 3;
        } while (outer < 2);
    }
}
