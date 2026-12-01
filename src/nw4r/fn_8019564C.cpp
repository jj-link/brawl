#include <types.h>
#include <nw4r/g3d/g3d_resdict.h>
#pragma force_active on

struct Data { char pad[0x10]; int offset; };
typedef void (*FnPtr)(u32*, u8*, u8*, f32);
extern FnPtr const lbl_8040A8F8[];

template <typename T> class Resource {
public:
    T* data;
    Resource(void* p) : data((T*)p) {}
    T& ref() const { return *data; }
    template <typename U> const U* ofs_to_ptr(int ofs) const {
        const u8* p = (const u8*)data;
        if (ofs) return (const U*)(p + ofs);
        return 0;
    }
    template <typename U> U ofs_to_obj(int ofs) const {
        u8* p = (u8*)data;
        if (ofs) return U(p + ofs);
        return U((void*)0);
    }
};
class Dic : public Resource<nw4r::g3d::ResDicData> {
public:
    Dic(void* p) : Resource<nw4r::g3d::ResDicData>(p) {}
    void* operator[](int index) const {
        if (data) return const_cast<void*>(ofs_to_ptr<void>(ref().data[index + 1].ofsData));
        return 0;
    }
};
class Owner : public Resource<Data> {};

extern "C" void fn_8019564C(Owner* self, u32* out, int index, f32 frame) {
    u8* entry = (u8*)self->ofs_to_obj<Dic>(self->ref().offset)[index];
    u8* data = (u8*)self->data;
    u32 flags = *(u32*)(entry + 4);
    u32 rawFlags = flags & 0x1fff;
    FnPtr evaluate = lbl_8040A8F8[(flags >> 22) & 7];
    *out = rawFlags;
    evaluate(out, data + 0x1c, entry, frame);
}
