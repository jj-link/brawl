#pragma force_active on
#include <ft/ft_common_data_accesser.h>
#include <so/so_module_accesser.h>
#include <so/stageobject.h>
#include <types.h>

class KirbyEventWrapper {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual int fn(int kind);
};

struct KirbySelfBase {
    char pad[0x3c];
};

struct KirbySelf {
    KirbySelfBase base;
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
    virtual int v117();
};

struct KirbyArr {
    char* base;
};

struct KirbyKindData {
    char pad[0x64];
    KirbyArr* unk64;
    char pad2[0xe4];
    int* unk14C;
};

extern "C" {
extern const float lbl_96_rodata_8;
extern const char lbl_96_data_67C4[];
extern const char lbl_96_data_67F0[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
int fn_27_14DB04(void*);
void fn_27_1E1B14(void*, u32, int, void*, bool, bool, Vec3f*, unsigned int,
                  unsigned int, unsigned int, bool, bool, int, bool, bool, int, bool, bool);
Vec3f* fn_96_BC54(Vec3f*, float, float, float);

static inline void activateVariant(KirbySelf* self, KirbyArr* arr, int variant, Vec3f* pos, u32 resource2, soResourceModule* obj2)
{
    fn_27_1E1B14(self, resource2,
                 fn_27_14DB04(__dynamic_cast(obj2->getResourceIdAccesser(), 0, lbl_96_data_67C4, lbl_96_data_67F0, 1)),
                 (char*)arr->base + variant * 0x38, true, true,
                 fn_96_BC54(pos, lbl_96_rodata_8, lbl_96_rodata_8, lbl_96_rodata_8),
                 0xFFFF, 0xFFFF, 0, true, false, -1, false, false, 2, false, false);
}

static inline void activateFighterVariant(KirbySelf* self, KirbyArr* arr, int variant,
                                          Vec3f* pos, KirbyKindData* data, int kind,
                                          u32 resource1, soResourceModule* obj1)
{
    fn_27_1E1B14(self, resource1,
                 ((KirbyEventWrapper*)__dynamic_cast(obj1->getResourceIdAccesser(), 0, lbl_96_data_67C4, lbl_96_data_67F0, 1))->fn(kind),
                 (char*)arr->base + variant * 0x38, false, true,
                 fn_96_BC54(pos, lbl_96_rodata_8, lbl_96_rodata_8, lbl_96_rodata_8),
                 0xFFFF, 0xFFFF, data->unk14C[kind], true, false, -1, false, true, 2, false, true);
}

int fn_96_BEC0(KirbySelf* self, soModuleAccesser* input)
{
    KirbyKindData* data = (KirbyKindData*)g_ftCommonDataAccesser.getData((ftKind)5);
    KirbyArr* arr = data->unk64;
    u32 resource1;
    u32 resource2;
    soResourceModule* obj1;
    soResourceModule* obj2;
    int kind = input->getWorkManageModule().getInt(0x10000048);
    int variant;

    if (self->v117() == 0xa) {
        switch (kind) {
        case 4:
            variant = 1;
            break;
        case 31:
            variant = 2;
            break;
        default:
            variant = 0;
            break;
        }
        Vec3f pos;
        activateFighterVariant(self, arr, variant, &pos, data, kind, input->m_stageObject->m_taskId, &input->getResourceModule());
    } else {
        switch (self->v117()) {
        case 6:
            variant = 5;
            break;
        case 7:
            variant = 6;
            break;
        case 8:
            variant = 7;
            break;
        default:
            variant = 8;
            break;
        }
        soResourceModule* obj2 = &input->getResourceModule();
        resource2 = input->m_stageObject->m_taskId;
        Vec3f pos;
        activateVariant(self, arr, variant, &pos, resource2, obj2);
    }

    return 1;
}
}
