#pragma force_active on

#include <mt/mt_prng.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <nw4r/g3d/g3d_restex.h>

extern "C" {
extern char lbl_70_data_1298[];
extern const float lbl_70_rodata_C4;

nw4r::g3d::ResTex fn_8018D3F0(void*, const char*);
void fn_80192080(void*);
void fn_80192130(void*, void*, const char*);
}

extern "C" void fn_70_5B4C(unsigned char* self) {
    char* data = lbl_70_data_1298;

    if (self[0x1cc] == 0) {
        nw4r::g3d::ResMdl mdl;
        nw4r::g3d::ResMat mat;
        void* obj = **(void***)(self + 0x44);
        if (obj) {
            mdl = nw4r::g3d::ResMdl(*(void**)((unsigned char*)obj + 0xe8));
            if (mdl.IsValid()) {
                mat = mdl.GetResMat(data + 0x218);
                if (mat.IsValid()) {
                    nw4r::g3d::ResTex tex;
                    int idx = (int)(lbl_70_rodata_C4 * randf());
                    unsigned int t = ((idx & 0xff) != 0) ? idx : 0;
                    unsigned int var = (unsigned char)t < 7 ? t : 7;

                    switch ((unsigned char)var) {
                    case 0:
                        tex = fn_8018D3F0(self + 0x40, data + 0x21c);
                        break;
                    case 1:
                        tex = fn_8018D3F0(self + 0x40, data + 0x220);
                        break;
                    case 2:
                        tex = fn_8018D3F0(self + 0x40, data + 0x224);
                        break;
                    case 3:
                        tex = fn_8018D3F0(self + 0x40, data + 0x228);
                        break;
                    case 4:
                        tex = fn_8018D3F0(self + 0x40, data + 0x22c);
                        break;
                    case 5:
                        tex = fn_8018D3F0(self + 0x40, data + 0x230);
                        break;
                    case 6:
                        tex = fn_8018D3F0(self + 0x40, data + 0x234);
                        break;
                    case 7:
                        tex = fn_8018D3F0(self + 0x40, data + 0x238);
                        break;
                    default:
                        return;
                    }

                    if (tex.IsValid()) {
                        fn_80192080(&mat);
                        nw4r::g3d::ResTex res = tex;
                        fn_80192130(&mat, &res, data + 0x23c);
                        mat.DCStore(false);
                        self[0x1cc] = 1;
                    }
                }
            }
        }
    }
}
