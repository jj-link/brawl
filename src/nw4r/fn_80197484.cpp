#include <nw4r/g3d/g3d_resdict.h>
#include <types.h>
#pragma force_active on

extern "C" const f32 lbl_805A3250;
extern "C" f32 fn_80193080(const void*, f32);

namespace {

struct ShapeBinding {
    s32 position;
    s32 normal;
    s32 color;
};

struct WeightedShape {
    ShapeBinding binding;
    f32 weight;
};

struct ShapeResult {
    s32 flags;
    s32 count;
    ShapeBinding base;
    f32 baseWeight;
    WeightedShape targets[1];
};

union WeightInfo {
    f32 value;
    s32 offset;
};

struct ShapeData {
    s32 flags;
    s32 nameOffset;
    u16 baseIndex;
    u16 count;
    u32 constantMask;
    s32 indicesOffset;
    WeightInfo weights[1];
};

struct ShapeResource {
    char header[0x10];
    s32 dictionaryOffset;
};

struct ShapeResourceHandle {
    ShapeResource* data;
};

class ShapeDictionary {
public:
    ShapeDictionary(void* data) : data_(static_cast<nw4r::g3d::ResDicData*>(data)) {}

    ShapeData* operator[](int index) const {
        if (data_ != 0) {
            s32 offset = data_->data[index + 1].ofsData;
            if (offset != 0)
                return reinterpret_cast<ShapeData*>(reinterpret_cast<char*>(data_) + offset);
            return 0;
        }
        return 0;
    }

private:
    nw4r::g3d::ResDicData* data_;
};

static ShapeDictionary GetDictionary(ShapeResource* resource) {
    if (resource->dictionaryOffset != 0)
        return ShapeDictionary(reinterpret_cast<char*>(resource) + resource->dictionaryOffset);
    return ShapeDictionary(0);
}

} // namespace

extern "C" void fn_80197484(ShapeResourceHandle* resource, ShapeResult* result,
                            s32 index, const ShapeBinding* bindings, f32 frame) {
    ShapeData* anim = GetDictionary(resource->data)[index];
    u32 mask = anim->constantMask;
    const u16* indices = reinterpret_cast<const u16*>(anim->indicesOffset + reinterpret_cast<u32>(anim));

    result->flags = anim->flags;
    result->count = anim->count;
    result->base = bindings[anim->baseIndex];
    result->baseWeight = lbl_805A3250;

    for (int i = 0; i < anim->count; i++) {
        WeightedShape* t = &result->targets[i];
        u16 idx = indices[i];
        f32 weight;
        if (mask & 1) {
            weight = anim->weights[i].value;
        } else {
            weight = fn_80193080(reinterpret_cast<char*>(&anim->weights[i]) + anim->weights[i].offset, frame);
        }
        mask >>= 1;
        t->binding = bindings[idx]; t->weight = weight;
        result->baseWeight -= weight;
    }
}
