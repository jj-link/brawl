#pragma pool_data off
#pragma pool_fp_consts off

#include <em/enemy.h>
#include <so/ground/so_ground_module_impl.h>
#include <so/so_module_accesser.h>
#include <types.h>
#pragma force_active on

// The checker reports matching instructions and eight relocation differences
// for the compiler-generated conversion constant at lbl_41_rodata_D48.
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
    virtual f32 slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual Vec2f slot13(s16*);
};

extern "C" {
extern char lbl_41_data_644[];
extern char lbl_41_data_6A8[];
extern char __RTTI__5Enemy[];
extern char __RTTI__11StageObject[];
extern f32 lbl_41_rodata_D40;

void* __dynamic_cast(void*, long, const void*, const void*, short);
f32 fn_27_8B658(void*, soModuleAccesser*, s32);
f32 fn_41_10830(f32*);
f32 fn_41_15A00(f32, Vec2f*);
f32 fn_41_15D38(soModuleAccesser*, Vec2f*, int);
f32 fn_41_161B4(void*, int);
f32 fn_41_161FC(void*, int);
f32 fn_41_16234(void*, int);
f32 fn_41_17808(void*, int);
f32 fn_41_18130(void*, int);
f32 fn_41_18168(void*, int);
f32 fn_41_181A0(void*, int);
f32 fn_41_17018(void*);
f32 fn_41_39C0(void*);
f32 fn_41_3A4C(void*);
f32 fn_41_5668(void*);
f32 fn_41_5670(void*);
f32 fn_41_B540(void*);
}

#define ENEMY_KINETIC(acc) \
    __dynamic_cast(&(acc)->getKineticModule(), 0, lbl_41_data_644, lbl_41_data_6A8, 1)
#define ENEMY_OBJECT(acc) \
    static_cast<Enemy*>(__dynamic_cast((acc)->m_stageObject, 0x3c, \
                                      __RTTI__5Enemy, __RTTI__11StageObject, 1))

static inline f32 truncateParameter(f32 value) {
    return static_cast<f32>(static_cast<long>(value));
}

static inline Vec2f* copyAngleInput(Vec2f* out, const Vec2f& input) {
    Vec2f::copy(*out, input);
    return out;
}

