#pragma force_active on

#include <types.h>
#include <ft/ft_manager.h>
#include <ft/ft_common_data_accesser.h>
#include <so/so_value_accesser.h>
#include <sr/sr_common.h>

#define VV(n) virtual void v##n();

class P3c_base {
public:
    char pad[0x3c];
};

class P3c : public P3c_base {
public:
    VV(0) VV(1) VV(2) VV(3) VV(4) VV(5) VV(6) VV(7) VV(8) VV(9)
    VV(10) VV(11) VV(12) VV(13) VV(14) VV(15) VV(16) VV(17) VV(18) VV(19)
    VV(20) VV(21) VV(22) VV(23) VV(24) VV(25) VV(26) VV(27) VV(28) VV(29)
    VV(30) VV(31) VV(32) VV(33) VV(34) VV(35) VV(36) VV(37) VV(38) VV(39)
    virtual s32 getKind();
};

class Target {
public:
    VV(0) VV(1) VV(2) VV(3) VV(4) VV(5) VV(6) VV(7)
    virtual s32 f28();
    VV(9)
    virtual s32 f30();
    VV(11) VV(12) VV(13) VV(14)
    virtual s32 f44();
    VV(16) VV(17) VV(18)
};

struct M0_base {
    char pad[8];
};

class M0 : public M0_base {
public:
    VV(0) VV(1) VV(2) VV(3)
    virtual Target* get();
};

class Q {
public:
    VV(0) VV(1) VV(2) VV(3)
    virtual Vec3f getVec();
    VV(5) VV(6) VV(7) VV(8)
    virtual float getFloat();
    VV(10) VV(11) VV(12) VV(13) VV(14) VV(15) VV(16) VV(17) VV(18)
};

struct R_base {
    char pad[8];
};

class R : public R_base {
public:
    VV(0) VV(1) VV(2) VV(3) VV(4) VV(5) VV(6) VV(7) VV(8) VV(9)
    VV(10) VV(11) VV(12) VV(13) VV(14) VV(15) VV(16) VV(17) VV(18) VV(19)
    VV(20) VV(21) VV(22) VV(23) VV(24) VV(25) VV(26) VV(27) VV(28) VV(29)
    VV(30) VV(31) VV(32) VV(33) VV(34) VV(35) VV(36) VV(37) VV(38) VV(39)
    VV(40) VV(41) VV(42) VV(43) VV(44) VV(45) VV(46) VV(47) VV(48)
    virtual void fcc(s32, s32);
    VV(50) VV(51) VV(52) VV(53) VV(54) VV(55) VV(56) VV(57) VV(58) VV(59)
    VV(60) VV(61) VV(62) VV(63) VV(64) VV(65) VV(66) VV(67) VV(68) VV(69)
    VV(70) VV(71) VV(72) VV(73) VV(74) VV(75) VV(76) VV(77) VV(78) VV(79)
    VV(80) VV(81) VV(82) VV(83) VV(84) VV(85) VV(86) VV(87) VV(88) VV(89)
    VV(90) VV(91) VV(92) VV(93)
    virtual void f180(s32, float, float, float);
    VV(95) VV(96) VV(97) VV(98) VV(99) VV(100) VV(101) VV(102) VV(103) VV(104)
    virtual void f1ac(s32, s32, s32);
    VV(107) VV(108)
    virtual void f1b8(s32, s32);
};

class W {
public:
    VV(0) VV(1) VV(2) VV(3)
    virtual s32 f18(u32);
    VV(5) VV(6) VV(7) VV(8) VV(9) VV(10) VV(11) VV(12) VV(13)
    VV(14) VV(15) VV(16) VV(17)
    virtual void f50(u32, void*);
};

class Z {
public:
    VV(0) VV(1) VV(2) VV(3) VV(4) VV(5)
    virtual void f20(s32, s32, s32);
    VV(7) VV(8) VV(9) VV(10) VV(11) VV(12)
    virtual void f3c(void*);
    VV(14) VV(15) VV(16) VV(17) VV(18)
};

class Sub {
public:
    virtual s32 f8();
};

struct CompleteObject {
    char pad[0x88];
    Sub sub;
};

struct Modules {
    M0* mod0;
    char pad4[8];
    Q* q;
    R* r;
    char pad14[0x64 - 0x14];
    W* w;
    char pad68[0x84 - 0x68];
    Z* z;
    char pad88[0xc0 - 0x88];
    s32 n;
};

struct KindInfo {
    s32 zero;
    s32 kind;

    KindInfo(s32 value) : zero(0), kind(value) {}
};

struct InitArgs {
    KindInfo* pair;
    s32 n;

    InitArgs(KindInfo* p, s32 value) : pair(p), n(value) {}
};

struct OwnerVal {
    char pad[0x28];
    void* value;
};

struct Accesser {
    char pad0[8];
    P3c* p8;
    char padc[0xd8 - 0xc];
    Modules* m;
};

