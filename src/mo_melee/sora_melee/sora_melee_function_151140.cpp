#include <so/so_value_accesser.h>
#include <types.h>
#pragma force_active on
#pragma scheduling on
#pragma opt_propagation off

class ShakeModuleView {
public:
    virtual void isNull();
    virtual void fn_27_1516D8();
    virtual void fn_27_151140(s32 kind, s32 frames, bool flag, u32 value);
    virtual void fn_27_151288();
    virtual void fn_27_1513B8();
    virtual void fn_27_611E8();
    virtual void fn_27_15149C();
    virtual void fn_27_6113C();
    virtual void fn_27_1515D8();
    virtual void fn_27_1516D4();
    virtual void fn_27_61264();
};

struct StateOwner {
    char pad[0x30];
    u32 flags;
};

static inline u32 flagsOf(const void* d) {
    return reinterpret_cast<const StateOwner*>(d)->flags & 0x1F;
}

extern "C" void fn_27_151140(
    void* self,
    soModuleAccesser* accesser,
    u32 b,
    u32 c,
    void* d,
    s32 e
) {
    s32 kind = -1;
    s32 frames;

    if (flagsOf(d) != 4) {
        s32 status = accesser->m_enumerationStart->m_statusModule->getStatusKind();
        if (status != 0xCA) {
            if (flagsOf(d) == 3) {
                if (status == 0x54) {
                    kind = 2;
                }
            } else {
                kind = (b == 0);
            }
        }
    }

    if (kind != -1) {
        if (flagsOf(d) == 0x14) {
            frames = e;
        } else {
            float scale = soValueAccesser::getConstantFloat(accesser, 0x7E5, 0);
            float f31 = (float)e * scale;
            float offset = soValueAccesser::getConstantFloat(accesser, 0x7E6, 0);
            frames = (s32)(offset + f31);
        }

        ShakeModuleView* shake = reinterpret_cast<ShakeModuleView*>(
            accesser->m_enumerationStart->m_shakeModule
        );
        s32 f = frames;
        s32 k = kind;
        shake->fn_27_151140(k, f, b == 0, c);
    }
}
