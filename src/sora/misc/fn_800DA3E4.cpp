#include <types.h>
#include <gf/gf_task.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_obj.h>
#include <sr/sr_common.h>
#pragma force_active on

extern "C" {
extern char lbl_80459BA4[];
gfTask* __dt__6gfTaskFv(gfTask*, int);
}

extern "C" void* fn_800DA3E4(u8* self, int deleting)
{
    if (self) {
        *reinterpret_cast<char**>(self + 0x3C) = lbl_80459BA4;
        for (int i = 0; i < 1; ++i) {
            nw4r::g3d::G3dObj* obj = *reinterpret_cast<nw4r::g3d::G3dObj**>(self + 0x54 + i * 4);
            if (obj) obj->Destroy();
        }
        u8* cursor = self;
        for (int i = 0; i < 5; ++i, cursor += 4) {
            MuObject* entry = *reinterpret_cast<MuObject**>(cursor + 0x40);
            if (entry) {
                delete entry;
            }
        }
        __dt__6gfTaskFv(reinterpret_cast<gfTask*>(self), 0);
        if (deleting > 0) {
            operator delete(self);
        }
    }
    return self;
}
