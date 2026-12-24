#include <nw4r/g3d/g3d_resfile.h>
#include <types.h>

#pragma force_active on
#pragma opt_common_subs off
#pragma opt_propagation off
#pragma opt_loop_invariants off
#pragma opt_lifetimes off

using nw4r::g3d::ResDicData;
using nw4r::g3d::ResFile;

extern "C" ResDicData* fn_8018CFAC(ResDicData* const*, const char* const*);
extern "C" void fn_8018F698(char**);
extern "C" void fn_80192BBC(char**);
extern "C" void fn_80192A2C(char**, int);

struct NameBlock {
    char mdl[0x20];
    char pltt[0x20];
    char tex[0x20];
    char anm[0x20];
};

extern NameBlock lbl_80465A00;

#define KEY_SETUP const char* p = names + (offset + 1); const char* const& ref = p;
#define KEY_VALUE (offset == 0 ? ref - 1 : names + offset)
#define ITEM_VALUE (names + offset)

static inline u32 count(const ResFile* file, const char* names, int offset) {
    ResDicData* data;
    const char* name;
    KEY_SETUP
    ResDicData* result = fn_8018CFAC(&(data = &file->ptr()->dict.data), &(name = KEY_VALUE));
    if (result != 0) {
        if ((unsigned)(-(int)result | (int)result) >> 31)
            return result->numData;
        return 0;
    }
    return 0;
}

static inline char* item(const ResFile* file, const char* names, int offset, int index) {
    const char* name;
    ResDicData* data;
    ResDicData* result = fn_8018CFAC(&(data = &file->ptr()->dict.data), &(name = ITEM_VALUE));
    if (result != 0) {
        if ((unsigned)(-(int)result | (int)result) >> 31) {
            s32 dataOffset = *reinterpret_cast<s32*>(reinterpret_cast<char*>(result) + ((index + 1) << 4) + 0x14);
            if (dataOffset != 0)
                return reinterpret_cast<char*>(result) + dataOffset;
            return 0;
        }
        return 0;
    }
    return 0;
}

#define ZZ (int)&((NameBlock*)0)->mdl
void nw4r::g3d::ResFile::Init(void* arg) {
    ResFile* self = static_cast<ResFile*>(arg);
    const char* base = reinterpret_cast<char*>(&lbl_80465A00);
    const char* modelName;
    u32 i;
    unsigned n = count(self, base, ZZ);

    i = reinterpret_cast<unsigned>(base + 32);
    const unsigned& nameAddress = i;
    const char*& modelNameRef = modelName;
    modelNameRef = reinterpret_cast<const char*>(nameAddress - 32);
    for (i = 0; i < n; i++) {
        char* res = item(self, modelName, ZZ, i);
        fn_8018F698(&res);
    }

    n = count(self, base, 64);
    for (i = 0; i < n; i++) {
        char* res = item(self, base, 64, i);
        fn_80192BBC(&res);
    }

    n = count(self, base, 32);
    const char* const& baseRef = base;
    base += 32;
    for (i = 0; i < n; i++) {
        char* res = item(self, baseRef, 0, i);
        fn_80192A2C(&res, 0);
    }
}
