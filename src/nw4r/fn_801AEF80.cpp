#include <types.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#pragma force_active on

extern "C" void fn_801EC184(void* src, void* dst);
extern "C" int fn_801EC41C(void* in, void* out);
extern "C" void fn_801EC1B8(void* a, void* b, void* out);

namespace nw4r {
namespace g3d {

bool ScnMdlSimple::GetScnMtxPos(
    math::MTX34* pMtx, ScnObjMtxType type, u32 idx
) const {
                    char* p;
    if (pMtx != NULL) {
        ResMdl mdl = m_resMdl;
        ResNode node = mdl.GetResNode(idx);

        if (node.IsValid()) {
            s32 id = node.IsValid() ? *(u32*)((char*)node.ptr() + 0x10) : 0;

            switch (type) {
            case 1:
                fn_801EC184(*(char**)((char*)this + 0xEC) + id * 0x30, pMtx);
                return true;
            case 2:
                if (id < *(u32*)(*(char**)((char*)this + 0xE8) + 0x5C)) {
                    fn_801EC184(*(char**)((char*)this + 0xF4) + *(u8*)((char*)this + 0x101) * ((*(u16*)((char*)this + 0x102) * 0x30 + 0x1F) & ~0x1F) + id * 0x30, pMtx);
                    return true;
                } else {
                    p = (char*)this + 0x6C;
                    math::MTX34 a;
                    math::MTX34 b;
                    if (fn_801EC41C((char*)this + 0x3C, &a)) {
                        fn_801EC1B8(p, &a, &b);
                        fn_801EC1B8(&b, *(char**)((char*)this + 0xEC) + id * 0x30, pMtx);
                        return true;
                    }
                }
                break;
            }
        }
    }

    return false;
}

}
}
