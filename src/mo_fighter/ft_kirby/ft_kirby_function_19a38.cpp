#include <types.h>
#pragma force_active on

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

class BaseItem;
class soModuleAccesser;

#define VD(n) virtual void vd##n();

class VCounter {
public:
    VD(1) VD(2) VD(3)
    virtual int v4();
};

class VObj50 {
public:
    VD(1) VD(2) VD(3) VD(4) VD(5)
    virtual void v6(int, int, bool, int);
};

class VObj54 {
public:
    VD(1) VD(2) VD(3) VD(4) VD(5) VD(6) VD(7) VD(8) VD(9) VD(10)
    VD(11) VD(12) VD(13) VD(14) VD(15) VD(16) VD(17) VD(18) VD(19) VD(20)
    VD(21) VD(22) VD(23) VD(24) VD(25) VD(26) VD(27) VD(28) VD(29) VD(30)
    VD(31) VD(32) VD(33) VD(34) VD(35) VD(36)
    virtual Vec3 v37(int, bool, bool);
};

class VObj5C {
public:
    VD(1) VD(2) VD(3) VD(4) VD(5) VD(6) VD(7) VD(8) VD(9) VD(10)
    VD(11) VD(12) VD(13) VD(14) VD(15) VD(16) VD(17) VD(18) VD(19) VD(20)
    VD(21) VD(22) VD(23) VD(24) VD(25) VD(26) VD(27) VD(28) VD(29) VD(30)
    VD(31) VD(32) VD(33) VD(34) VD(35) VD(36) VD(37) VD(38) VD(39) VD(40)
    VD(41) VD(42) VD(43) VD(44) VD(45) VD(46) VD(47) VD(48) VD(49) VD(50)
    VD(51) VD(52) VD(53) VD(54) VD(55)
    virtual void v56(int, int, bool, int);
};

class VObj64 {
public:
    VD(1) VD(2) VD(3) VD(4) VD(5) VD(6) VD(7) VD(8) VD(9)
    virtual void v10(int, u32);
    VD(11) VD(12) VD(13) VD(14) VD(15) VD(16) VD(17)
    virtual int v18(int);
};

class VObj88 {
public:
    VD(1) VD(2) VD(3) VD(4) VD(5) VD(6)
    virtual void v7(int, const Vec3*, Vec3*, float, int, int);
};

template <class T>
static inline T* fld(void* base, int off) {
    return *(T**)((char*)base + off);
}

#define ENUM(a) (*(char**)((char*)(a) + 0xd8))

extern "C" {
void* getInstance__9itManagerFv();
void removeItem__9itManagerFP8BaseItem(void* mgr, BaseItem* item);
BaseItem* fn_27_2A8A00(void* mgr, int idx);
int fn_27_28E85C(BaseItem* item);
int fn_27_28E91C(BaseItem* item);
void fn_27_28E968(Vec3* out, BaseItem* item);
float fn_27_28EA08(BaseItem* item);
void fn_27_28EA20(BaseItem* item, Vec3* pos, float f);
void fn_27_28F814(BaseItem* item, float f);
void fn_96_14960(Vec3* dst, Vec3* src);
void fn_96_1BAE0(Vec3* out, void* arg0, Vec3* a, Vec3* b, Vec3* c, float f);
void fn_96_1BCD8(Vec3* out, void* arg0, Vec3* a, Vec3* b, float f);
void fn_96_1BD24(Vec3* out, soModuleAccesser* acc);
void fn_96_1BE38(Vec3* out, Vec3* a, Vec3* b, float f, int c);
Vec3* fn_96_BC54(Vec3* out, float a, float b, float c);
float getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(soModuleAccesser*, unsigned long, unsigned long);
int getConstantInt__15soValueAccesserFP16soModuleAccesserUlUl(soModuleAccesser*, unsigned long, unsigned long);
int getParam__8BaseItemFQ215itValueAccesser8ParamInt(BaseItem* item, int p);
float getParam__8BaseItemFQ215itValueAccesser10ParamFloat(BaseItem* item, int p);
void getPos__23soExternalValueAccesserFP11StageObject(Vec3* out, BaseItem* item);
}

