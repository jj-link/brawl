#include <so/so_value_accesser.h>
#include <so/so_module_accesser.h>
#pragma force_active on
#pragma fp_contract off

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern char lbl_27_data_13690[];
extern char lbl_27_data_CDF8[];
extern char lbl_27_data_248[];
extern char __RTTI__6gfTask[];
extern const float lbl_27_rodata_2198[];
float fn_27_8CCB0(void*, unsigned long);
void* fn_27_8CE14(void*);
void* getInstance__15gfTaskSchedulerFv();
void* getTaskById__15gfTaskSchedulerFQ26gfTask8CategoryUl(void*, int, unsigned long);
}

typedef unsigned long long u64;
struct Pr { int a; int b; };
inline Pr scale(const Pr& vec, float k) {
    Pr sc;
    *(float*)&sc.a = *(const float*)&vec.a * k;
    *(float*)&sc.b = *(const float*)&vec.b * k;
    return sc;
}
inline Pr sub(const Pr& p, const Pr& q) {
    Pr r;
    *(float*)&r.a = *(const float*)&p.a - *(const float*)&q.a;
    *(float*)&r.b = *(const float*)&p.b - *(const float*)&q.b;
    return r;
}

struct Ev {
    char pad0[0xc];
    unsigned long id;
    char pad1[0x12];
    unsigned char cat;
};

struct V3 { float x; float y; float z; };

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual u64 slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void* slot6(int);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24(int, V3*);
};

struct Mid {
    char pad[0x7c];
    Object_vptr_0* a7c;
};

extern "C" void fn_27_16D55C(void* self, soModuleAccesser* acc, Ev* __restrict ev) {
    const float* k = lbl_27_rodata_2198;
    if ((unsigned int)ev->cat == 10U) {
        V3 v3;
        Pr vec;
        Pr sc;
        u64 bits;
        Mid* mid = *(Mid**)((char*)acc + 0xd8);
        void* p = mid->a7c->slot6(4);
        Object_vptr_0* c = (Object_vptr_0*)__dynamic_cast(p, 0, lbl_27_data_13690, lbl_27_data_CDF8, 1);
        bits = c->slot2();
        vec = *(const Pr*)&bits;
        float s = soValueAccesser::getConstantFloat(acc, 0xcee, 0);
        Pr scaled = scale(vec, s);
        sc = scaled;

        void* t = __dynamic_cast(getTaskById__15gfTaskSchedulerFQ26gfTask8CategoryUl(
                                     getInstance__15gfTaskSchedulerFv(), ev->cat, ev->id),
                                 0x3c, lbl_27_data_248, __RTTI__6gfTask, 1);
        float f31 = soValueAccesser::getConstantFloat(acc, 0xbe1, 0);
        float ratio = f31 / (f31 + fn_27_8CCB0(t, 0xbe1));
        float w = k[11] + (ratio - k[11]) * soValueAccesser::getConstantFloat(acc, 0xcef, 0);

        Pr p2 = scale(sc, w);
        v3.x = *(float*)&p2.a;
        v3.y = *(float*)&p2.b;
        v3.z = k[3];
        ((Object_vptr_0*)fn_27_8CE14(t))->slot24(3, &v3);

        Pr r = sub(vec, scale(sc, k[5] - w));
        *(float*)((char*)c + 8) = *(float*)&r.a;
        *(float*)((char*)c + 0xc) = *(float*)&r.b;
    }
}
