#include <types.h>
#include <ac/ac_anim_cmd_impl.h>
#include <em/em_area_module_impl.h>
#include <em/em_info.h>
#include <mt/mt_matrix.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>
#pragma force_active on
class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual s32 slot3();
};
struct CommandArg {
    const acCmdArgConv* data;
    u8 isNull;
};
extern "C" {
extern const f32 lbl_41_rodata_C18[];
extern const char lbl_41_data_644[];
extern const char lbl_41_data_6A8[];
extern const char __RTTI__5Enemy[];
extern const char __RTTI__11StageObject[];
extern const char __RTTI__16emAreaModuleImpl[];
extern const char __RTTI__12soAreaModule[];
extern void* lbl_27_bss_5668;

void* __dynamic_cast(void*, s32, const void*, const void*, short);
int fn_27_77A88(void*, s32, Object_vptr_0*, soModuleAccesser*);
CommandArg fn_27_778CC(Object_vptr_0*, u32);
s32 fn_41_A184(const CommandArg&);
const char* fn_41_A1A4(const CommandArg&);
s32 fn_41_A1C4(const CommandArg&);
u32 fn_41_A1E4(const CommandArg&);
f32 fn_41_A204(const CommandArg&);
int fn_41_1794C(void*, s32);
int fn_41_179E0(void*, s32);
int fn_41_17A74(void*, s32);
int fn_41_17B08(void*, s32);
int fn_41_17B9C(void*, s32);
int fn_41_164EC(void*);
int fn_41_170B0(void*, s32);
int fn_41_5580(void*);
emAIInfo* fn_41_29818(emAIModuleImpl*, int);
s32 fn_41_152CC(void*, soModuleAccesser*);
int fn_41_2A404(void*, s32);
int fn_41_27688(void*, s32);
int fn_41_5730(void*, s32);
int fn_41_AEC8(void*, s32, s32);
s32 fn_41_17CAC(void*, s32, s32);
int fn_41_B5EC(void*, s32, s32, f32);
int fn_41_24794(soModuleAccesser*, s32, s32);
s32 fn_41_24494(soModuleAccesser*, s32);
int fn_41_24BAC(soModuleAccesser*, s32, s32);
int fn_41_257E0(soModuleAccesser*, s32, s32);
int fn_41_26394(soModuleAccesser*, s32);
int fn_41_263FC(soModuleAccesser*, s32);
int fn_41_26360(soModuleAccesser*, s32);
int fn_41_263C8(soModuleAccesser*, s32);
int fn_41_181D8(soModuleAccesser*, s32, s32, f32);
Vec3f* fn_41_5AC4(Vec3f*, f32, f32, f32);
void fn_41_534C(Vec3f*, const Vec3f*);
void fn_8003E3BC(Matrix*, Vec3f*, Vec3f*);
Vec2f* fn_41_2354(Vec2f*, f32, f32);
int fn_41_2536C(soModuleAccesser*, s32, Vec2f, Vec2f, f32, bool);
int fn_41_25B54(soModuleAccesser*, s32, Vec2f, Vec2f, f32, bool);
int fn_41_23794(soModuleAccesser*, s32);
int fn_41_5BB0(void*);
int fn_41_6EB4(void*);
int fn_41_B34C(void*);
}
static inline Vec2f* temporary(const Vec2f& v) {
    return const_cast<Vec2f*>(&v);
}
#define ENEMY() static_cast<Enemy*>(__dynamic_cast(acc->m_stageObject, 0x3c, \
                                                    __RTTI__5Enemy, __RTTI__11StageObject, 1))
#define KINETIC_MODULE() __dynamic_cast(&acc->getKineticModule(), 0, \
                                        lbl_41_data_644, lbl_41_data_6A8, 1)
#define ARG(i) fn_27_778CC(t, i)
#define READ_INT(dst, i) \
    if (fn_41_A1C4(ARG(i)) == 5) \
        dst = soValueAccesser::getValueInt(acc, fn_41_A1E4(ARG(i)), 0); \
    else \
        dst = fn_41_A184(ARG(i))
