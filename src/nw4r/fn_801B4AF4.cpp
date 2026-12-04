#include <types.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1(int, int, void*);
};

extern "C" void* fn_80204E5C(void*, int);
extern "C" void fn_801AC13C(void*, void*, void*, int);

extern char lbl_804664F8[];
extern int lbl_8059E950;

struct Model {
    char pad[0xE8];
    Object_vptr_0* object;
    int* entries;
};

static inline void InitializeModel(Model* result, void* allocator, u32 offset, int count, Object_vptr_0* object)
{
    fn_801AC13C(result, allocator, (char*)result + 0xF0, count);
    *(char**)result = lbl_804664F8;
    result->object = object;
    result->entries = (int*)((char*)result + offset);

    for (u32 i = 0; i < (u32)count; i++)
        result->entries[i] = lbl_8059E950;

    object->slot1(0x10002, 0, result);
}

nw4r::g3d::ScnMdl* nw4r::g3d::ScnMdl::Construct(
    void* allocator, int sizeOutAddress, int count, void* model)
{
    int* sizeOut = reinterpret_cast<int*>(sizeOutAddress);
    Object_vptr_0* object = static_cast<Object_vptr_0*>(model);
    u32 offset = (count * 4 + 0xF3) & ~3;
    u32 size = (offset + count * 4 + 3) & ~3;
    Model* result = 0;

    if (sizeOut)
        *sizeOut = size;

    if (allocator) {
        result = (Model*)fn_80204E5C(allocator, size);
        if (!result)
            return 0;

        if (result) {
            InitializeModel(result, allocator, offset, count, static_cast<Object_vptr_0*>(model));
        }
    }

    return reinterpret_cast<ScnMdl*>(result);
}
