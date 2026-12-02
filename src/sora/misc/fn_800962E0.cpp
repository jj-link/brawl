#pragma force_active on

#include <gf/gf_camera.h>

extern "C" void fn_8009616C();
extern "C" void fn_802E3604(void* o);
extern "C" void fn_802E2B0C(void* obj, void* out);
extern "C" void fn_800960C8(float* dst, void** src);
extern "C" void fn_80283E28(float* dst, float* src);
extern "C" void fn_80283B30();

typedef void (*Mul3)(void*, void*, void*);
typedef void (*Mul16)(void*, void*, void*, float, float, float, float, float, float, float, float, float, float, float, float, float);

extern float lbl_805A1D20;
extern float lbl_805A1D24;
extern unsigned char lbl_805A1D18;
extern unsigned char lbl_805A1D19;
extern unsigned char lbl_805A1D1A;
extern unsigned char lbl_805A1D1B;
extern unsigned char lbl_805A1D1C;
extern unsigned char lbl_805A1D1D;
extern unsigned char lbl_805A1D1E;
extern unsigned char lbl_805A1D1F;

struct HvObj {
    unsigned int a;
    unsigned int b;
    unsigned char c;
    unsigned char _9;
    unsigned short d;
    char _c[4];
    float f[40];
    unsigned char e0;
    unsigned char e1;
    unsigned char e2;
    unsigned char e3;
    unsigned char e4;
    char tail[0x08];
};

class ResObj {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int slot2();
    char _pad[0xC];
    float x10, x14, x18, x1C, x20, x24, x28, x2C;
};

struct Frame {
    float m20[16];
    float a60[10];
    char p2[8];
    float a90[4];
    float aA0[4];
    float b0[4];
    float c0[4];
    u32 w[12];
    float m100[16];
    float m140[16];
    float m180[12];
    float mtx[16];
    float m1f0[16];
    float m230[16];
    float id270[12];
    float m2a0[16];
    float m2e0[16];
    HvObj o;
};

