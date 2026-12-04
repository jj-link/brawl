#pragma force_active on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma opt_loop_invariants off
#pragma opt_lifetimes off

#include <nw4r/g3d/g3d_resfile.h>
#include <types.h>

using namespace nw4r::g3d;

extern "C" ResDicData* fn_8018CFAC(ResDicData* const*, char* const*);
extern "C" void fn_8018F5B0(ResMdl*);
extern "C" void fn_801938D4(ResAnmTexPat*);

extern char lbl_80465A00[];
extern char lbl_80465AC0[];

template <typename T>
static inline T* temporaryAddress(const T& value) {
    return const_cast<T*>(&value);
}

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

extern "C" void fn_8018E808(ResFile* self) {
    u32 i;
    u32 count = countRes(self, lbl_80465A00);
    for (i = 0; i < count; ++i) {
        fn_8018F5B0(temporaryAddress(getRes<ResMdl>(self, lbl_80465A00, i)));
    }

    count = countRes(self, lbl_80465AC0);
    for (i = 0; i < count; ++i) {
        fn_801938D4(temporaryAddress(getRes<ResAnmTexPat>(self, lbl_80465AC0, i)));
    }
}
