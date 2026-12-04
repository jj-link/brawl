#pragma force_active on

extern "C" void fn_801F28F0(void *, unsigned int, unsigned short, unsigned short,
                            unsigned int, unsigned int, unsigned int, unsigned char);
extern "C" void fn_801F2AFC(void *, unsigned int, unsigned short, unsigned short,
                            unsigned int, unsigned int, unsigned int, unsigned char,
                            unsigned int);
extern "C" unsigned int fn_801F2E44(void *);
extern "C" void fn_801F2B44(void *, int, int, float, float, float, unsigned char, unsigned char, int);

extern float lbl_805A3130;

struct Bits {
    unsigned int fmt : 4;
    unsigned int mip : 1;
    unsigned int wrapS : 2;
    unsigned int wrapT : 2;
    unsigned int minF : 3;
    unsigned int magF : 3;
    unsigned int clamp : 1;
    unsigned int edge : 1;
    unsigned int aniso : 2;
    unsigned int rest : 13;
};

struct Obj {
    unsigned int unk0;
    unsigned char pad4[4];
    unsigned short unk8;
    unsigned short unkA;
    float unkC;
    float unk10;
    unsigned short unk14;
    unsigned char pad16[2];
    Bits bits;
};

extern "C" void fn_8018AD5C(const Obj *arg0, void *arg1) {
    if ((unsigned int)(arg0->bits.fmt - 8) <= 2) {
        fn_801F2AFC(arg1, arg0->unk0, arg0->unk8, arg0->unkA,
                    arg0->bits.fmt, arg0->bits.wrapS, arg0->bits.wrapT, arg0->bits.mip,
                    fn_801F2E44(arg1));
    } else {
        fn_801F28F0(arg1, arg0->unk0, arg0->unk8, arg0->unkA,
                    arg0->bits.fmt, arg0->bits.wrapS, arg0->bits.wrapT, arg0->bits.mip);
    }

    float lod = (float)arg0->unk14 * lbl_805A3130;
    float mx = arg0->unk10;
    float mn = arg0->unkC;
    fn_801F2B44(arg1, arg0->bits.minF, arg0->bits.magF, mn, mx,
                lod, arg0->bits.clamp, arg0->bits.edge,
                arg0->bits.aniso);
}
