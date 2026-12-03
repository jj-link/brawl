#pragma force_active on

extern "C" const float lbl_27_rodata_7930, lbl_27_rodata_7934;
struct Vec {
    float x, y;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual unsigned long long slot2();
    virtual void slot3(int, void*);
    virtual void slot4();
    virtual void slot5();
    virtual void* slot6(int);
};

struct Class_90D8_base {
    char pad[0x8];
};

class Class_90D8 : public Class_90D8_base {
public:
    virtual void fn_27_7B274();
    virtual void fn_27_7AC18();
    virtual void fn_27_7AC28();
    virtual void fn_27_7AB50();
    virtual void fn_27_7B2EC();
    virtual void fn_27_7AB10();
    virtual void fn_27_7AD2C();
    virtual void fn_27_7AEDC();
    virtual void fn_27_7B22C();
    virtual void fn_27_7AC38();
    virtual void fn_27_7ADE8();
    virtual void fn_27_7AF98();
    virtual void fn_27_7B0B0();
    virtual unsigned int fn_27_7ABD8();
};

struct Modules {
    char pad[0x70];
    Object_vptr_0* a;
    char pad1[8];
    Object_vptr_0* energy;
    char pad2[0x3c];
    Class_90D8* item;
};

struct Mid {
    char pad[0xd8];
    Modules* mods;
};

struct Prefix {
    char pad[0x3c];
};

struct Object : Prefix {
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
    virtual void v25();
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
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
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
    virtual int action135();
    virtual void action136();
    virtual void action137();
    virtual void action138(int);

    char pad1[0x20];
    Mid* mid;
};

struct Result {
    virtual void v0();
    virtual void v1();
    virtual Vec get();

    char pad[4];
    float x, y;
};

static inline void applySpeed(Result* r, Vec v) {
    if (v.y < lbl_27_rodata_7934) {
        v.y *= lbl_27_rodata_7930;
        r->x = v.x;
        r->y = v.y;
    }
}
static inline void applySpeed2(Result* r, Vec v) {
    Vec w = v;
    if (w.y < lbl_27_rodata_7934) {
        w.y *= lbl_27_rodata_7930;
        r->x = w.x;
        r->y = w.y;
    }
}
static inline Vec getSpeed(Result* r) {
    Vec v = r->get();
    return v;
}
extern "C" {
extern char lbl_27_data_457C0[], lbl_27_data_CDF8[];


void* __dynamic_cast(void*, long, const void*, const void*, short);

int fn_27_3518F0(Object* self, int flags) {
    if (flags & 7) {
        self->mid->mods->a->slot3(1, self->mid);
        return 0;
    }

    if (flags & 0x10) {
        self->action138(0);
        return 1;
    }

    if (flags & 8) {
        if (self->mid->mods->item->fn_27_7ABD8() == 1U) {
            self->action137();

            Result* result = (Result*)__dynamic_cast(
                self->mid->mods->energy->slot6(0), 0,
                lbl_27_data_457C0, lbl_27_data_CDF8, 1);

            Vec vec = getSpeed(result);

            if (vec.y < lbl_27_rodata_7934) {
                vec.y *= lbl_27_rodata_7930;
                result->x = vec.x;
                result->y = vec.y;
            }

            return self->action135();
        }
    }

    return 0;
}
}
