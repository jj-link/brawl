#include <types.h>
#include <ft/ft_external_value_accesser.h>
#include <ft/ft_manager.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>
#pragma force_active on

extern "C" u32 fn_27_10A848(ftManager*, int, int);

extern const f32 lbl_27_rodata_25D8[];

#pragma opt_propagation off
extern "C" void fn_27_18E08C(void*, soModuleAccesser* accesser) {
    const f32* constants = lbl_27_rodata_25D8;
    int entry = g_ftManager->getEntryId(0);

    if (g_ftManager->isValidEntryId(entry) == 1) {
        if (fn_27_10A848(g_ftManager, entry, -1) == 1) {
            Vec3f hip = ftExternalValueAccesser::getHipPos(
                g_ftManager->getFighter(entry, -1));
            Vec3f pos = accesser->getPostureModule().getPos();
            register f32 t = accesser->getWorkManageModule().getFloat(0x21000004);

            Vec3f diff;
            register const Vec3f* hipPtr = &hip;
            register const Vec3f* posPtr = &pos;
            register Vec3f* diffPtr = &diff;
            register f32 hipXY, posXY, hipZ, posZ, diffXY, diffZ;
            asm { psq_l hipXY, 0(hipPtr), 0, 0 }
            asm { psq_l posXY, 0(posPtr), 0, 0 }
            asm { psq_l hipZ, 8(hipPtr), 1, 0 }
            asm { ps_sub diffXY, hipXY, posXY }
            asm { psq_l posZ, 8(posPtr), 1, 0 }
            asm { ps_sub diffZ, hipZ, posZ }
            asm { psq_st diffXY, 0(diffPtr), 0, 0 }
            asm { psq_st diffZ, 8(diffPtr), 1, 0 }

            if (diff.m_x * diff.m_x + diff.m_y * diff.m_y +
                    diff.m_z * diff.m_z < constants[1]) {
                accesser->getStatusModule().changeStatusRequest(0xe, accesser);
            } else {
                Vec3f res;
                Vec3f scaled;
                register Vec3f* scaledPtr = &scaled;
                register Vec3f* resultPtr = &res;
                register f32 scaledXY, scaledZ, resultXY, resultZ;
                asm { ps_muls0 scaledXY, diffXY, t }
                asm { ps_muls0 scaledZ, diffZ, t }
                asm { ps_add resultXY, posXY, scaledXY }
                asm { psq_st scaledXY, 0(scaledPtr), 0, 0 }
                asm { ps_add resultZ, posZ, scaledZ }
                asm { psq_st scaledZ, 8(scaledPtr), 1, 0 }
                asm { psq_st resultXY, 0(resultPtr), 0, 0 }
                asm { psq_st resultZ, 8(resultPtr), 1, 0 }
                pos = res;

                float current = accesser->getWorkManageModule().getFloat(0x21000004);
                current += constants[2];
                accesser->getWorkManageModule().setFloat(current, 0x21000004);
                accesser->getPostureModule().setPos(&pos);

                soEffectModule& effect = accesser->getEffectModule();
                effect.setPos(accesser->getWorkManageModule().getInt(0x20000000), &pos);
            }
        } else {
            accesser->getWorkManageModule().setFloat(constants[0], 0x21000004);
        }
    }
}