extern "C" {
extern unsigned char lbl_27_bss_466C[0xC];
extern char lbl_27_data_2C0C0[];
extern char lbl_27_data_CBA0[];
extern const void* lbl_27_data_31988[];
}

struct EffectConfig {
    s32 params[4];
    const void** entries;
    s32 settings[9];
};

static const EffectConfig defaultConfig = {
    { 0, 0, 0, 0 }, lbl_27_data_31988, { 0, 0, 0, 0, 0, 0, 0, 0, 2 }
};

extern "C" {

s32 fn_27_14DF00(void*, s32);
u32 fn_27_14DB54(void*);
u32 fn_27_111E30(void*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
void* fn_27_1DF5F8(void*, s32, void*, void*, s32);
void fn_27_1E1B14(
    void*, void*, u32, void*, s32, s32, Vec3f*, s32,
    s32, s32, s32, s32, s32, s32, s32, s32, s32, s32
);

void fn_27_18C2FC(void*, Accesser* arg1) {
    void* owner;
    s32 kind = arg1->p8->getKind();
    Z* z;
    s32 idx = fn_27_14DF00(lbl_27_bss_466C, kind);

    if (idx != -1) {
        u32 id2 = fn_27_14DB54(
            __dynamic_cast(
                arg1->m->mod0->get(), 0,
                lbl_27_data_2C0C0, lbl_27_data_CBA0, 1
            )
        );

        if (id2 != 0xFFFF) {
            KindInfo pair(kind);
            InitArgs args(&pair, arg1->m->n);
            s32 r26 = 0xFFFF;
            s32 r25 = r26;
            s32 r24 = -1;
            ftData* data = g_ftCommonDataAccesser.getData((ftKind)kind);
            s32 r23 = 1;
            s32 r22 = 0;
            s32 r21 = 1;
            s32 r20 = 0;

            switch (kind) {
            case 21:
                r25 = arg1->m->mod0->get()->f44();
                r26 = r25;
                break;

            case 46:
                r25 = arg1->m->mod0->get()->f44();
                r23 = 0;
                r26 = r25;
                r22 = 1;
                r21 = 0;
                break;

            case 6:
            case 9:
            case 19:
                r25 = arg1->m->mod0->get()->f44();
                break;

            case 22:
                r25 = arg1->m->mod0->get()->f30();
                r26 = arg1->m->mod0->get()->f28();
                r24 = 0;
                if (fn_27_111E30(
                        g_ftManager->getOwner(arg1->m->w->f18(0x10000000))
                    ) == 1) {
                    r22 = 1;
                    r21 = 0;
                }
                r20 = 1;
                break;

            case 12:
                r25 = arg1->m->mod0->get()->f44();
                r26 = arg1->m->mod0->get()->f28();
                break;
            }

            z = arg1->m->z;
            void* obj;

            if (*(void**)((char*)data + 0x68) == 0) {
                obj = ::operator new(0x16C8, (Heaps::HeapType)0x1F);
                if (obj != 0)
                    obj = fn_27_1DF5F8(obj, idx, &args, (void*)&defaultConfig, 0);

                if (((CompleteObject*)obj)->sub.f8() == 0) {
                    data = (ftData*)((OwnerVal*)arg1->p8)->value;
                    Vec3f vec = arg1->m->q->getVec();
                    fn_27_1E1B14(
                        obj, data, id2, (void*)&defaultConfig, r21, 1, &vec, r26,
                        r25, 0, r23, r22, r24, 0, 0, 2, 0, r20
                    );
                }
            } else {
                obj = ::operator new(0x16C8, (Heaps::HeapType)0x1F);
                if (obj != 0)
                    obj = fn_27_1DF5F8(
                        obj, idx, &args, *(void**)((char*)data + 0x68), 0
                    );

                if (((CompleteObject*)obj)->sub.f8() == 0) {
                    owner = ((OwnerVal*)arg1->p8)->value;
                    Vec3f vec = arg1->m->q->getVec();
                    fn_27_1E1B14(
                        obj, owner, id2, *(void**)((char*)data + 0x68),
                        r21, 1, &vec, r26, r25, 0, r23, r22, r24, 0, 0, 2, 0, r20
                    );
                }
            }

            z->f3c((char*)obj + 0x88);
            if (-1.0f == arg1->m->q->getFloat())
                z->f20(idx, 0, 1);
            else
                z->f20(idx, 1, 1);
        }
    }

    arg1->m->r->f1b8(1, 0);
    arg1->m->r->f1ac(3, 1, 0);
    R* r = arg1->m->r;
    float fx = soValueAccesser::getConstantFloat((soModuleAccesser*)arg1, 0xBE4, 0);
    r->f180(0, fx, 0.0f, 4.0f);
    arg1->m->r->fcc(0, 0);
    arg1->m->w->f50(0x12000038, arg1->m);
}
}
