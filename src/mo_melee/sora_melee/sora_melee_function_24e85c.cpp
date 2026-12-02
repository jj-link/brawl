#include <types.h>
#include <ft/ft_manager.h>
#include <snd/snd_system.h>
#include <mt/mt_prng.h>
#pragma force_active on

#define U8F(p, o) (*(u8*)((u8*)(p) + (o)))
#define U16F(p, o) (*(u16*)((u8*)(p) + (o)))
#define U32F(p, o) (*(u32*)((u8*)(p) + (o)))
#define F32F(p, o) (*(f32*)((u8*)(p) + (o)))
#define PTR(p, o) (*(void**)((u8*)(p) + (o)))

struct ObjectBase { char pad[0x3c]; };
class Object : public ObjectBase {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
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
    virtual u32 v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79(f32);
    virtual void v80();
    virtual void v81();
    virtual u32 v82();
    virtual u32 v83(s32, s32*, s32*);
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual void v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual u32 v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159(int);
    virtual void v160();
    virtual u32 v161();
    virtual void v162();
    virtual void v163();
    virtual void v164(u32);
};
struct Rodata4070 { f32 zero, one, sixty, pad; };
extern "C" {
extern const Rodata4070 lbl_27_rodata_4070;
extern const u32 lbl_27_data_4F570[];
extern Object* lbl_27_bss_5668;
extern void* g_GameGlobal;
extern void* g_IfMngr;
extern void* g_gfApplication;
void fn_27_109364(void*);
void fn_27_242418(void*);
s32 fn_27_2485A8(void*);
void fn_27_24858C(void*);
u32 fn_27_24857C(void*);
int fn_27_2480CC(int);
void fn_800DDCF8(void*, u32);
void fn_80052AC0(s32, s32);
u32 fn_80055398(s32);
f32 fn_27_1D53A0(void*, s32, s32);
}
extern "C" void fn_27_24E85C(u8* self) {
    u8 *r31, *r30, *r29;
    int m6C;
    u32 a, b;
    u32* out;
    u32 flag;
    u8 tt;
    if (U8F(self, 0x43) != 1 && U8F(self, 0x42) != 1) {
        f32 zero = 0.0f;
        f32 cc = F32F(self, 0xCC) - 1.0f;
        Object* stage = lbl_27_bss_5668;
        F32F(self, 0xCC) = cc;
        if (cc < 0.0f) F32F(self, 0xCC) = 0.0f;
        if (stage != 0) {
            stage->v159(U8F(self, 0x75));
            if (PTR(self, 0xD8) != 0 && ((Object*)PTR(self, 0xD8))->v25() == 1) {
                stage->v164(U32F(PTR(self, 0xD8), 0x60));
            }
        }
        switch (U8F(self, 0x40)) {
        case 1: {
            if (stage != 0) {
                if (U8F(self, 0x124) == 1)
                    F32F(self, 0x128) = F32F(self, 0x128) + 60.0f / (f32)U16F(g_gfApplication, 0xF8);
                stage->v79(F32F(self, 0xCC));
                if (stage->v153() == 1) F32F(self, 0xCC) = 0.0f;
                if (0.0f == F32F(self, 0xCC) && U8F(self, 0xDC) == 0) {
                    U8F(self, 0xDC) = 1;
                    ((Object*)PTR(self, 0xD0))->v34();
                    ((Object*)PTR(self, 0xD4))->v34();
                }
                fn_800DDCF8(PTR(g_IfMngr, 0x44), (u32)F32F(self, 0xCC));
                if (U8F(self, 0xDC) == 0 && 0.0f <= F32F(self, 0xCC)) {
                    u32 v = U32F(self, 0x120);
                    if (v > (u32)F32F(self, 0xCC)) {
                        u32 q = v / 60;
                        if (v > 60) U32F(self, 0x120) = U32F(self, 0x120) - 60;
                        else U32F(self, 0x120) = 0;
                        if (q != 0 && q < 6)
                            g_sndSystem->playSE((SndID)lbl_27_data_4F570[q - 1], (s32)U32F(self, 0xAC), 0, 0, -1);
                    }
                }
                if (U8F(self, 0x74) == 0) {
                    s32 ev;
                    if (stage->v83(ev, &ev, &ev) == 1) {
                        fn_27_109364(g_ftManager);
                        U8F(self, 0x74) = 1;
                    }
                }
                if (stage->v82() == 1) {
                    void* p48 = PTR(self, 0x48);
                    if (p48 != 0) fn_27_242418(p48);
                    fn_27_109364(g_ftManager);
                    U8F(self, 0x74) = 1;
                    U8F(self, 0x40) = 2;
                    U8F(PTR(g_GameGlobal, 0x18), 0x1378) = 6;
                }
            }
            break;
        }
        case 2: {
            if (stage != 0 && U32F(PTR(g_IfMngr, 0x44), 0x4) == 0) {
                void* gg = g_GameGlobal;
                r31 = (u8*)PTR(gg, 0x8);
                if (r31 != 0) {
                    r30 = (u8*)PTR(gg, 0x24);
                    if (r30 != 0) {
                        r29 = (u8*)PTR(gg, 0x18);
                        if (r29 != 0) {
                            flag = 0;
                            U32F(r29, 0x1384) = (u32)F32F(self, 0x128);
                            U8F(self, 0x124) = 0;
                            if (U8F(r31, 0x63) != 0) {
                                if (U8F(self, 0x75) == 0) {
                                    int idx = fn_27_2480CC(U8F(PTR(self, 0xD0), 0x5A));
                                    u8* ent = r30 + idx * 0xE0;
                                    if (stage->v161() > U32F(ent, 0x16E0))
                                        U32F(ent, 0x16E0) = stage->v161();
                                    if (fn_80055398(0xD) == 1 && stage->v161() >= 0x2328)
                                        fn_80052AC0(0xB7, 1);
                                }
                                flag = 1;
                                U8F(r29, 0x1F) = 0;
                            } else if (U8F(r31, 0x64) != 0) {
                                if (U8F(self, 0x75) == 0) {
                                    int a = fn_27_2480CC(U8F(PTR(self, 0xD0), 0x5A));
                                    int b = fn_27_2480CC(U8F(PTR(self, 0xD4), 0x5A));
                                    u32 kind = ((u32)U8F(r31, 0x8) >> 2) & 0x3F;
                                    if (kind == 9) {
                                        if (stage->v161() > U32F(r30, 0x34E0)) {
                                            U16F(r30, 0x34D6) |= 0x8000;
                                            U32F(r30, 0x34E0) = stage->v161();
                                            U8F(r30, 0x352C) = (u8)a;
                                            U8F(r30, 0x352D) = U8F(PTR(self, 0x44), 0x9E);
                                            U8F(r30, 0x352E) = (u8)b;
                                            U8F(r30, 0x352F) = U8F(PTR(self, 0x44), 0xFA);
                                        }
                                    } else if (kind == 0x12) {
                                        if (stage->v161() > U32F(r30, 0x3550)) {
                                            U16F(r30, 0x3548) |= 0x40;
                                            U32F(r30, 0x3550) = stage->v161();
                                            U8F(r30, 0x3570) = (u8)a;
                                            U8F(r30, 0x3571) = U8F(PTR(self, 0x44), 0x9E);
                                            U8F(r30, 0x3572) = (u8)b;
                                            U8F(r30, 0x3573) = U8F(PTR(self, 0x44), 0xFA);
                                        }
                                    }
                                    if (fn_80055398(0xD) == 1 && stage->v161() >= 0x2328)
                                        fn_80052AC0(0xB7, 1);
                                }
                                flag = 1;
                                u32 res[2];
                                res[0] = 0;
                                res[1] = 0;
                                out = res;
                                s32 i = 0;
                                do {
                                    s32 id = g_ftManager->getEntryId(i);
                                    if (g_ftManager->isValidEntryId(id)) {
                                        void* owner = g_ftManager->getOwner(id);
                                        *out = (u32)fn_27_1D53A0((u8*)PTR(owner, 0) + 0x9E8, 2, 0);
                                    }
                                    i += 1;
                                    ++out;
                                } while (i < 2);
                                if (res[0] == res[1]) U8F(r29, 0x1F) = (u8)randi(2);
                                else U8F(r29, 0x1F) = (u8)(res[0] < res[1]);
                            } else {
                                s32 m68 = (s32)U32F(r31, 0x68);
                                m6C = *(int*)(r31 + 0x6C);
                                s32 idx;
                                switch (m68) {
                                case 0:
                                    fn_27_2480CC(U8F(PTR(self, 0xD0), 0x5A));
                                    idx = m6C;
                                    break;
                                case 1:
                                    fn_27_2480CC(U8F(PTR(self, 0xD4), 0x5A));
                                    idx = m6C + 2;
                                    break;
                                default:
                                    return;
                                }
                                *(u32*)(r31 + 0x70 + idx * 4) = stage->v161();
                                if (U32F(r31, 0x68) == 1 && m6C == 1) {
                                    a = U32F(r31, 0x74);
                                    if (U32F(r31, 0x70) > a) a = U32F(r31, 0x70);
                                    b = U32F(r31, 0x7C);
                                    if (U32F(r31, 0x78) > b) b = U32F(r31, 0x78);
                                    if (U8F(self, 0x75) == 0) {
                                        if ((U8F(r31, 0xD6) >> 7) & 1) {
                                            u8* p = r30 + fn_27_2480CC(U8F(PTR(self, 0xD0), 0x5A)) * 0xE0;
                                            if (a > U32F(p, 0x16E0)) U32F(p, 0x16E0) = a;
                                        }
                                        if ((U8F(r31, 0x132) >> 7) & 1) {
                                            u8* p = r30 + fn_27_2480CC(U8F(PTR(self, 0xD4), 0x5A)) * 0xE0;
                                            if (b > U32F(p, 0x16E0)) U32F(p, 0x16E0) = b;
                                        }
                                        if (fn_80055398(0xD) == 1 && (a >= 0x2328 || b >= 0x2328))
                                            fn_80052AC0(0xB7, 1);
                                    }
                                    flag = 1;
                                    if (a == b) U8F(r29, 0x1F) = (u8)randi(2);
                                    else U8F(r29, 0x1F) = (u8)(a < b);
                                }
                            }
                            if (U8F(self, 0x75) == 1) flag = 0;
                            if (flag == 1 && fn_27_24857C(self) == 1) {
                                U8F(self, 0x2C) &= ~2;
                                fn_27_24858C(self);
                                fn_27_2485A8(self);
                                U8F(self, 0x40) = 4;
                            } else {
                                U8F(self, 0x40) = 5;
                            }
                        }
                    }
                }
            }
            break;
        }
        case 4:
            if (fn_27_2485A8(self) != 0) {
                struct B2C { u8 a : 6; u8 b : 1; u8 c : 1; };
                B2C t = *(B2C*)(self + 0x2C);
                t.b = 1;
                U8F(self, 0x40) = 5;
                *(B2C*)(self + 0x2C) = t;
            }
            break;
        case 3:
        case 5:
            break;
        default:
            break;
        }
    }
L_END:
    ;
}