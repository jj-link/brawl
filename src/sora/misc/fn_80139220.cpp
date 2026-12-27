#include <types.h>
#include <gf/gf_heap_manager.h>
#pragma force_active on

struct PositionPair {
    f32 x, y;
};

struct LinkRecord {
    u16 a, b;
    s16 c, d, e, f;
    u16 g, h;
};

struct ShapeRecord {
    u16 w0, w2, w4, w6, w8, wa, wc, we, w10, w12;
    f32 f14, f18, f1c, f20;
    u16 s24, s26, s28, s2a;
    u8 tail[64];
};

struct ShapeDefinition {
    u16 a0, a2, a4, a6, a8, pad;
    f32 fc, f10, f14, f18;
    u32 f1c;
};

struct PositionDefinition {
    s32 type;
    f32 f4, f8, fc, f10, f14, f18;
};

struct LinkDefinition {
    u16 field0, field2;
    char data[24];
};

struct DefinitionTables {
    PositionDefinition positions[10];
    LinkDefinition links[10];
    ShapeDefinition shapes[18];
};

extern "C" DefinitionTables lbl_8049E5A0;
extern "C" f32 lbl_805A2A9C;
extern "C" f32 lbl_805A2AA0;

struct Class_8045DD44_base {
    u16 n0, n2, n4, pad;
    PositionPair* positions;
    LinkRecord* links;
    ShapeRecord* shapes;
    char padding[0x28 - 0x14];
};

class Class_8045DD44 : public Class_8045DD44_base {
public:
    virtual void fn_801385F0();
    virtual void fn_80138630();
    virtual void fn_80138668();
    virtual void fn_801386A0();
    virtual void fn_80138738();
    virtual void fn_80138CB4();
    virtual void fn_80139220();
    virtual void fn_80138ED8();
    virtual void fn_80138F20(u16, u16*, u16*);
};

#define SHAPE_AT_OFFSET(offset) (*reinterpret_cast<ShapeRecord*>(reinterpret_cast<char*>(self->shapes) + (offset)))

#pragma push
#pragma opt_propagation off
template <class T>
struct TableAddress {
    T* address;
    TableAddress(T* address) : address(address) {}
    T* get() const { return address; }
    operator T*() const { return address; }
};

static inline char* tableWithOffset(char* address, int displacement) {
    char* shifted = address + displacement;
    return shifted - displacement;
}

template <class T>
static inline T* selectTable(T* table, T* fallback) {
    return table ? table : fallback;
}
template <class Object, class Member>
static inline Member* tableAddress(Object* object, Member Object::*member) {
    return &(object->*member);
}

static inline PositionDefinition* positionTable(DefinitionTables* definitions) {
    PositionDefinition (DefinitionTables::*member)[10] = &DefinitionTables::positions;
    return reinterpret_cast<PositionDefinition*>(&(definitions->*member));
}

