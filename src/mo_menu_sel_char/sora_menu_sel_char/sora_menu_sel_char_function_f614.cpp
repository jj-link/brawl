#include <gm/gm_global.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scngroup.h>

#pragma force_active on

extern "C" {

struct Self {
    char pad0[0x6C];
    nw4r::g3d::ScnGroup* f6c;
    char pad1[0x3A4];
    MuObject* f414;
    char pad2[0x1AC];
    MuMsg* f5c4;
    char pad3[0x3C];
    int f604;
};

extern const int lbl_10_rodata_4F8[6];
int fn_10_99B8(void*);
void fn_800B5854(void*, int, int, int, int);

void fn_10_F614(char* raw) {
    Self* self = reinterpret_cast<Self*>(raw);
    int idx = 0;
    (*reinterpret_cast<MuMsg**>(raw + 0x5C4))->printIndex(1, lbl_10_rodata_4F8[*reinterpret_cast<int*>(raw + 0x604)], 0);

    int state = ((unsigned char*)g_GameGlobal->m_selCharData)[4];
    int result;
    if (state >= 0 && state < 4)
        result = 1;
    else
        result = 0;

    if (result != 0) {
        result = 0;
    } else {
        if (state >= 4 && state < 0xC)
            result = 1;
        else
            result = 0;

        if (result != 0) {
            result = 1;
        } else {
            int inThirdRange;
            if (state >= 0xC && state < 0x10)
                inThirdRange = 1;
            else
                inThirdRange = 0;

            result = 3;
            if (inThirdRange != 0)
                result = 2;
        }
    }

    if (result == 2 && fn_10_99B8(self) == 0)
        idx = 4;

    fn_800B5854(self->f414, idx, 0x10, 0, 0);
    MuObject* ptr = self->f414;
    fn_800B5854(ptr, 2, 1, 1, 0);
    self->f6c->Insert(self->f6c->sceneItemsCount, (nw4r::g3d::ScnObj*)ptr->m_sceneModel);
}

}