extern "C" f32 fn_41_21498(void* self, soModuleAccesser* acc, s32 id) {
    Vec2f out;
    Vec2f speed;
    Vec2f speedForAngle;
    Vec2f speedForDirection;

    if (id <= 0x3e7)
        return fn_27_8B658(self, acc, id);

    switch (id) {
    case 0x41a: {
        soGroundModule& mod = acc->getGroundModule();
        Vec2f::copy(out, mod.getDownPos(0) - mod.getCenterPos(0));
        return fn_41_10830(&out.m_x);
    }
    case 0x419:
        return fn_41_17018(ENEMY_KINETIC(acc));
    case 0x3e8: {
        Object_vptr_0* mod = reinterpret_cast<Object_vptr_0*>(&acc->getKineticModule());
        s16 flag = -1;
        Vec2f::copy(speed, mod->slot13(&flag));
        return fn_41_10830(&speed.m_x);
    }
    case 0x3e9: {
        Object_vptr_0* mod = reinterpret_cast<Object_vptr_0*>(&acc->getKineticModule());
        s16 flag = -1;
        Vec2f::copy(speedForAngle, mod->slot13(&flag));
        f32 lr = acc->getPostureModule().getLr();
        return fn_41_15A00(lr, copyAngleInput(&Vec2f(), speedForAngle));
    }
    case 0x403: {
        Object_vptr_0* mod = reinterpret_cast<Object_vptr_0*>(&acc->getKineticModule());
        s16 flag = -1;
        Vec2f::copy(speedForDirection, mod->slot13(&flag));
        return fn_41_15D38(acc, &speedForDirection, 0xff);
    }
    case 0x3ea: return fn_41_161B4(ENEMY_KINETIC(acc), 2);
    case 0x3eb: return fn_41_161B4(ENEMY_KINETIC(acc), 3);
    case 0x3ec: return fn_41_161B4(ENEMY_KINETIC(acc), 4);
    case 0x3ed: return fn_41_161B4(ENEMY_KINETIC(acc), 5);
    case 0x3ee: return fn_41_161B4(ENEMY_KINETIC(acc), 6);
    case 0x3ef: return fn_41_161B4(ENEMY_KINETIC(acc), 7);
    case 0x3f0: return fn_41_17808(ENEMY_KINETIC(acc), 2);
    case 0x3f1: return fn_41_17808(ENEMY_KINETIC(acc), 3);
    case 0x3f2: return fn_41_17808(ENEMY_KINETIC(acc), 4);
    case 0x3f3: return fn_41_17808(ENEMY_KINETIC(acc), 5);
    case 0x3f4: return fn_41_17808(ENEMY_KINETIC(acc), 6);
    case 0x3f5: return fn_41_17808(ENEMY_KINETIC(acc), 7);
    case 0x3f6: return fn_41_161FC(ENEMY_KINETIC(acc), 2);
    case 0x3f7: return fn_41_161FC(ENEMY_KINETIC(acc), 3);
    case 0x3f8: return fn_41_161FC(ENEMY_KINETIC(acc), 4);
    case 0x3f9: return fn_41_161FC(ENEMY_KINETIC(acc), 5);
    case 0x3fa: return fn_41_161FC(ENEMY_KINETIC(acc), 6);
    case 0x3fb: return fn_41_161FC(ENEMY_KINETIC(acc), 7);
    case 0x3fc: return fn_41_16234(ENEMY_KINETIC(acc), 2);
    case 0x3fd: return fn_41_16234(ENEMY_KINETIC(acc), 3);
    case 0x3fe: return fn_41_16234(ENEMY_KINETIC(acc), 4);
    case 0x3ff: return fn_41_16234(ENEMY_KINETIC(acc), 5);
    case 0x400: return fn_41_16234(ENEMY_KINETIC(acc), 6);
    case 0x401: return fn_41_16234(ENEMY_KINETIC(acc), 7);
    case 0x402: return truncateParameter(fn_41_39C0(ENEMY_OBJECT(acc)));
    case 0x404: return truncateParameter(fn_41_5668(ENEMY_OBJECT(acc)));
    case 0x405: return truncateParameter(fn_41_5670(ENEMY_OBJECT(acc)));
    case 0x406: return fn_41_18130(ENEMY_KINETIC(acc), 2);
    case 0x407: return fn_41_18130(ENEMY_KINETIC(acc), 3);
    case 0x408: return fn_41_18130(ENEMY_KINETIC(acc), 4);
    case 0x409: return fn_41_18130(ENEMY_KINETIC(acc), 5);
    case 0x40a: return fn_41_18130(ENEMY_KINETIC(acc), 6);
    case 0x40b: return fn_41_18130(ENEMY_KINETIC(acc), 7);
    case 0x40c: return fn_41_18168(ENEMY_KINETIC(acc), 2);
    case 0x40d: return fn_41_18168(ENEMY_KINETIC(acc), 3);
    case 0x40e: return fn_41_18168(ENEMY_KINETIC(acc), 4);
    case 0x40f: return fn_41_18168(ENEMY_KINETIC(acc), 5);
    case 0x410: return fn_41_18168(ENEMY_KINETIC(acc), 6);
    case 0x411: return fn_41_18168(ENEMY_KINETIC(acc), 7);
    case 0x412: return fn_41_181A0(ENEMY_KINETIC(acc), 2);
    case 0x413: return fn_41_181A0(ENEMY_KINETIC(acc), 3);
    case 0x414: return fn_41_181A0(ENEMY_KINETIC(acc), 4);
    case 0x415: return fn_41_181A0(ENEMY_KINETIC(acc), 5);
    case 0x416: return fn_41_181A0(ENEMY_KINETIC(acc), 6);
    case 0x417: return fn_41_181A0(ENEMY_KINETIC(acc), 7);
    case 0x418: return truncateParameter(fn_41_3A4C(ENEMY_OBJECT(acc)));
    case 0x41b: return ENEMY_OBJECT(acc)->getCenterPos().m_x;
    case 0x41c: return ENEMY_OBJECT(acc)->getCenterPos().m_y;
    case 0x41d: return fn_41_B540(ENEMY_OBJECT(acc));
    default: return lbl_41_rodata_D40;
    }
}

#undef ENEMY_OBJECT
#undef ENEMY_KINETIC