extern "C" void fn_800962E0(void** arg) {
    unsigned char b1f, b1e, b1d, b1c, b1b, b1a, b19, b18;
    u32 t11, t10, t9, t8, t7, t6, t5, t4, t3, t2, t1, t0;
    void* obj;
    void** savedArg = arg;
    fn_8009616C();
    obj = *savedArg;
    if (obj != 0) {
        struct Combined { unsigned char bt[8]; char pad[8]; Frame fr; };
        Combined combined __attribute__((aligned(16)));
        unsigned char* bt = combined.bt;
        Frame& fr = combined.fr;
        fn_802E3604(&fr.o);
        fn_802E2B0C(obj, &fr.o);
        ResObj* res = (ResObj*)fr.o.b;
        if (res != 0 && res->slot2() == 8) {
            float zero, f1, f2, f3, f4, f5, f6, f7, f8, one;
            zero = lbl_805A1D20;
            one = lbl_805A1D24;
            f8 = res->x10;
            f7 = res->x14;
            f6 = res->x18;
            f5 = res->x1C;
            f4 = res->x20;
            f3 = res->x24;
            f2 = res->x28;
            f1 = res->x2C;

            fr.c0[0] = f8;
            fr.c0[1] = f7;
            fr.c0[2] = f6;
            fr.c0[3] = f5;
            fr.b0[0] = f4;
            fr.b0[1] = f3;
            fr.b0[2] = f2;
            fr.b0[3] = f1;

            fr.a60[3] = zero;
            fr.a60[2] = zero;
            fr.a60[1] = zero;
            fr.a60[0] = zero;

            fr.id270[1] = zero;
            fr.id270[2] = zero;
            fr.id270[3] = zero;
            fr.id270[4] = zero;
            fr.id270[6] = zero;
            fr.id270[7] = zero;
            fr.id270[8] = zero;
            fr.id270[9] = zero;
            fr.id270[11] = zero;
            fr.id270[0] = one;
            fr.id270[5] = one;
            fr.id270[10] = one;

            fr.m230[0] = one;
            fr.m230[1] = zero;
            fr.m230[2] = zero;
            fr.m230[3] = zero;
            fr.m230[4] = zero;
            fr.m230[5] = one;
            fr.m230[6] = zero;
            fr.m230[7] = zero;
            fr.m230[8] = zero;
            fr.m230[9] = zero;
            fr.m230[10] = one;
            fr.m230[11] = zero;
            fr.m230[12] = f8;
            fr.m230[13] = f7;
            fr.m230[14] = f6;
            fr.m230[15] = f5;

            fr.m1f0[0] = one;
            fr.m1f0[1] = zero;
            fr.m1f0[2] = zero;
            fr.m1f0[3] = zero;
            fr.m1f0[4] = zero;
            fr.m1f0[5] = one;
            fr.m1f0[6] = zero;
            fr.m1f0[7] = zero;
            fr.m1f0[8] = zero;
            fr.m1f0[9] = zero;
            fr.m1f0[10] = one;
            fr.m1f0[11] = zero;
            fr.m1f0[12] = f4;
            fr.m1f0[13] = f3;
            fr.m1f0[14] = f2;
            fr.m1f0[15] = f1;

            fn_80283E28(fr.m2e0, fr.m230);
            fn_80283E28(fr.m2a0, fr.m1f0);

            fn_800960C8(fr.mtx, savedArg);

            fr.m20[0] = fr.mtx[0];
            fr.m20[1] = fr.mtx[1];
            fr.m20[2] = fr.mtx[2];
            fr.m20[3] = fr.mtx[3];
            fr.m20[4] = fr.mtx[4];
            fr.m20[5] = fr.mtx[5];
            fr.m20[6] = fr.mtx[6];
            fr.m20[7] = fr.mtx[7];
            fr.m20[8] = fr.mtx[8];
            fr.m20[9] = fr.mtx[9];
            fr.m20[10] = fr.mtx[10];
            fr.m20[11] = fr.mtx[11];
            fr.m20[12] = fr.mtx[12];
            fr.m20[13] = fr.mtx[13];
            fr.m20[14] = fr.mtx[14];
            fr.m20[15] = fr.mtx[15];

            fr.m180[0] = fr.mtx[0];
            fr.m180[1] = fr.mtx[4];
            fr.m180[2] = fr.mtx[8];
            fr.m180[3] = fr.mtx[12];
            fr.m180[4] = fr.mtx[1];
            fr.m180[5] = fr.mtx[5];
            fr.m180[6] = fr.mtx[9];
            fr.m180[7] = fr.mtx[13];
            fr.m180[8] = fr.mtx[2];
            fr.m180[9] = fr.mtx[6];
            fr.m180[10] = fr.mtx[10];
            fr.m180[11] = fr.mtx[14];

            float* matrix = fr.mtx;
            ((Mul3)fn_80283B30)(fr.m140, matrix, fr.m2e0);
            ((Mul3)fn_80283B30)(fr.m100, matrix, fr.m2a0);

            fr.aA0[0] = fr.m140[12];
            fr.aA0[1] = fr.m140[13];
            fr.aA0[2] = fr.m140[14];
            fr.aA0[3] = fr.m140[15];
            fr.a90[0] = fr.m100[12];
            fr.a90[1] = fr.m100[13];
            fr.a90[2] = fr.m100[14];
            fr.a90[3] = fr.m100[15];
            fr.a60[7] = fr.m140[12];
            fr.a60[8] = fr.m140[13];
            fr.a60[9] = fr.m140[14];
            fr.a60[4] = fr.m100[12];
            fr.a60[5] = fr.m100[13];
            fr.a60[6] = fr.m100[14];

            u32* gm = (u32*)gfCameraManager::getManager();
            t0 = gm[0];
            t1 = gm[1];
            t2 = gm[2];
            t3 = gm[3];
            t4 = gm[4];
            t5 = gm[5];
            t6 = gm[6];
            t7 = gm[7];
            t8 = gm[8];
            t9 = gm[9];
            t10 = gm[10];
            t11 = gm[11];
            fr.w[0] = t0;
            fr.w[1] = t1;
            fr.w[2] = t2;
            fr.w[3] = t3;
            fr.w[4] = t4;
            fr.w[5] = t5;
            fr.w[6] = t6;
            fr.w[7] = t7;
            fr.w[8] = t8;
            fr.w[9] = t9;
            fr.w[10] = t10;
            fr.w[11] = t11;

            b18 = lbl_805A1D18;
            b19 = lbl_805A1D19;
            b1a = lbl_805A1D1A;
            b1b = lbl_805A1D1B;
            b1c = lbl_805A1D1C;
            b1d = lbl_805A1D1D;
            b1e = lbl_805A1D1E;
            b1f = lbl_805A1D1F;
            bt[4] = b18;
            bt[5] = b19;
            bt[6] = b1a;
            bt[7] = b1b;
            bt[0] = b1c;
            bt[1] = b1d;
            bt[2] = b1e;
            bt[3] = b1f;
        }
    }
}
