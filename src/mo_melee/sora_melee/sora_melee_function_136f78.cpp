#include <types.h>
#include <ft/ft_manager.h>
#include <mt/mt_prng.h>
#include <so/so_module_accesser.h>

#pragma force_active on

struct Owner {
    char pad[0x60];
    soModuleAccesser* ctrl;
    char pad2[0xa8];
    u32 id;
};

static inline float getDropAngle(float step, float index, float randomOffset) {
    return (step + step * index) + step * randomOffset;
}

extern "C" {
int fn_27_10C35C(ftManager*, u32);
u8 fn_27_10C388(ftManager*, u32, u8);
void fn_27_10C2F4(ftManager*, u32, u8);

void fn_27_136F78(Owner* self) {
    static const u32 prefix[] = {
        0x412b020c, 0x00000130, 0x0000012e, 0x0000012f,
        0x0000012d, 0x0000012c, 0x3f000000, 0x00000000,
        0xffffffff, 0x00000001, 0x00000000, 0xffffffff
    };
    (void)0.0f; (void)1.0f; (void)50.0f; (void)0.5f;
    (void)-1.0f; (void)10.688f; (void)1.4f; (void)0.89f;
    (void)4503601774854144.0;
    (void)2.0f; (void)1.1754944e-38f; (void)0.00001f;
    (void)90.0f; (void)60000.0f; (void)1.5707964f;
    (void)9.424778f; (void)3.1415927f; (void)0.01f; (void)0.2f;
    int count = (u8)fn_27_10C35C(g_ftManager, self->id) - 1;
    float half = 0.5f;

    for (int i = count; i >= 0; --i) {
        unsigned char cid = fn_27_10C388(g_ftManager, self->id, (unsigned char)i);
        fn_27_10C2F4(g_ftManager, self->id, cid);

        if (self->ctrl->getItemManageModule().haveItem((itKind)0x14, cid, 0, false)) {
            const float r = randf();
            const float converted = (float)i;
            self->ctrl->getItemManageModule().dropItem(
                (45.0f + 45.0f * converted) + 45.0f * (half * r),
                1.0f,
                0
            );
        }
    }
    (void)0.75f; (void)1.12f; (void)0.63f; (void)1.7f; (void)0.017453292f; 
}
}
