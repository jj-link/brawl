// CodeWarrior check: 99.8% match. One extra clrlwi and two
// constant-pool relocation differences remain.

#include <so/anim/so_anim_chr.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <mt/mt_vector.h>
#include <so/motion/so_motion_event_presenter.h>
#include <types.h>

#pragma force_active on

struct FAnimChr {
    nw4r::g3d::AnmObjChrRes* res;
    f32 animFrame;
    f32 startFrame;
    f32 saveFrame;
    f32 rate;
    f32 frameAhead;
    union {
        u8 flags;
        struct {
            u8 first : 1;
            u8 second : 1;
            u8 rest : 6;
        } bits;
    };
};

struct FAnimEntry {
    s32 src0;
    f32 srcF4;
    f32 srcF8;
    f32 srcFC;
    f32 srcF10;
    char pad14[4];
    union {
        u8 flags18;
        struct {
            u8 first : 1;
            u8 second : 1;
            u8 rest : 6;
        } bits18;
    };
    char pad19[3];
    s32 node1C;
    s32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
    f32 f30;
    char pad34[4];
    union {
        u8 flags38;
        struct {
            u8 first : 1;
            u8 second : 1;
            u8 rest : 6;
        } bits38;
    };
    char pad39[3];
    s32 node3C;
    void* data40;
};

namespace matching {

class soNullable {
public:
    virtual void isNull();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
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
    virtual s32 slot19(s32, s32);
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24(f32);
    virtual void slot25(f32);
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39(s32, s32, s32, s32, s32, f32, f32);
    virtual void slot40(s32);
    virtual void slot41();
    virtual void slot42(s32, s32);
    virtual void slot43(s32);
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual Vec3f slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual void slot91();
    virtual void slot92();
    virtual void slot93();
    virtual void slot94();
    virtual void slot95();
    virtual void slot96();
    virtual void slot97();
    virtual void slot98();
    virtual void slot99();
    virtual void slot100();
    virtual void slot101();
    virtual void slot102();
    virtual void slot103();
    virtual void slot104();
    virtual void slot105();
    virtual void slot106();
    virtual void slot107();
    virtual void slot108();
    virtual void slot109();
    virtual void slot110();
    virtual void slot111();
    virtual void slot112();
    virtual void slot113();
    virtual void slot114();
    virtual void slot115();
    virtual void slot116();
    virtual void slot117();
    virtual void slot118();
    virtual void slot119();
    virtual void slot120();
    virtual void slot121();
    virtual void slot122();
    virtual void slot123();
    virtual s32 slot124(s32, s32);
};

}

class FAnimCtrl {
public:
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void slot13(s32, nw4r::g3d::AnmObjChrRes*);
    virtual void slot14(s32);
};

class FEntryArray {
public:
    virtual void v0();
    virtual FAnimEntry* at(s32 index);
    virtual void v2();
    virtual s32 size();
};

struct FRetObj {
    char pad[0xE8];
    s32 value;
};

struct FXBase {
    char pad[8];
};

class FX : public FXBase {
public:
    virtual void x0();
    virtual void x1();
    virtual void x2();
    virtual void x3();
    virtual void x4();
    virtual void x5();
    virtual void x6();
    virtual void slot7();
    virtual void x8();
    virtual void x9();
    virtual void x10();
    virtual void x11();
    virtual void x12();
    virtual FRetObj* slot13();
    virtual void x14();
    virtual void x15();
    virtual void x16();
    virtual void x17();
    virtual void x18();
    virtual void x19();
    virtual void x20();
    virtual void slot21(s32);
    virtual void x22();
    virtual void x23();
    virtual void x24();
    virtual void x25();
    virtual void x26();
    virtual void x27();
    virtual void x28();
    virtual void x29();
    virtual void x30();
    virtual void x31();
    virtual void x32();
    virtual void x33();
    virtual u32 slot34(u32);
    virtual void x35();
    virtual void x36();
    virtual void x37();
    virtual void x38();
    virtual void x39();
    virtual void x40();
    virtual void x41();
    virtual void x42();
    virtual void x43();
    virtual void x44();
    virtual void x45();
    virtual void x46();
    virtual void x47();
    virtual u32 slot48();
    virtual void x49();
    virtual void x50();
    virtual void x51();
    virtual void x52();
    virtual void x53();
    virtual void x54();
    virtual void x55();
    virtual void x56();
    virtual void x57();
    virtual void slot58(void*);
    virtual void slot59(s32);
    virtual void slot60(s32, s32);
};

