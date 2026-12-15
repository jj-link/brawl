#include <types.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

using nw4r::math::VEC3;

struct Resource {
    char pad[8];
    s32 offset;
    char pad2[4];
    u32 index;
    char pad3[10];
    u16 count;

    void* data() const {
        return offset ? (char*)this + offset : 0;
    }
};

struct BlendEntry {
    Resource* position;
    Resource* normal;
    Resource* color;
    f32 weight;

    BlendEntry() : position(0), normal(0), color(0) {}
};

struct BlendResult {
    u32 flags;
    s32 count;
    BlendEntry base;
    BlendEntry entries[32];
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual BlendResult* slot12(BlendResult*, u32);
};

extern "C" u32 fn_8018EF78(void*);
extern "C" u32 fn_8019BB4C(const void*, u32);
extern "C" void fn_80192744(Resource**, void**, u8*);
extern "C" void fn_80192814(Resource**, void**, u8*);
extern "C" void fn_801928F0(Resource**, void**, u8*);
extern "C" void fn_801D7718(const void*, u32);
extern f32 lbl_805A3438;

template <typename T>
struct WeightedData {
    T* data;
    f32 weight;
};

extern "C" void fn_801B6AE8(void* model, Object_vptr_0* obj,
                            Resource** positions, Resource** normals,
                            Resource** colors) {
            Resource* resource;
    u32 i;
    BlendResult* result;
    u32 count = fn_8018EF78(model);
    f32 zero = lbl_805A3438;

    for (i = 0; i < count; ++i) {
        if (!fn_8019BB4C(obj, i))
            continue;

        BlendResult blend;
        result = obj->slot12(&blend, i);
        u32 flags = result->flags;

        if (!(flags & 1))
            continue;

        if (flags & 2) {
            WeightedData<const VEC3> sources[33];
            Resource* src = result->base.position;
            s32 n = 0;
            resource = positions[i];
            register VEC3* out = (VEC3*)resource->data();

            if (zero != result->base.weight) {
                void* data;
                u8 format;
                fn_80192744(&src, &data, &format);
                sources[0].data = (const VEC3*)data;
                n = 1;
                sources[0].weight = result->base.weight;
            }

            const BlendResult* entry = result;
            WeightedData<const VEC3>* next = sources + n;
            Resource* input;
            for (s32 j = 0; j < result->count; entry = (const BlendResult*)((const char*)entry + sizeof(BlendEntry)), ++j) {
                if (zero != entry->entries[0].weight) {
                    input = entry->entries[0].position;
                    next->data = (const VEC3*)input->data();
                    ++n;
                    next->weight = entry->entries[0].weight;
                    ++next;
                }
            }

            u32 size = src->count * sizeof(VEC3);
            const VEC3* limit = (const VEC3*)((const u8*)out + size);
            WeightedData<const VEC3>* end = sources + n;
            for (; out < limit; ++out) {
                register f32 xy, z, weight, nextXY, nextZ;
                register const VEC3* data = sources[0].data;
                weight = sources[0].weight;

                asm { psq_l xy, 0(data), 0, 0 }
                asm { psq_l z, 8(data), 1, 0 }
                asm { ps_mul xy, xy, weight }
                asm { ps_mul z, z, weight }
                sources[0].data = data + 1;

                for (WeightedData<const VEC3>* p = sources + 1; p < end; ++p) {
                    data = p->data;
                    weight = p->weight;

                    asm { psq_l nextXY, 0(data), 0, 0 }
                    const VEC3* next = data + 1;
                    asm { psq_l nextZ, 8(data), 1, 0 }
                    asm { ps_madd xy, nextXY, weight, xy }
                    p->data = next;
                    asm { ps_madd z, nextZ, weight, z }
                }

                asm { psq_st xy, 0(out), 0, 0 }
                asm { psq_st z, 8(out), 1, 0 }
            }
            fn_801D7718(resource->data(), size);
        }

        if ((result->flags & 4) && normals) {
            WeightedData<const VEC3> sources[33];
            Resource* src = result->base.normal;
            s32 n = 0;
            resource = normals[src->index];
            register VEC3* out = (VEC3*)resource->data();

            if (zero != result->base.weight) {
                void* data;
                u8 format;
                fn_80192814(&src, &data, &format);
                sources[0].data = (const VEC3*)data;
                n = 1;
                sources[0].weight = result->base.weight;
            }

            const BlendResult* entry = result;
            WeightedData<const VEC3>* next = sources + n;
            Resource* input;
            for (s32 j = 0; j < result->count; entry = (const BlendResult*)((const char*)entry + sizeof(BlendEntry)), ++j) {
                if (zero != entry->entries[0].weight) {
                    input = entry->entries[0].normal;
                    next->data = (const VEC3*)input->data();
                    ++n;
                    next->weight = entry->entries[0].weight;
                    ++next;
                }
            }

            u32 size = src->count * sizeof(VEC3);
            const VEC3* limit = (const VEC3*)((const u8*)out + size);
            WeightedData<const VEC3>* end = sources + n;
            for (; out < limit; ++out) {
                register f32 xy, z, weight, nextXY, nextZ;
                register const VEC3* data = sources[0].data;
                weight = sources[0].weight;

                asm { psq_l xy, 0(data), 0, 0 }
                asm { psq_l z, 8(data), 1, 0 }
                asm { ps_mul xy, xy, weight }
                asm { ps_mul z, z, weight }
                sources[0].data = data + 1;

                for (WeightedData<const VEC3>* p = sources + 1; p < end; ++p) {
                    data = p->data;
                    weight = p->weight;

                    asm { psq_l nextXY, 0(data), 0, 0 }
                    const VEC3* next = data + 1;
                    asm { psq_l nextZ, 8(data), 1, 0 }
                    asm { ps_madd xy, nextXY, weight, xy }
                    p->data = next;
                    asm { ps_madd z, nextZ, weight, z }
                }

                asm { psq_st xy, 0(out), 0, 0 }
                asm { psq_st z, 8(out), 1, 0 }
            }
            fn_801D7718(resource->data(), size);
        }

        if ((result->flags & 8) && colors) {
            WeightedData<const u8> sources[33];
            Resource* src = result->base.color;
            s32 n = 0;
            resource = colors[src->index];
            register u8* out = (u8*)resource->data();

            if (zero != result->base.weight) {
                void* data;
                u8 format;
                fn_801928F0(&src, &data, &format);
                sources[0].data = (const u8*)data;
                n = 1;
                sources[0].weight = result->base.weight;
            }

            const BlendResult* entry = result;
            WeightedData<const u8>* next = sources + n;
            Resource* input;
            for (s32 j = 0; j < result->count; entry = (const BlendResult*)((const char*)entry + sizeof(BlendEntry)), ++j) {
                if (zero != entry->entries[0].weight) {
                    input = entry->entries[0].color;
                    next->data = (const u8*)input->data();
                    ++n;
                    next->weight = entry->entries[0].weight;
                    ++next;
                }
            }

            register const u8* data;
            u32 size;
            const u8* limit;
            WeightedData<const u8>* end;
            size = src->count * 4;
            end = sources + n;
            limit = out + size;
            for (; out < limit; out += 4) {
                register f32 rg, ba, weight;
                data = sources[0].data;
                weight = sources[0].weight;

                asm { psq_l rg, 0(data), 0, 2 }
                asm { psq_l ba, 2(data), 0, 2 }
                sources[0].data = data + 4;
                asm { ps_mul rg, rg, weight }
                asm { ps_mul ba, ba, weight }

                for (WeightedData<const u8>* p = sources + 1; p < end; ++p) {
                    data = p->data;
                    weight = p->weight;
                    register f32 nextRG, nextBA;

                    asm { psq_l nextRG, 0(data), 0, 2 }
                    asm { psq_l nextBA, 2(data), 0, 2 }
                    const u8* following = data + 4;
                    asm { ps_madd rg, nextRG, weight, rg }
                    p->data = following;
                    asm { ps_madd ba, nextBA, weight, ba }
                }

                asm { psq_st rg, 0(out), 0, 2 }
                asm { psq_st ba, 2(out), 0, 2 }
            }

            fn_801D7718(resource->data(), size);
        }
    }
}