extern "C" void fn_80139220(Class_8045DD44* self) {
    DefinitionTables* definitions = &lbl_8049E5A0;
    char* base = reinterpret_cast<char*>(definitions);

    self->positions = static_cast<PositionPair*>(
        gfHeapManager::alloc(Heaps::StageInstance, self->n0 * sizeof(PositionPair)));
    self->links = static_cast<LinkRecord*>(
        gfHeapManager::alloc(Heaps::StageInstance, self->n2 * sizeof(LinkRecord)));
    self->shapes = static_cast<ShapeRecord*>(
        gfHeapManager::alloc(Heaps::StageInstance, self->n4 * sizeof(ShapeRecord)));

    PositionDefinition* position = reinterpret_cast<PositionDefinition*>(TableAddress<char>(base + 0x118).get() - 0x118);
    int positionOffset;
    int i;
    i = 0;
    positionOffset = 0;
    for (; i < self->n0; ++i) {
        *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + positionOffset) = position->f4;
        *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + positionOffset + 4) = position->f8;
        ++position;
        positionOffset += 8;
    }

    u16 zero;
    char* linkDefinitions = reinterpret_cast<char*>(&definitions->links);
    s16 unlinked;
    LinkRecord* link;
    u16 k;
    k = 0;
    unlinked = -1;
    zero = 0;
    while (k < self->n2) {
        u16 a, b;
        link = reinterpret_cast<LinkRecord*>(
            reinterpret_cast<char*>(self->links) + ((k << 4) & 0xFFFF0));
        self->fn_80138F20(k, &a, &b);
        link->a = a;
        link->b = b;
        link->c = unlinked;
        link->d = unlinked;
        link->e = unlinked;
        link->f = unlinked;
        link->g = *reinterpret_cast<u16*>(linkDefinitions + k * 0x1c + 2);
        ++k;
        link->h = zero;
    }

    f32 positiveHalf;
    f32 negativeHalf;
    char* positionDefinitions;
    char* shapeDefinitions;
    ShapeDefinition* shape;
    u32 offset;
    u16 j;
    negativeHalf = lbl_805A2A9C;
    positionDefinitions = TableAddress<char>(base + 0x118).get() - 0x118;
    positiveHalf = lbl_805A2AA0;
    shapeDefinitions = reinterpret_cast<char*>(&definitions->shapes);
    j = 0;
    while (j < self->n4) {
        const u32 index = j;
        offset = index * sizeof(ShapeRecord);
        u32 definitionOffset = (index << 5) & 0x1FFFE0;
        shape = reinterpret_cast<ShapeDefinition*>(shapeDefinitions + definitionOffset);

        SHAPE_AT_OFFSET(offset).s24 = shape->a2;
        SHAPE_AT_OFFSET(offset).s26 = shape->a4;
        SHAPE_AT_OFFSET(offset).w0 = shape->a6;
        SHAPE_AT_OFFSET(offset).w2 = shape->a8;
        SHAPE_AT_OFFSET(offset).w6 = 0;
        SHAPE_AT_OFFSET(offset).wa = 0;
        SHAPE_AT_OFFSET(offset).we = 0;
        SHAPE_AT_OFFSET(offset).w12 = 0;
        SHAPE_AT_OFFSET(offset).f14 = shape->fc;
        SHAPE_AT_OFFSET(offset).f18 = shape->f10;
        SHAPE_AT_OFFSET(offset).f1c = shape->f14;
        SHAPE_AT_OFFSET(offset).f20 = shape->f18;
        SHAPE_AT_OFFSET(offset).s2a = shape->f1c;

        if (SHAPE_AT_OFFSET(offset).s2a != 0xffff) {
            u16 id = SHAPE_AT_OFFSET(offset).s24;
            if (reinterpret_cast<PositionDefinition*>(positionDefinitions)[id].type == 4) {
                u32 off = (id * 8) & 0x7FFF8;
                *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + off) = negativeHalf;
                *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + off + 4) = positiveHalf;
                *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + off + 8) = positiveHalf;
                *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + off + 12) = positiveHalf;
                *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + off + 16) = negativeHalf;
                *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + off + 20) = positiveHalf;
                *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + off + 24) = positiveHalf;
                *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + off + 28) = positiveHalf;
            } else {
                char* source = positionDefinitions + id * 0x1c;
                u32 off = (id * 8) & 0x7FFF8;
                *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + off) = *reinterpret_cast<f32*>(source + 0x10);
                *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + off + 4) = *reinterpret_cast<f32*>(source + 0x14);
                *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + off + 8) = *reinterpret_cast<f32*>(source + 0x2c);
                *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + off + 12) = *reinterpret_cast<f32*>(source + 0x30);
                *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + off + 16) = *reinterpret_cast<f32*>(source + 0x48);
                *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + off + 20) = *reinterpret_cast<f32*>(source + 0x4c);
                *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + off + 24) = *reinterpret_cast<f32*>(source + 0x64);
                *reinterpret_cast<f32*>(reinterpret_cast<char*>(self->positions) + off + 28) = *reinterpret_cast<f32*>(source + 0x68);
            }
        }
        ++j;
    }
}
#pragma pop

#undef SHAPE_AT_OFFSET