class FU : public FXBase {
public:
    virtual void u0();
    virtual void u1();
    virtual void u2();
    virtual void u3();
    virtual void u4();
    virtual void u5();
    virtual void u6();
    virtual s32 slot7(s32, s32);
};

class FY {
public:
    virtual void y0();
    virtual void y1();
    virtual void y2();
    virtual void y3();
    virtual void y4();
    virtual void y5();
    virtual void y6();
    virtual void y7();
    virtual void y8();
    virtual void y9();
    virtual void y10();
    virtual s32 slot11(s32);
    virtual void y12();
    virtual void y13();
    virtual void y14();
    virtual void y15();
    virtual void y16();
    virtual void y17();
    virtual void y18();
    virtual void y19();
    virtual void y20();
    virtual void y21();
    virtual void y22();
    virtual void y23();
    virtual void y24();
    virtual void y25();
    virtual void y26();
    virtual void y27();
    virtual void y28();
    virtual void y29();
    virtual void y30();
    virtual void y31();
    virtual void y32();
    virtual void y33();
    virtual void y34();
    virtual void y35();
    virtual void y36();
    virtual void y37();
    virtual void y38();
    virtual void y39();
    virtual void y40();
    virtual void y41();
    virtual void y42();
    virtual void y43();
    virtual void y44();
    virtual void y45();
    virtual void y46();
    virtual void y47();
    virtual void y48();
    virtual void y49();
    virtual void y50();
    virtual s32 slot51(s32, s32);
};

class FT {
public:
    virtual void t0();
    virtual void t1();
    virtual void t2();
    virtual void t3();
    virtual void t4();
    virtual s32 slot5();
};

class FZ {
public:
    virtual void z0();
    virtual void z1();
    virtual void z2();
    virtual void z3();
    virtual void z4();
    virtual void z5();
    virtual void z6();
    virtual void z7();
    virtual void z8();
    virtual void z9();
    virtual void z10();
    virtual void slot11(s32);
};

struct FV {
    FU* u0;
    FX* x4;
    char pad8[0x4C];
    FY* y54;
    char pad58[0x68];
    FT* tC0;
};

struct FW {
    char pad0[0xD8];
    FV* d8;
};

typedef soInstanceManagerFullProperty<soMotionEventObserver*> MotionObserverList;

class OuterObj : public matching::soNullable {
public:
    char pad04[0x28];
    s16 m2C;
    s16 m2E;
    MotionObserverList* m30;
    char m34[8];
    FAnimChr m3C;
    s32 m58;
    char pad5C[4];
    f32 m60;
    char pad64[8];
    FAnimChr m6C;
    s32 m88;
    FEntryArray* m8C;
    char pad90[4];
    FAnimCtrl* m94;
    f32 m98;
    f32 m9C;
    f32 mA0;
    f32 mA4;
    f32 mA8;
    f32 mAC;
    char padB0[0x18];
    char mC8[0x28];
    FZ* mF0;
    char padF4[0x5C];
    s32 m150;
    FEntryArray* m154;
    s32 m158;
    u32 m15C;
    s32 m160;
    union {
        u8 m164;
        struct {
            u8 root : 1;
            u8 other : 1;
            u8 nodes : 1;
            u8 singleNode : 1;
            u8 reserved : 2;
            u8 skipResource : 1;
            u8 last : 1;
        } bits164;
    };
    union {
        u8 m165;
        struct {
            u8 unused165 : 2;
            u8 mode165 : 2;
            u8 other165 : 3;
            u8 active165 : 1;
        } bits165;
    };
    char pad166[2];
    FW* m168;
    u8 m16C;
};

extern "C" {
extern char lbl_27_bss_C40[];
extern char lbl_27_data_1240[];
extern char __RTTI__11soEventUnit[];
extern const f32 lbl_27_rodata_340;
extern const f32 lbl_27_rodata_344;

void* __dynamic_cast(void*, long, const void*, const void*, short);
nw4r::g3d::AnmObjChrRes* fn_27_151A4(OuterObj*, s32, s32, s32, s32, s32);
void fn_27_15498(OuterObj*, s32);
u8* fn_27_20FE4(void*, s32, s32);
void fn_27_1B354(OuterObj*, s32, s32, s16*, s32, f32);
void fn_27_1BA80(OuterObj*);
void fn_27_1FA94(void*, s32*, s32*, s32, s32);
void fn_27_1FE18(void*, s32);
void fn_27_1FF0C(void*);
void fn_27_1FFCC(void*);
void fn_8018E808(s32*);
void fn_8018E5D4(s32*, s32*);
u32 fn_8018E4A4(s32*);
u32 fn_8018E3C0(s32*);
void setAnimObj__9soAnimChrFffPQ34nw4r3g3d12AnmObjChrResUcUc(void*, f32, f32, nw4r::g3d::AnmObjChrRes*, u32, u32);
}

