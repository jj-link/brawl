#include <types.h>
#include <ft/ft_common_data_accesser.h>

#pragma force_active on

extern "C" u32 fn_27_111E30(void*);
extern void* lbl_27_bss_5668;
extern f32 lbl_27_rodata_7C18;
extern u8 lbl_27_data_93910;
extern u8 lbl_27_data_9391C[];

struct Pad3C {
    u8 pad[0x3C];
};

struct Class_90D8_base {
    char pad[0x8];
};

class ObjA : public Pad3C {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual u32 v28();
    virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36();
    virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40();
    virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52();
    virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56();
    virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60();
    virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68();
    virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72();
    virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76();
    virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80();
    virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88();
    virtual void v89(); virtual void v90(); virtual void v91(); virtual void v92();
    virtual void v93(); virtual void v94(); virtual void v95(); virtual void v96();
    virtual void v97(); virtual void v98(); virtual void v99(); virtual void v100();
    virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104();
    virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108();
    virtual void v109(); virtual void v110(); virtual void v111(); virtual void v112();
    virtual void v113(); virtual void v114(); virtual void v115(); virtual void v116();
    virtual void v117(); virtual void v118(); virtual void v119(); virtual void v120();
    virtual void v121(); virtual void v122(); virtual void v123(); virtual void v124();
    virtual void v125(); virtual void v126(); virtual void v127(); virtual void v128();
    virtual void v129(); virtual void v130(); virtual void v131(); virtual void v132();
    virtual void v133(); virtual void v134(); virtual void v135(); virtual void v136();
    virtual void v137(); virtual void v138(); virtual void v139(); virtual void v140();
    virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144();
    virtual void v145(); virtual void v146(); virtual void v147(); virtual void v148();
    virtual void v149(); virtual void v150(); virtual void v151(); virtual void v152();
    virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156();
    virtual void v157(); virtual void v158(); virtual void v159(); virtual void v160();
    virtual void v161(); virtual void v162(); virtual void v163(); virtual void v164();
    virtual void v165(); virtual void v166(); virtual void v167(); virtual void v168();
    virtual void v169(); virtual void v170(); virtual void v171(); virtual void v172();
    virtual void v173(); virtual void v174(); virtual void v175(); virtual void v176();
    virtual void v177(); virtual void v178(); virtual void v179(); virtual void v180();
    virtual void v181(); virtual void v182(); virtual void v183(); virtual void v184();
    virtual u32 v185();
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9(f32);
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
    virtual void fn_27_7B22C(
        s32, s32, s32, s32, s32, void*, s32, s32, s32, s32, s32);
};

enum Layer { LayerNone = -1, LayerDefault = 5, LayerMax = 0x7fffffff };

static inline s32 chooseLayer(u32 mode, s32 id) {
    if (mode == 1) {
        id = 5;
    }
    return id;
}

static inline s32 chooseLayerRef(u32 mode, s32& id) {
    if (mode == 1) {
        id = 5;
    }
    return id;
}

static inline s32 chooseLayerSwitch(u32 mode, s32 id) {
    switch (mode) {
    case 1:
        id = 5;
        break;
    default:
        break;
    }
    return id;
}

static inline s32 chooseLayerGoto(u32 mode, s32 id) {
    if (mode != 1) {
        goto done;
    }
    id = 5;
done:
    return id;
}

static inline s32 chooseLayerPointer(u32 mode, s32* id) {
    if (mode == 1) {
        *id = 5;
    }
    return *id;
}

static inline s32 chooseLayerSet(u32 mode, s32 id) {
    s32 layer;
    if (mode != 1) {
        layer = id;
    } else {
        layer = 5;
    }
    return layer;
}

static inline s32 chooseLayerReverse(u32 mode, s32 id) {
    if (mode != 1) {
        return id;
    }
    return 5;
}

extern "C" void fn_27_380544(ObjA* self) {
    ftData* data = g_ftCommonDataAccesser.getData(
        (ftKind)*(s32*)((u8*)self + 0x110));
    s32 id = ((ObjA*)lbl_27_bss_5668)->v28();
    u32 mode = fn_27_111E30((void*)self->v185());

    u8* mod = *(u8**)((u8*)self + 0x60);
    Object_vptr_0* sub =
        *(Object_vptr_0**)(*(u8**)(mod + 0xD8) + 0xA4);
    sub->slot9(lbl_27_rodata_7C18);

    u32 value = mode == 1 ? 0 : *(u32*)((u8*)data + 0x48);
    void* ptr = mode == 1 ? lbl_27_data_9391C : 0;
    u32 flag = lbl_27_data_93910;

    (*(Class_90D8**)(*(u8**)(*(u8**)((u8*)self + 0x60) + 0xD8) + 4))
        ->fn_27_7B22C(mode == 1 ? static_cast<Layer>(5) : static_cast<Layer>(id), 0x735B, 1, 1, 0, ptr, 0,
                      0xFFFF, value, lbl_27_data_93910, 0);
}