#define READ_FLOAT_AS_INT(dst, i) \
    if (fn_41_A1C4(ARG(i)) == 5) \
        dst = (s32)soValueAccesser::getValueFloat(acc, fn_41_A1E4(ARG(i)), 0); \
    else \
        dst = fn_41_A184(ARG(i))
#define READ_FLOAT(dst, i) \
    if (fn_41_A1C4(ARG(i)) == 5) \
        dst = soValueAccesser::getValueFloat(acc, fn_41_A1E4(ARG(i)), 0); \
    else \
        dst = fn_41_A204(ARG(i))
extern "C" int fn_41_13878(void* self, s32 id, Object_vptr_0* t, soModuleAccesser* acc) {
    const f32& zero = lbl_41_rodata_C18[1];
    const f32& one = lbl_41_rodata_C18[2];
    const f32& negativeOne = lbl_41_rodata_C18[3];
    if (id <= 0x270f)
        return fn_27_77A88(self, id, t, acc);

    s32 secondary;
    void* module;
    s32 primary;
    void* context;
    s32 n = t->slot3() - 1;
    switch (id - 0x2710) {
    case 0x2710 - 0x2710: {
        module = KINETIC_MODULE();
        if (n < 1 || n > 1) return 0;
        CommandArg arg;
        arg = ARG(0);
        return fn_41_1794C(module, fn_41_A184(arg));
    }
    case 0x2711 - 0x2710: {
        module = KINETIC_MODULE();
        if (n < 1 || n > 1) return 0;
        CommandArg arg;
        arg = ARG(0);
        return fn_41_179E0(module, fn_41_A184(arg));
    }
    case 0x2712 - 0x2710: {
        module = KINETIC_MODULE();
        if (n < 1 || n > 1) return 0;
        CommandArg arg;
        arg = ARG(0);
        return fn_41_17A74(module, fn_41_A184(arg));
    }
    case 0x2713 - 0x2710: {
        module = KINETIC_MODULE();
        if (n < 1 || n > 1) return 0;
        CommandArg arg;
        arg = ARG(0);
        return fn_41_17B08(module, fn_41_A184(arg));
    }
    case 0x2727 - 0x2710: {
        module = KINETIC_MODULE();
        if (n < 1 || n > 1) return 0;
        CommandArg arg;
        arg = ARG(0);
        return fn_41_17B9C(module, fn_41_A184(arg));
    }
    case 0x2714 - 0x2710: {
        void* module = KINETIC_MODULE();
        if (n < 0 || n > 0) return 0;
        return fn_41_164EC(module);
    }
    case 0x2715 - 0x2710: {
        module = KINETIC_MODULE();
        if (n < 0 || n > 1) return 0;
        s32 value = -1;
        if (n == 1) {
            CommandArg arg;
            arg = ARG(0);
            value = fn_41_A184(arg);
        }
        return fn_41_170B0(module, value);
    }
    case 0x2716 - 0x2710:
    case 0x2717 - 0x2710: {
        CommandArg* p1;
        CommandArg* p2;
        f32 amount;
        CommandArg arg1;
        CommandArg arg2;
        if (n < 3 || n > 3) return 0;
        if (id == 0x2716) {
            if (fn_41_A1C4(ARG(0)) != 0) return 0;
            primary = fn_41_A184(ARG(0));
        } else if (id == 0x2717) {
            if (fn_41_A1C4(ARG(0)) != 4) return 0;
            context = acc->m_enumerationStart->m_modelModule;
            primary = static_cast<soModelModule*>(context)->getNodeId(fn_41_A1A4(ARG(0)));
        } else {
            return 0;
        }
        arg1 = ARG(1);
        context = &arg1;
        if (fn_41_A1C4(*static_cast<CommandArg*>(context)) == 5)
            secondary = soValueAccesser::getValueInt(acc, fn_41_A1E4(*static_cast<CommandArg*>(context)), 0);
        else
            secondary = fn_41_A184(*static_cast<CommandArg*>(context));
        arg2 = ARG(2);
        p2 = &arg2;
        if (fn_41_A1C4(*p2) == 5)
            amount = soValueAccesser::getValueFloat(acc, fn_41_A1E4(*p2), 0);
        else
            amount = fn_41_A204(*p2);
        return fn_41_181D8(acc, primary, secondary, amount);
    }
    case 0x2718 - 0x2710:
    case 0x2719 - 0x2710: {
        if (n < 2 || n > 2) return 0;
        s32 value0;
        READ_FLOAT_AS_INT(value0, 0);
        s32 value1;
        READ_FLOAT_AS_INT(value1, 1);
        if (id == 0x2718) return fn_41_24794(acc, value0, value1);
        if (id == 0x2719) return emAreaModuleImpl::isTargetFoundDir(acc, value0, value1);
        return 0;
    }
    case 0x271c - 0x2710:
    case 0x271d - 0x2710: {
        s32 value0;
        if (n < 2 || n > 2) return 0;
        READ_FLOAT_AS_INT(value0, 0);
        READ_FLOAT_AS_INT(secondary, 1);
        if (id == 0x271c) {
            if (secondary == fn_41_24494(acc, value0)) return 1;
        } else if (id == 0x271d) {
            if (secondary == emAreaModuleImpl::getTargetFoundDistance(acc, value0)) return 1;
        }
        return 0;
    }
    case 0x271e - 0x2710:
    case 0x271f - 0x2710: {
        if (n < 2 || n > 2) return 0;
        s32 value0;
        READ_FLOAT_AS_INT(value0, 0);
        s32 value1;
        READ_FLOAT_AS_INT(value1, 1);
        if (id == 0x271e) return fn_41_24BAC(acc, value0, value1);
        if (id == 0x271f) return fn_41_257E0(acc, value0, value1);
        return 0;
    }
    case 0x2721 - 0x2710:
    case 0x2722 - 0x2710: {
        if (n < 1 || n > 1) return 0;
        s32 value;
        READ_FLOAT_AS_INT(value, 0);
        if (id == 0x2721) return fn_41_26360(acc, value);
        if (id == 0x2722) return fn_41_263C8(acc, value);
        return 0;
    }
    case 0x2723 - 0x2710:
    case 0x2724 - 0x2710: {
        if (n < 1 || n > 1) return 0;
        s32 value;
        READ_FLOAT_AS_INT(value, 0);
        if (id == 0x2723) return fn_41_26394(acc, value);
        if (id == 0x2724) return fn_41_263FC(acc, value);
        return 0;
    }
    case 0x271a - 0x2710: {
        if (n < 0 || n > 0) return 0;
        Enemy* enemy = ENEMY();
        return fn_41_152CC(enemy->getAIModule().getCurrentAIInfo(), acc) != 1;
    }
    case 0x271b - 0x2710: {
        if (n < 0 || n > 0) return 0;
        Enemy* enemy = ENEMY();
        return fn_41_152CC(fn_41_29818(&enemy->getAIModule(), 0), acc) != 1;
    }
    case 0x2720 - 0x2710: {
        if (n < 1 || n > 1) return 0;
        void* enemy = ENEMY();
        context = static_cast<char*>(enemy) + 0x1108;
        s32 value;
        READ_INT(value, 0);
        return fn_41_2A404(context, value);
    }
    case 0x2725 - 0x2710:
    case 0x2726 - 0x2710: {
        s32 value1;
        s32 mode;
        CommandArg arg0;
        CommandArg arg1;
        module = KINETIC_MODULE();
        if (n < 2 || n > 2) return 0;
        arg0 = ARG(0);
        arg1 = ARG(1);
        if (fn_41_A1C4(arg0) == 5)
            secondary = soValueAccesser::getValueInt(acc, fn_41_A1E4(arg0), 0);
        else
            secondary = fn_41_A184(arg0);
        if (fn_41_A1C4(arg1) == 5)
            value1 = soValueAccesser::getValueInt(acc, fn_41_A1E4(arg1), 0);
        else
            value1 = fn_41_A184(arg1);
        mode = 0;
        if (id == 0x2725) mode = 0;
        else if (id == 0x2726) mode = 1;
        return fn_41_17CAC(module, secondary, mode) == value1;
    }
    case 0x2728 - 0x2710:
    case 0x2729 - 0x2710:
    case 0x272a - 0x2710:
    case 0x272b - 0x2710:
    case 0x272c - 0x2710:
    case 0x272d - 0x2710:
    case 0x272e - 0x2710:
    case 0x272f - 0x2710:
    case 0x2730 - 0x2710:
    case 0x2731 - 0x2710:
    case 0x2732 - 0x2710:
    case 0x2733 - 0x2710:
    case 0x2734 - 0x2710:
    case 0x2735 - 0x2710:
    case 0x2736 - 0x2710:
    case 0x2737 - 0x2710:
    case 0x2738 - 0x2710:
    case 0x2739 - 0x2710:
    case 0x273a - 0x2710:
    case 0x273b - 0x2710:
    case 0x273c - 0x2710:
    case 0x273d - 0x2710:
    case 0x273e - 0x2710:
    case 0x273f - 0x2710: {
        if (n < 6 || n > 6) return 0;
        CommandArg a0; a0 = ARG(0);
        CommandArg a1; a1 = ARG(1);
        CommandArg a2; a2 = ARG(2);
        CommandArg a3; a3 = ARG(3);
        CommandArg a4; a4 = ARG(4);
        CommandArg a5; a5 = ARG(5);
        u32 b5 = a5.isNull;
        soModelModule* model = &acc->getModelModule();
        s32 bone;
        if (id == 0x2728 || id == 0x2729 || id == 0x272a ||
            id == 0x272e || id == 0x272f || id == 0x2730 ||
            id == 0x2734 || id == 0x2735 || id == 0x2736 ||
            (u32)(id - 0x273a) <= 2)
            bone = fn_41_A184(a0);
        else if (id == 0x272b || id == 0x272c || id == 0x272d ||
                 id == 0x2731 || id == 0x2732 || id == 0x2733 ||
                 id == 0x2737 || id == 0x2738 || id == 0x2739 ||
                 (u32)(id - 0x273d) <= 2)
            bone = model->getNodeId(fn_41_A1A4(a0));
        else return 0;
        Matrix matrix(true);
        model->getNodeGlobalMtx(bone, &matrix, false);
        Vec3f direction, temp1, temp2, temp3, temp4, temp5, temp6;
        fn_41_5AC4(&direction, zero, zero, zero);
        if (id == 0x2728 || id == 0x272b || id == 0x272e || id == 0x2731)
            fn_41_534C(&direction, fn_41_5AC4(&temp1, one, zero, zero));
        else if (id == 0x2729 || id == 0x272c || id == 0x272f || id == 0x2732)
            fn_41_534C(&direction, fn_41_5AC4(&temp2, zero, one, zero));
        else if (id == 0x272a || id == 0x272d || id == 0x2730 || id == 0x2733)
            fn_41_534C(&direction, fn_41_5AC4(&temp3, zero, zero, one));
        else if (id == 0x2734 || id == 0x2737 || id == 0x273a || id == 0x273d)
            fn_41_534C(&direction, fn_41_5AC4(&temp4, negativeOne, zero, zero));
        else if (id == 0x2735 || id == 0x2738 || id == 0x273b || id == 0x273e)
            fn_41_534C(&direction, fn_41_5AC4(&temp5, zero, negativeOne, zero));
        else if (id == 0x2736 || id == 0x2739 || id == 0x273c || id == 0x273f)
            fn_41_534C(&direction, fn_41_5AC4(&temp6, zero, zero, negativeOne));
        fn_8003E3BC(&matrix, &direction, &direction);
        s32 target;
        if (fn_41_A1C4(a1) == 5)
            target = (s32)soValueAccesser::getValueFloat(acc, fn_41_A1E4(a1), 0);
        else target = fn_41_A184(a1);
        Vec2f extent;
        extent.m_x = zero;
        extent.m_y = zero;
        if (fn_41_A1C4(a2) == 5)
            extent.m_x = soValueAccesser::getValueFloat(acc, fn_41_A1E4(a2), 0);
        else extent.m_x = fn_41_A204(a2);
        if (fn_41_A1C4(a3) == 5)
            extent.m_y = soValueAccesser::getValueFloat(acc, fn_41_A1E4(a3), 0);
        else extent.m_y = fn_41_A204(a3);
        f32 distance;
        if (fn_41_A1C4(a4) == 5)
            distance = soValueAccesser::getValueFloat(acc, fn_41_A1E4(a4), 0);
        else distance = fn_41_A204(a4);
        bool flag = b5 == 1 ? false : a5.data->data != 0;
        if (id == 0x2728 || id == 0x2729 || id == 0x272a ||
            id == 0x272b || id == 0x272c || id == 0x272d ||
            (u32)(id - 0x2734) <= 5) {
            return fn_41_2536C(acc, target, extent,
                              *fn_41_2354(temporary(Vec2f()), direction.m_x, direction.m_y), distance, flag);
        }
        if (id == 0x272e || id == 0x272f || id == 0x2730 ||
            id == 0x2731 || id == 0x2732 || id == 0x2733 ||
            (u32)(id - 0x273a) <= 5) {
            return fn_41_25B54(acc, target, extent,
                              *fn_41_2354(temporary(Vec2f()), direction.m_x, direction.m_y), distance, flag);
        }
        return 0;
    }
    case 0x2740 - 0x2710: {
        if (n < 0 || n > 0) return 0;
        Enemy* enemy = ENEMY();
        const s32 kind = reinterpret_cast<const s32*>(enemy->getAIModule().getCurrentAIInfo())[1];
        return fn_41_23794(acc, kind);
    }
    case 0x2741 - 0x2710: {
        if (n < 0 || n > 0) return 0;
        Enemy* enemy = ENEMY();
        const s32 kind = reinterpret_cast<const s32*>(fn_41_29818(&enemy->getAIModule(), 0))[1];
        return fn_41_23794(acc, kind);
    }
    case 0x2742 - 0x2710: {
        if (n < 1 || n > 1) return 0;
        s32 value;
        READ_INT(value, 0);
        return emAreaModuleImpl::isExistTarget(acc, value);
    }
    case 0x2743 - 0x2710:
        if (n < 0 || n > 0) return 0;
        return fn_41_5580(ENEMY());
    case 0x2744 - 0x2710: {
        if (n < 2 || n > 2) return 0;
        s32 value0;
        READ_INT(value0, 0);
        s32 value1;
        READ_INT(value1, 1);
        Enemy* enemy = ENEMY();
        return fn_41_AEC8(enemy, value0, value1);
    }
    case 0x2745 - 0x2710:
        if (n < 0 || n > 0) return 0;
        return fn_41_B34C(ENEMY());
    case 0x2746 - 0x2710: {
        if (n < 3 || n > 3) return 0;
        emInfo::getInstance()->getInvalidKind();
        s32 value0;
        READ_INT(value0, 0);
        s32 value1;
        READ_INT(value1, 1);
        f32 value2;
        READ_FLOAT(value2, 2);
        Enemy* enemy = ENEMY();
        return fn_41_B5EC(enemy, value0, value1, value2);
    }
    case 0x2747 - 0x2710: {
        void* area = __dynamic_cast(&acc->getAreaModule(), 0,
                                    __RTTI__16emAreaModuleImpl, __RTTI__12soAreaModule, 1);
        if (n < 1 || n > 1) return 0;
        s32 value;
        READ_INT(value, 0);
        return fn_41_27688(area, value);
    }
    case 0x2748 - 0x2710: {
        if (n < 1 || n > 1) return 0;
        CommandArg arg;
        s32 value;
        if (fn_41_A1C4(ARG(0)) == 5) {
            value = (s32)soValueAccesser::getConstantIndefinite(acc, fn_41_A1E4(ARG(0)), 0);
        } else {
            arg = ARG(0);
            value = arg.isNull == 1 ? 0 : arg.data->data;
        }
        Enemy* enemy = ENEMY();
        return fn_41_5730(enemy, value);
    }
    case 0x2749 - 0x2710:
        if (n < 0 || n > 0) return 0;
        return fn_41_6EB4(ENEMY());
    case 0x274a - 0x2710:
        if (n < 0 || n > 0) return 0;
        return fn_41_5BB0(ENEMY());
    case 0x274b - 0x2710:
        if (n < 0 || n > 0) return 0;
        return static_cast<const u8*>(lbl_27_bss_5668)[0x19f];
    default:
        return 0;
    }
}

extern "C" const f32 lbl_41_rodata_C18[8] = {
    360.0f, 0.0f, 1.0f, -1.0f, 60000.0f, 0.0f, 176.0f, -0.0f
};
