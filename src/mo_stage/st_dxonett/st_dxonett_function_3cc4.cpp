#include <new>
#include <gr/gr_gimmick.h>
#include <so/collision/so_collision_attack_module_impl.h>
#include <so/so_array_vector_calculator.h>
#pragma force_active on

#pragma use_simple_stdpnew on

class soEventObserverRegistrationDesc;

extern "C" {
extern unsigned char lbl_27_bss_398[];
extern unsigned char lbl_27_bss_3DC[];
extern unsigned char lbl_27_bss_598[];
extern unsigned char lbl_27_bss_444[];
extern soEventObserverRegistrationDesc* lbl_27_data_54C60;
extern unsigned char lbl_78_data_1940[];
extern unsigned char lbl_78_data_1B10[];
extern unsigned char lbl_78_data_1FE8[];
extern unsigned char lbl_78_data_24F0[];
extern unsigned char lbl_78_data_ED0[];
extern const float lbl_78_rodata_A8[];
extern unsigned char lbl_8040ABD8[];

void* __nw__FUlQ25Heaps8HeapType(unsigned long, int);
void fn_27_262728(void*, void*, void*, void*, void*, void*, void*, void*);
void fn_27_26320C(void*);
void fn_27_2632F4(void*, void*, float, float);
void fn_27_263800(void*, int, int);
void fn_27_264D9C(void*, void*);
void fn_27_37D3C(void*);
void fn_78_4C60(void*);
void __ct__16soCollisionGroupFv(void*);
void __dt__21soCollisionAttackPartFv(void*);
void getPos__9grGimmickFv(void*, void*);
void __construct_array(void*, void (*)(void*), void (*)(void*), unsigned long, int);
void postInitialize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacell(void*, int, int);
int resize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacelbblll(void*, int, int, int, int, int, int);
}

struct GroupBits {
    unsigned int top : 2, last : 2, size : 2, full : 1, rest : 25;
};

struct Arg5 {
    void* p0;
    void* p1;
    int p2;
    void* p3;
    void* p4;
};

static inline Arg5 copyArg5(const Arg5* src) {
    return *src;
}

class AbsoluteArrayStorage {
    void* table;

public:
    AbsoluteArrayStorage() : table(lbl_78_data_1FE8) {}
};

struct PaddedData {
    char prefix[36];
    float a, b, c;
    char padding[56];

    PaddedData(float p) {
        a = p;
        b = p;
        c = p;
    }
};

class Query {
public:
    virtual int query(void*);
};

class AttackArray {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual bool v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10(const soCollisionAttackPart&);
    virtual void v11();
    virtual void v12();
    virtual int v13();
    virtual bool v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual int v27();
    virtual int v28();
};

#pragma pool_data on
static const float kPrefix[9] = {
    0.0f, 180.0f, 1.0f / 6.0f, 1.0f / 3.0f, 0.5f,
    2.0f / 3.0f, 5.0f / 6.0f, 360.0f, 5.0f
};

