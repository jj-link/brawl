#include <types.h>
#include <nw4r/g3d/g3d_resmat.h>
#pragma force_active on

using nw4r::g3d::ResTexObj;
using nw4r::g3d::ResTexObjData;

extern "C" void fn_8019DFAC(void*, const void*, u32);

extern "C" void* fn_80190D0C(const ResTexObj* resource, void* destination)
{
    const ResTexObjData* data = resource->ptr();
    const GXTexObj* src = data->m_texObjs;
    GXTexObj* dst = static_cast<ResTexObjData*>(destination)->m_texObjs;
    ResTexObjData* output = static_cast<ResTexObjData*>(destination);
    for (u32 mask = (output->_0 = data->_0); mask; mask >>= 1, ++src, ++dst) {
        if (mask & 1) {
            fn_8019DFAC(dst, src, sizeof(GXTexObj));
        }
    }
    return output;
}
