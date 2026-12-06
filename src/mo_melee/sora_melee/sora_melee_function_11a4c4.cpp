#pragma force_active on

#include <ft/fighter.h>

extern "C" void fn_27_11967C(void*, int, void*, void*, unsigned int, int);
extern "C" void fn_27_137B94(void*);
extern "C" void startScaling__7FighterFQ27Fighter11ScalingKindQ27Fighter11ScalingType(
    Fighter*, int, int);

struct Obj34Base {
    char pad[0x3c];
};

class Obj34 : public Obj34Base {
public:
    virtual void v0();   virtual void v1();   virtual void v2();   virtual void v3();   virtual void v4();
    virtual void v5();   virtual void v6();   virtual void v7();   virtual void v8();   virtual void v9();
    virtual void v10();  virtual void v11();  virtual void v12();  virtual void v13();  virtual void v14();
    virtual void v15();  virtual void v16();  virtual void v17();  virtual void v18();  virtual void v19();
    virtual void v20();  virtual void v21();  virtual void v22();  virtual void v23();  virtual void v24();
    virtual void v25();  virtual void v26();  virtual void v27();  virtual void v28();  virtual void v29();
    virtual void v30();  virtual void v31();  virtual void v32();  virtual void v33();  virtual void v34();
    virtual void v35();  virtual void v36();  virtual void v37();  virtual void v38();  virtual void v39();
    virtual void v40();  virtual void v41();  virtual void v42();  virtual void v43();  virtual void v44();
    virtual void v45();  virtual void v46();  virtual void v47();  virtual void v48();  virtual void v49();
    virtual void v50();  virtual void v51();  virtual void v52();  virtual void v53();  virtual void v54();
    virtual void v55();  virtual void v56();  virtual void v57();  virtual void v58();  virtual void v59();
    virtual void v60();  virtual void v61();  virtual void v62();  virtual void v63();  virtual void v64();
    virtual void v65();  virtual void v66();  virtual void v67();  virtual void v68();  virtual void v69();
    virtual void v70();  virtual void v71();  virtual void v72();  virtual void v73();  virtual void v74();
    virtual void v75();  virtual void v76();  virtual void v77();  virtual void v78();  virtual void v79();
    virtual void v80();  virtual void v81();  virtual void v82();  virtual void v83();  virtual void v84();
    virtual void v85();  virtual void v86();  virtual void v87();  virtual void v88();  virtual void v89();
    virtual void v90();  virtual void v91();  virtual void v92();  virtual void v93();  virtual void v94();
    virtual void v95();  virtual void v96();  virtual void v97();  virtual void v98();  virtual void v99();
    virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104();
    virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109();
    virtual void v110(); virtual void v111(); virtual void v112(); virtual void v113(); virtual void v114();
    virtual void v115(); virtual void v116(); virtual void v117(); virtual void v118(); virtual void v119();
    virtual void v120(); virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124();
    virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128(); virtual void v129();
    virtual void v130(); virtual void v131(); virtual void v132(); virtual void v133(); virtual void v134();
    virtual void v135(); virtual void v136(); virtual void v137(); virtual void v138(); virtual void v139();
    virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144();
    virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148(); virtual void v149();
    virtual void v150(); virtual void v151(); virtual void v152(); virtual void v153(); virtual void v154();
    virtual void v155(); virtual void v156(); virtual void v157(); virtual void v158(); virtual void v159();
    virtual void v160(); virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164();
    virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168(); virtual void v169();
    virtual void v170(); virtual void v171(); virtual void v172(); virtual void v173(); virtual void v174();
    virtual void v175(); virtual void v176(); virtual void v177(); virtual void v178(); virtual void v179();
    virtual void v180();
    virtual int fn2dc();
};

struct Elem {
    char pad0[0xa];
    unsigned char idx;
    char pad1[3];
    unsigned char flags;
    unsigned char type;
    char pad2[0x10];
    int unk20;
    int unk24;
    char pad3[0xc];
    Obj34* p34;
    char pad4[4];
    Obj34* p3c;
    char pad5[0x10];
    int unk50;
};

class Class_90D8 {
public:
    virtual void fn_27_7B274();
    virtual Elem** fn_27_7AC18(int);
    virtual void fn_27_7AC28();
    virtual int fn_27_7AB50();
};

struct Outer {
    char pad0[8];
    Class_90D8 sub;
    char pad1[0x30];
    unsigned char state;
    char pad2[3];
    int counter;
    void* a;
    void* b;
};

inline int checkEntry(Elem* entry) {
    if (entry->type != 6) {
        return 0;
    }
    Obj34* fighter = *(Obj34**)((char*)entry + (entry->idx << 3) + 0x34);
    return fighter->fn2dc();
}

inline bool checkEntries(Outer* self) {
    int count = self->sub.fn_27_7AB50();
    for (int i = 0; i < count; ++i) {
        if ((*self->sub.fn_27_7AC18(i))->unk50 != -1) {
            if (checkEntry(*self->sub.fn_27_7AC18(i)) == 0) {
                return false;
            }
        }
    }
    return true;
}

inline int entryCount(Outer* self) {
    return self->sub.fn_27_7AB50();
}

extern "C" void fn_27_11A4C4(Outer* self) {
    int i;
    int n1;
    int j;
    int n2;
    int r;
    Elem* e;

    if (self->state == 1) {
        if ((self->counter = self->counter - 1) <= 0) {
            n1 = (&self->sub)->fn_27_7AB50();
            for (i = 0; i < n1; i++) {
                if ((*(&self->sub)->fn_27_7AC18(i))->unk50 != -1) {
                    e = *(&self->sub)->fn_27_7AC18(i);
                    if (e->type != 6) {
                        r = 0;
                    } else {
                        Obj34* p = *(Obj34**)((char*)e + (e->idx << 3) + 0x34);
                        r = p->fn2dc();
                    }
                    if (r == 0) {
                        self->counter = 0x3c;
                        return;
                    }
                }
            }
            if (self->state == 1) {
                fn_27_11967C(self, 0, self->a, self->b, 1, -1);
            }
        }
    }

    n2 = entryCount(self);
    for (j = 0; j < n2; j++) {
        e = *(&self->sub)->fn_27_7AC18(j);
        if (e->type == 6) {
            struct KindValue { int value; };
            KindValue pv = *reinterpret_cast<const KindValue*>(&e->unk20);
            int pending = pv.value;
            if (pending != -1) {
                if (pending == 0) {
                    if (e->flags & 2) {
                        fn_27_137B94(e->p34);
                        fn_27_137B94(e->p3c);
                    } else {
                        fn_27_137B94(*(Obj34**)((char*)e + (e->idx << 3) + 0x34));
                    }
                } else {
                    if (e->flags & 2) {
                        startScaling__7FighterFQ27Fighter11ScalingKindQ27Fighter11ScalingType(
                            (Fighter*)e->p34, e->unk20, e->unk24);
                        startScaling__7FighterFQ27Fighter11ScalingKindQ27Fighter11ScalingType(
                            (Fighter*)e->p3c, e->unk20, e->unk24);
                    } else {
                        startScaling__7FighterFQ27Fighter11ScalingKindQ27Fighter11ScalingType(
                            (Fighter*)*(Obj34**)((char*)e + (e->idx << 3) + 0x34),
                            e->unk20, e->unk24);
                    }
                }
                e->unk20 = -1;
            }
        }
    }
}
