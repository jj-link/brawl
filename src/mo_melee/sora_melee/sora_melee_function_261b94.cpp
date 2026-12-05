#include <types.h>
#include <gr/ground.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#pragma force_active on

using nw4r::g3d::ResMdl;
using nw4r::g3d::ScnMdl;

struct MaterialInfo {
    u8 pad[0xC];
    u8 count;
};

struct Access : nw4r::g3d::ScnMdl::CopiedMatAccess {
    u32 padding;

    Access(nw4r::g3d::ScnMdl* model, u32 index)
        : CopiedMatAccess(model, index) {}
};

extern "C" {
u32 fn_8018F394(ResMdl*);
void* fn_8018F340(ResMdl*, u32);
MaterialInfo* fn_801923B0(void*);
void* fn_801B0024(void*, int);
void fn_801910C8(void*, u8);
}

extern "C" void fn_27_261B94(Ground* self)
{
    s32 materialCount;
    u8 n;
    u32 offset;
    u32 count;
    u32 i;
    ScnMdl* model;
    u32 j;

    u8& flags = reinterpret_cast<u8*>(self)[0x6D];
    if ((flags >> 2) & 1) {
        flags |= 2;
        if (self->m_sceneModels) {
            count = self->m_modelAnimNum;
            i = 0;
            offset = 0;
            while (i != count) {
                model = *reinterpret_cast<ScnMdl**>(reinterpret_cast<u8*>(self->m_sceneModels) + offset);
                ResMdl resource = model->m_resMdl;
                materialCount = fn_8018F394(&resource);

                j = 0;
                goto loop_test;
            loop_body:
                    void* result;
                    void* material = fn_8018F340(&resource, j);
                    const u8 n = fn_801923B0(&material)->count;
                    Access access(model, j);
                    result = fn_801B0024(&access, 0);
                    fn_801910C8(&result, (u8)n);
                ++j;
            loop_test:
                if (j < materialCount) goto loop_body;

                offset += 4;
                ++i;
            }
        }
    }
}