union MotionFlagByte {
    u8 raw;
    struct {
        u8 upper : 6;
        bool loop : 1;
        u8 lower : 1;
    } bits;

    operator u8() const { return raw; }
};

static inline MotionFlagByte motionInfoFlags(const u8* info) {
    MotionFlagByte flags = {info[1]};
    return flags;
}

static inline u8 selectLoopFlag(u8 b, u8 c, u8 loop) {
    if (b == 0 && c == 0) {
        return loop;
    }
    return c;
}

extern "C" void fn_27_157DC(
    OuterObj* self, s32 arg1, f32 f1, f32 f2, u8 b, u32 c, u8 d, u8 e
) {
    u32 r27 = 0;
    s32 var_r5;
    s32 sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s16 spA[2];
    s16 spC[2];
    s16 sp8[2];
    f32 f31;
    nw4r::g3d::AnmObjChrRes* r20res;
    nw4r::g3d::AnmObjChrRes* r31;
    u8* p;
    MotionFlagByte r28;
    s32 r26;
    s32 cnt;
    s32 i;

    r28 = motionInfoFlags(fn_27_20FE4(&self->m34, arg1, 1));
    cnt = self->m8C->size();
    r26 = self->m58;
    if (b == 0 && c == 0) c = (r28.raw >> 1) & 1;

    if (self->m94 != NULL) {
        self->slot34();
        if ((u32)(self->m165 & 1) == 1) {
            self->slot40(self->m160);
            self->bits165.active165 = 0;
        }
        for (i = 0; i < cnt; i++) {
            if (self->m8C->at(i)->node3C != -1) {
                if (self->m8C->at(i)->f20 != 0) {
                    self->slot40(i);
                }
            } else if (self->m8C->at(i)->node1C != -1) {
                self->slot42(i, 0);
            }
        }

        if (arg1 != -1) {
            r31 = fn_27_151A4(self, arg1, -1, 1, 0, 1);
        } else {
            r31 = NULL;
        }
        if (r31 != NULL) {
            f31 = lbl_27_rodata_340;
            if (self->m3C.res != NULL) {
                self->m94->slot14(0);
                if (((self->m165 >> 7) & 1) == 0 &&
                    fn_27_20FE4(&self->m34, arg1, 1)[0] != 0 &&
                    (fn_27_20FE4(&self->m34, self->m58, 1)[1] & 1) == 0) {
                    f31 = lbl_27_rodata_344;
                    p = fn_27_20FE4(&self->m34, arg1, 1);
                    f32 blendFrames = p[0];
                    self->slot25(lbl_27_rodata_340 / blendFrames);
                    r20res = self->m3C.res;
                    self->m6C.res = r20res;
                    self->m6C.animFrame = self->m3C.animFrame;
                    self->m6C.startFrame = self->m3C.startFrame;
                    self->m6C.saveFrame = self->m3C.saveFrame;
                    self->m6C.rate = self->m3C.rate;
                    self->m6C.bits.first = self->m3C.bits.first;
                    self->m6C.bits.second = self->m3C.bits.second;
                    self->m3C.res = NULL;
                    self->m94->slot13(1, r20res);
                    self->m88 = self->m58;
                    for (s32 blendIndex = 0; blendIndex < cnt; blendIndex++) {
                        if (self->m8C->at(blendIndex)->node3C == -1) {
                            continue;
                        }
                        if (self->m8C->at(blendIndex)->f20 != 0) {
                            continue;
                        }
                        FAnimEntry* C = self->m8C->at(blendIndex);
                        FAnimEntry* D = self->m8C->at(blendIndex);
                        D->f20 = C->src0;
                        D->f24 = C->srcF4;
                        D->f28 = C->srcF8;
                        D->f2C = C->srcFC;
                        D->f30 = C->srcF10;
                        D->bits38.first = C->bits18.first;
                        D->bits38.second = C->bits18.second;
                        C->src0 = 0;
                        self->slot43(blendIndex);
                    }
                    p = fn_27_20FE4(&self->m34, self->m58, 1);
                    if (p[1] & 0x40) {
                        ((soAnimChr*)&self->m6C)->setFrame(lbl_27_rodata_344);
                        self->m6C.rate = lbl_27_rodata_344;
                    }
                    if ((u32)((self->m164 >> 7) & 1) == 1) {
                        FX* x = self->m168->d8->x4;
                        u32 id = x->slot34(x->slot48());
                        if (id != 0xFFFFFFFF) {
                            ((soAnimChr*)&self->m6C)->disableNode(id);
                        }
                    }
                } else {
                    for (i = 0; i < cnt; i++) {
                        if (self->m8C->at(i)->node3C != -1) {
                            self->slot40(i);
                        }
                    }
                    fn_27_15498(self, 0);
                    self->slot25(lbl_27_rodata_344);
                }
                self->m168->d8->x4->slot59(0);
            }
            setAnimObj__9soAnimChrFffPQ34nw4r3g3d12AnmObjChrResUcUc(&self->m3C, f1, f2, r31, c, e);
            self->m94->slot13(0, self->m3C.res);
            self->slot24(f31);
            self->m60 = f31;
            self->m168->d8->x4->slot58(self->m94);
            r27 = 1;
            for (i = 0; i < cnt; i++) {
                if (self->m8C->at(i)->node1C != -1) {
                    self->slot43(i);
                }
            }
        } else {
            self->m168->d8->x4->slot59(0);
            fn_27_15498(self, 0);
            setAnimObj__9soAnimChrFffPQ34nw4r3g3d12AnmObjChrResUcUc(&self->m3C, f1, f2, NULL, c, e);
        }
    } else {
        if (self->m3C.res != NULL) {
            self->m168->d8->x4->slot59(0);
        }
        fn_27_15498(self, 0);
        if (arg1 != -1) {
            r20res = fn_27_151A4(self, arg1, -1, 1, 0, 1);
        } else {
            r20res = NULL;
        }
        if (r20res != NULL) {
            self->m168->d8->x4->slot58(r20res);
            r27 = 1;
        }
        setAnimObj__9soAnimChrFffPQ34nw4r3g3d12AnmObjChrResUcUc(&self->m3C, f1, f2, r20res, c, e);
    }

    u32 o20 = self->bits164.nodes != 0;
    u32 o10 = self->bits164.singleNode != 0;
    u32 o80 = self->bits164.root != 0;
    self->bits164.nodes = (r28 >> 4) & 1;
    self->bits164.singleNode = (r28 >> 5) & 1;
    u8 new164 = self->m164;
    var_r5 = ((u32)((new164 >> 5) & 1) == 1 ||
              (u32)((new164 >> 4) & 1) == 1) ? 1 : 0;
    self->m168->d8->x4->slot60(0x20001, var_r5);
    fn_27_1FF0C(self->mC8);
    fn_27_1FFCC(self->mC8);

    s32 idx = arg1;
    if ((u32)self->bits164.nodes == 1 || (u32)self->bits164.singleNode == 1) {
        if (self->m158 != -1) {
            idx = self->m158;
        }
    }
    if (idx != -1 && ((self->m164 >> 1) & 1) == 0) {
        s32 res;
        p = fn_27_20FE4(&self->m34, idx, 0);
        u8 resourceFlags = p[1];
        s32 r20v = (self->m16C == 0) ? idx : 0;
        if ((resourceFlags & 0x08) && self->m168->d8->y54->slot11(0) != 0) {
            res = self->m168->d8->y54->slot51(0, r20v);
        } else {
            res = self->slot124(r20v, idx);
        }
        sp14 = res;
        if (self->m16C == 0 && sp14 != 0) {
            fn_8018E808(&sp14);
            nw4r::g3d::ResFile::Init(&sp14);
            sp18 = sp14;
            fn_8018E5D4(&sp14, &sp18);
            if (((self->m164 >> 1) & 1) == 0 && fn_8018E4A4(&sp14) == 1) {
                s32 t = self->m168->d8->u0->slot7(0, 0xFFFF);
                if (t != 0) {
                    sp20 = t;
                    nw4r::g3d::ResFile::Init(&sp20);
                    sp1C = sp20;
                    fn_8018E5D4(&sp14, &sp1C);
                }
            }
        }
        sp2C = sp14;
        if (sp2C != 0) {
            if (self->m158 != -1) {
                if (fn_8018E3C0(&sp2C) == 1 && (self->m165 & 1) == 0 && self->m15C != -1) {
                    self->slot39(self->m160, idx, self->m15C, 0, 0,
                                 lbl_27_rodata_344, lbl_27_rodata_340);
                    self->m165 = (u8)(self->m165 | 1);
                }
            }
            s32 r23v;
            if (self->m16C == 0) {
                r23v = 0;
            } else {
                r23v = self->slot19(idx, 0);
            }
            FV* v = self->m168->d8;
            FT* allocator = v->tC0;
            s32 xval = v->x4->slot13()->value;
            sp24 = xval;
            sp28 = sp2C;
            s32 t5 = allocator->slot5();
            fn_27_1FA94(self->mC8, &sp28, &sp24, t5, r23v);
            fn_27_1FE18(self->mC8, (s32)self->m168->d8->x4->slot13());
        }
    }

    if ((u32)r27 == 1) {
        self->m168->d8->x4->slot7();
    }
    self->mF0->slot11(-1);
    fn_27_1BA80(self);
    sp8[0] = 2;
    fn_27_1B354(self, arg1, (d == 0) ? 1 : 0, sp8, 0, f1);
    if (d == 0) {
        spC[0] = 0x40;
        fn_27_1B354(self, arg1, 0, spC, 0, f1);
        self->bits165.mode165 = 1;
    } else {
        spA[0] = 0x40;
        fn_27_1B354(self, arg1, 0, spA, 1, f1);
        self->bits165.mode165 = 2;
    }

    {
        MotionObserverList* list;
        soEventManager* mgr;
        MotionObserverList* cur;
        soEventUnitWrapper<soMotionEventObserver>* unit;
        s32 flag;
        s16 id1;
        s16 id2;
        s32 n;
        s32 li;

        id1 = self->m2C;
        if (id1 <= -1) {
            list = (MotionObserverList*)lbl_27_bss_C40;
            goto LOOP;
        }
        if (self->m30 != NULL) {
            goto C;
        }
        if (id1 <= -1 || soEventSystem::getInstance()->getInstanceManager().isContain(id1) == 0) {
            flag = 0;
            goto CHECK;
        }
        if (soEventSystem::getInstance()->getManager(self->m2C)->getObserverCapacity(self->m2E) == 0) {
            self->m30 = NULL;
            flag = 0;
            goto CHECK;
        }

        id2 = self->m2E;
        mgr = soEventSystem::getInstance()->getManager(self->m2C);
        if (mgr->getObserverCapacity(id2) == 0) {
            cur = NULL;
        } else {
            unit = (soEventUnitWrapper<soMotionEventObserver>*)__dynamic_cast(
                mgr->getEventUnit(id2), 0, lbl_27_data_1240, __RTTI__11soEventUnit, 0);
            if (unit == NULL) {
                cur = NULL;
            } else {
                cur = unit->getObserverListSub();
            }
        }
        self->m30 = cur;
        flag = (cur != NULL);

    CHECK:
        if (flag == 0) {
            list = (MotionObserverList*)lbl_27_bss_C40;
            goto LOOP;
        }
    C:
        mgr = soEventSystem::getInstance()->getManager(self->m2C);
        if (mgr->getObserverCapacity(self->m2E) == 0) {
            self->m30 = NULL;
            list = (MotionObserverList*)lbl_27_bss_C40;
        } else {
            list = self->m30;
        }
    LOOP:
        n = list->size();
        for (li = 0; li < n; li++) {
            soMotionEventObserver** pp = &list->atIndex(li);
            u8* r6v = fn_27_20FE4(&self->m34, arg1, 1);
            (*pp)->notifyEventChangeMotion(arg1, r26, r6v, (soModuleAccesser*)self->m168);
        }
    }

    self->m58 = arg1;
    if ((u32)((self->m164 >> 7) & 1) == 1) {
        FX* x = self->m168->d8->x4;
        u32 id = x->slot48();
        if (id != 0xFFFFFFFF) {
            self->m168->d8->x4->slot21(id);
        }
    }
    {
        self->bits164.root = (r28 >> 2) & 1;
        if ((u32)self->bits164.root == 1) {
            self->mAC = lbl_27_rodata_344;
            self->mA8 = lbl_27_rodata_344;
            self->mA4 = lbl_27_rodata_344;
            if (f1 > lbl_27_rodata_344) {
                const Vec3f& vv = self->slot67();
                self->m98 = vv.m_x;
                self->m9C = vv.m_y;
                self->mA0 = vv.m_z;
            } else {
                self->mA0 = lbl_27_rodata_344;
                self->m9C = lbl_27_rodata_344;
                self->m98 = lbl_27_rodata_344;
            }
        }
        if (((self->m164 >> 5) & 1) == 0 && (u32)o20 == 1) {
            for (i = 0; i < self->m154->size(); i++) {
                self->m168->d8->x4->slot21(self->m154->at(i)->src0);
            }
        }
        if (((self->m164 >> 4) & 1) == 0 && (u32)o10 == 1) {
            self->m168->d8->x4->slot21(self->m150);
        }
        if (((self->m164 >> 7) & 1) == 0 && (u32)o80 == 1) {
            FX* x = self->m168->d8->x4;
            x->slot21(x->slot48());
        }
        self->slot5();
    }
}
