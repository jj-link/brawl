#pragma force_active on
#include <it/item.h>
extern "C" const float lbl_27_rodata_46C8[];
class soNullPad { public: int m_pad0; int m_pad1; };
class Object_vptr_0 {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual int slot4(int, void*);
};
class IfaceB : public soNullPad {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(int, float*); virtual void v30();
    virtual void v31(int, float*);
};
struct ModAcc { char pad0[4]; IfaceB* p4; char pad8[0x5C]; Object_vptr_0* p64; };
struct ModOuter { char pad0[0xD8]; ModAcc* acc; };
extern "C" int fn_27_29DF04(int unused, BaseItem* item) {
    float pool;
    double bias;
    pool = 1.0f;
    pool = 0.5f;
    pool = 0.01745329238474369f;
    pool = 3.1415927410125732f;
    pool = -1.0f;
    pool = 0.0f;
    pool = 1.1754943508222875e-38f;
    bias = 4503601774854144.0;
    pool = -0.8999999761581421f;
    pool = 5.0f;
    pool = 1.5707963705062866f;
    pool = 8.0f;
    pool = 1.600000023841858f;
    pool = 0.1428571492433548f;
    pool = 0.0010000000474974513f;
    pool = 3.5f;
    pool = 2.5999999046325684f;
    pool = 0.017241379246115685f;
    pool = 0.01116071455180645f;
    bias = 4503599627370496.0;
    pool = 3.3515920639038086f;
    bias = 0.5235987901687622;
    pool = 57.295780181884766f;
    pool = 90.0f;
    pool = -90.0f;
    pool = 0.0020000000949949026f;
    pool = 0.11999999731779099f;
    pool = 0.0860000029206276f;
    pool = 0.07999999821186066f;
    pool = 1.5f;
    pool = 10.0f;
    pool = 0.8999999761581421f;
    pool = 480.0f;
    pool = -0.7999999523162842f;
    pool = -15.0f;
    pool = 3.0f;
    pool = -2.800000190734863f;
    pool = -9.0f;
    pool = 6.300000190734863f;
    pool = 0.949999988079071f;
    pool = 0.004000000189989805f;
    ModOuter* o = *(ModOuter**)((char*)item + 0x60);
    ModAcc* acc = o->acc;
    Object_vptr_0* a = acc->p64;
    IfaceB* b = acc->p4;
    float var = 1.0f - ((float)a->slot4(0x1000000B, acc) / 480.0f);
    if (var < 0.0f) { var = 0.0f; }
    float f30 = -2.800000190734863f * var * item->getParam((itValueAccesser::ParamFloat)0xD71);
    float prod = -9.0f * var * item->getParam((itValueAccesser::ParamFloat)0xD71);
    float vec[3];
    vec[0] = 0.0f; vec[1] = 6.300000190734863f + f30; vec[2] = 0.0f;
    b->v31(4, vec);
    float vec2[3];
    vec2[0] = 0.0f; vec2[1] = prod; vec2[2] = 0.0f;
    b->v29(4, vec2);
    return 1;
}