extern "C" void fn_78_3CC4(grGimmick* self) {
    unsigned char* s = (unsigned char*)self;
    void* p = __nw__FUlQ25Heaps8HeapType(8, 0xF);
    if (p != 0) {
        ((int*)p)[0] = 0;
        ((int*)p)[1] = 0;
    }
    *(void**)(s + 0x168) = p;
    ((int*)p)[0] = 0;
    ((int*)*(void**)(s + 0x168))[1] = 0;
    Arg5 sp20 = { 0, 0, 16, 0, 0 };
    sp20.p0 = self;
    void* r21 = *(void**)(*(void**)(s + 0x44));
    int r22 = 0;
    if (r21 != 0) {
        void* key = lbl_8040ABD8;
        int ok = ((Query*)r21)->query(&key);
        if (ok != 0) {
            r22 = 1;
        }
    }
    r21 = r22 ? r21 : 0;
    sp20.p1 = r21;

    float pos[3];
    getPos__9grGimmickFv(pos, self);
    sp20.p3 = pos;
    sp20.p4 = *(void**)(s + 0x168);

    void* r30v = __nw__FUlQ25Heaps8HeapType(0x52C, 0xF);
    if (r30v != 0) {
        unsigned char* o = (unsigned char*)r30v;
        fn_27_262728(r30v, &sp20, lbl_78_data_24F0, o + 0x47C,
                     lbl_27_bss_398, lbl_27_bss_3DC, lbl_27_bss_598,
                     lbl_27_bss_444);

        *(void**)(o + 0x3C) = lbl_78_data_ED0;
        *(void**)(o + 0x40) = lbl_78_data_ED0 + 0x64;
        *(void**)(o + 0x48) = lbl_78_data_ED0 + 0x70;
        *(void**)(o + 0x54) = lbl_78_data_ED0 + 0x84;
        *(void**)(o + 0x64) = lbl_78_data_ED0 + 0xDC;

        unsigned char r29;
        unsigned char* r28;
        void* r27;
        int r26;
        r28 = o + 0x358;
        r27 = lbl_27_data_54C60;
        r26 = *(int*)(o + 0x28);
        r29 = (unsigned char)((unsigned int)*(unsigned int*)(o + 0x2C) >> 7);

        {
            soCollisionAttackPart attack((soCollision::Category)6, false);

            *(void**)(r28 + 0) = lbl_78_data_1B10;
            *(void**)(r28 + 4) = lbl_78_data_1B10 + 0x48;
            *(unsigned int*)(r28 + 8) &= 0x01FFFFFF;
            __construct_array(r28 + 0xC, (void (*)(void*))fn_78_4C60,
                              (void (*)(void*))__dt__21soCollisionAttackPartFv,
                              0x90, 1);

            int cnt = soArrayVectorCalculator::resize(
                *(soArrayVectorCalcInterface*)(r28 + 4), 1,
                ((AttackArray*)r28)->v4(), ((AttackArray*)r28)->v14(),
                ((AttackArray*)r28)->v13(), ((AttackArray*)r28)->v27(),
                ((AttackArray*)r28)->v28());

            for (int i = 0; i < cnt; i++) {
                ((AttackArray*)r28)->v10(attack);
            }
        }

        *(void**)(r28 + 0x9C) = lbl_78_data_1940;
        *(void**)(r28 + 0xA0) = lbl_78_data_1940 + 0x48;
        GroupBits* bits = (GroupBits*)(r28 + 0xA4);
        bits->top = 0;
        bits->last = 0;
        bits->size = 1;
        bits->full = 0;

        __construct_array(r28 + 0xA8, (void (*)(void*))__ct__16soCollisionGroupFv,
                          (void (*)(void*))fn_27_37D3C, 0x78, 1);
        postInitialize__23soArrayVectorCalculatorFR26soArrayVectorCalcInterfacell(
            r28 + 0xA0, 1, 1);
        soArray<soCollisionAttackAbsolute>* absolutes =
            (soArray<soCollisionAttackAbsolute>*)new (r28 + 0x120) AbsoluteArrayStorage;
        PaddedData data(1.0f);

        new (r28 + 0x124) soCollisionAttackModuleImpl(
            (soModuleAccesser*)(o + 0xA8), r26, (gfTask::Category)r29,
            (soArray<soCollisionAttackPart>*)r28,
            (soArray<soCollisionGroup>*)(r28 + 0x9C),
            absolutes,
            (soEventObserverRegistrationDesc*)r27, true);

        fn_27_26320C(r30v);
        fn_27_2632F4(r30v, sp20.p3, -1.0f, kPrefix[0]);
        *(int*)(o + 0x51C) = 0;
        *(int*)(o + 0x520) = 0;
        *(int*)(o + 0x524) = 0;
        *(int*)(o + 0x528) = 0;
    }
    fn_27_264D9C(self, r30v);
    fn_27_263800(r30v, 1, 0);
}
