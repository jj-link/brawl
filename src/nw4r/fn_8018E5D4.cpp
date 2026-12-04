#pragma force_active on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma opt_loop_invariants off
#pragma opt_lifetimes off
#include <nw4r/g3d/g3d_resfile.h>
#include <types.h>

using namespace nw4r::g3d;

extern "C" ResDicData* fn_8018CFAC(ResDicData* const*, char* const*);
extern "C" int fn_8018F4A4(ResMdl*, ResFile);
extern "C" bool fn_80193764(ResAnmTexPat*, ResFile);

template <typename T>
static inline T* temporaryAddress(const T& value) {
    return const_cast<T*>(&value);
}
extern char lbl_80465A00[];
extern char lbl_80465AC0[];

static inline u32 countRes(const ResFile* self, char* name) {
    ResDicData* data;
    char* value;
    ResDicData* r = fn_8018CFAC(&(data = &self->ptr()->dict.data), &(value = name));
    if (r != 0) {
        if (((unsigned)(-(int)r | (int)r) >> 31) != 0)
            return r->numData;
        return 0;
    }
    return 0;
}

template <typename Resource>
static inline Resource getRes(const ResFile* self, char* name, u32 index) {
    char* value;
    ResDicData* data;
    ResDicData* r = fn_8018CFAC(&(data = &self->ptr()->dict.data), &(value = name));
    if (r != 0) {
        if (((unsigned)(-(int)r | (int)r) >> 31) != 0) {
            char* p = reinterpret_cast<char*>(r);
            s32 off = *reinterpret_cast<s32*>(p + ((index + 1) << 4) + 0x14);
            void* data;
            if (off != 0)
                data = p + off;
            else
                data = 0;
            return Resource(data);
        }
        return Resource((void*)0);
    }
    return Resource((void*)0);
}

extern "C" int fn_8018E5D4(ResFile* arg0, const ResFile* arg1) {
    u32 i;
    int ok = 1;
    u32 count = countRes(arg0, lbl_80465A00);
    for (i = 0; i < count; ++i) {
        ok = fn_8018F4A4(temporaryAddress(getRes<ResMdl>(arg0, lbl_80465A00, i)), *arg1) && ok;
    }
    count = countRes(arg0, lbl_80465AC0);
    i = 0;
    while (i < count) {
        ok = fn_80193764(temporaryAddress(getRes<ResAnmTexPat>(arg0, lbl_80465AC0, i)), *arg1);
        ++i;
    }
    return ok;
}