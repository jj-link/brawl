#include <types.h>
#include <revolution/GX/GXGeometry.h>

#pragma force_active on
#pragma pool_data on

typedef int (*FnA)(void*);
typedef int (*FnB)(void*, int);

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual FnA slot2(int);
    virtual FnB slot3(int);
    virtual int slot4(void*);
};

extern "C" {
void* fn_80178868(void*);
int fn_8017B78C(void*, void*);
int fn_8017B794(void*, void*);
void fn_8017B7A0(void*, void*, int, int, int, int, int, int, float, float);
void fn_8017BC34(void);
extern const float lbl_805A3038;
extern const float lbl_805A303C;
extern const double lbl_805A3040;
}

extern "C" void fn_8017B43C(
    Object_vptr_0* arg0, void** arg1, int arg2, int arg3, int arg4
) {
    void* r31;
    unsigned char* data;
    int r29;
    int r28;
    FnA r27;
    FnB r26;
    int r25;
    int m;
    bool r24;
    bool r23;
    float f30;
    int t;
    float f29;
    int step;
    int r17;
    int r3b;

    r31 = *arg1;
    data = (unsigned char*)fn_80178868(((void**)r31)[9]);
    r29 = arg0->slot4(r31);
    r28 = (*(unsigned short*)data) & 0x800;
    r27 = arg0->slot2(r28);
    r26 = arg0->slot3(r28);
    r25 = fn_8017B78C(arg0, r31);
    f30 = lbl_805A3038 * (s8)data[0x9D];
    m = data[0xA6] & 7;
    r24 = (m - 1) == 0;
    r23 = (m - 2) == 0;
    if (r24 || r23) {
        r25 += 1;
    }

    GXBegin((GXPrimitive)0x98, (GXVtxFmt)0, (u16)(r25 * 2));

    t = fn_8017B794(arg0, data);
    switch (t) {
    case 0:
    default:
        f29 = lbl_805A303C / (float)(r25 - 1);
        break;
    case 0x40:
        f29 = lbl_805A303C;
        break;
    }

    switch (*(unsigned short*)data & 0x800) {
    case 0:
        r25 = 0;
        step = 1;
        break;
    case 1:
    default:
        r25 = (int)(unsigned)(r25 - 1);
        step = -1;
        break;
    }

    if (r23 && r28 == 0) {
        fn_8017B7A0(arg0, arg1, arg2, 0, r29, (int)arg1 + 0xA4,
                    arg3, arg4, f30, f29 * r25);
        r25 += step;
    }

    r17 = r27(r31);
    while (r17 != 0) {
        fn_8017B7A0(arg0, arg1, arg2, r17, r29, r17 + 0xAC,
                    arg3, arg4, f30, f29 * r25);
        r17 = r26(r31, r17);
        r25 += step;
    }

    if (r24) {
        r3b = r27(r31);
        fn_8017B7A0(arg0, arg1, arg2, r3b, r29, r3b + 0xAC,
                    arg3, arg4, f30, f29 * r25);
    }

    if (r23 && r28 != 0) {
        fn_8017B7A0(arg0, arg1, arg2, 0, r29, (int)arg1 + 0xA4,
                    arg3, arg4, f30, f29 * r25);
    }

    fn_8017BC34();
}