static inline const Vec3* temp(const Vec3& v) { return &v; }

static inline float itemScale(BaseItem* item, float f) {
    float t = getParam__8BaseItemFQ215itValueAccesser10ParamFloat(item, 0xd71);
    return t + f * ((float)0.5 - t);
}

static inline void restorePos(BaseItem* item, Vec3* out) {
    Vec3 v;
    getPos__23soExternalValueAccesserFP11StageObject(&v, item);
    fn_96_14960(out, &v);
    fn_27_28EA20(item, out, 1.0f);
}

static inline void effect(soModuleAccesser* a) {
    Vec3 v;
    VObj54* model = fld<VObj54>(ENUM(a), 0x54);
    VObj88* effect = fld<VObj88>(ENUM(a), 0x88);
    Vec3* rot = fn_96_BC54(&v, 0.0f, 0.0f, 0.0f);
    effect->v7(0xe60008, temp(model->v37(6, false, false)), rot, 1.0f, 0, -1);
}

extern "C" void fn_96_19A38(void* arg0, soModuleAccesser* arg1) {
    (void)0.0f;
    (void)4503601774854144.0;
    (void)-1.0f;
    (void)1.0f;
    (void)0.5f;
    (void)0.8f;
    (void)0.1f;
    (void)0.05f;

    int count;
    Vec3 v8c;
    Vec3 v80;
    Vec3 v74;
    Vec3 v68;
    Vec3 v5c;
    Vec3 v50;
    Vec3 v44;
    Vec3 v38;
    Vec3 v2c;

    count = ((VCounter*)((char*)getInstance__9itManagerFv() + 0x6d8))->v4();
    fn_96_1BD24(&v8c, arg1);
    float f31 = getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(arg1, 0xfc1, 0);
    float f30 = (float)getConstantInt__15soValueAccesserFP16soModuleAccesserUlUl(arg1, 0x5dc8, 0);
    int r30 = 0;

    if (fld<VObj64>(ENUM(arg1), 0x64)->v18(0x2200001f)) {
        r30 = fld<VObj64>(ENUM(arg1), 0x64)->v18(0x2200001d);
    }

    for (int i = 0; i < count; i++) {
        BaseItem* item = fn_27_2A8A00(getInstance__9itManagerFv(), i);
        if (item != 0 && fn_27_28E85C(item)) {
            if (fn_27_28E91C(item)) {
                fn_27_28E968(&v50, item);
                fn_96_14960(&v80, &v50);
                fn_96_1BE38(&v44, &v80, &v8c, f31, 1);
                fn_96_14960(&v74, &v44);
                float f29 = fn_27_28EA08(item) / f30;
                if (f29 > 1.0f) {
                    f29 = 1.0f;
                }
                fn_96_1BAE0(&v38, arg0, &v80, &v74, &v8c, f29);
                fn_96_14960(&v68, &v38);
                fn_96_1BCD8(&v2c, arg0, &v80, &v8c, f29);
                fn_96_14960(&v5c, &v2c);
                v68.z = v5c.z;
                fn_27_28EA20(item, &v68, 1.0f);

                if (getParam__8BaseItemFQ215itValueAccesser8ParamInt(item, 0x5bce) & 0xc00) {
                    fn_27_28F814(item, itemScale(item, f29));
                }

                if (fn_27_28EA08(item) > 1.0f + f30) {
                    fld<VObj64>(ENUM(arg1), 0x64)->v10(
                        getConstantInt__15soValueAccesserFP16soModuleAccesserUlUl(arg1, 0x5dca, 0),
                        0x2000000a);
                    removeItem__9itManagerFP8BaseItem(getInstance__9itManagerFv(), item);
                    effect(arg1);
                    fld<VObj50>(ENUM(arg1), 0x50)->v6(0xba, 0, 0, 0);
                    fld<VObj5C>(ENUM(arg1), 0x5c)->v56(0, 0xa, 0, -1);
                    i--;
                    count--;
                }
            } else if (r30 != 0) {
                restorePos(item, &v68);
                r30 = 0;
            }
        }
    }
}
