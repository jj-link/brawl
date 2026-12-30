#include <types.h>
#include <nw4r/ut/ut_Color.h>
#pragma force_active on

namespace {

struct MaterialList {
    u8 header[12];
    u32 offsets[1];
};

struct ResourceSet {
    u8 reserved[8];
    const MaterialList* materials;
};

struct WindowResource {
    u8 pane[0x4C];
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;
    u8 frameCount;
    u8 padding[3];
    u32 contentOffset;
    u32 frameTableOffset;
};

struct WindowContent {
    u32 colors[4];
    u16 material;
    u8 texCoordCount;
    u8 padding;
};

struct WindowFrame {
    u16 material;
    u8 flip;
};

struct Frame {
    u8 flip;
    void* material;
};

struct Window {
    void** vtable;
    u8 base[0x24];
    void* material;
    u8 pane[0xA8];
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;
    nw4r::ut::Color colors[4];
    u8 texCoordCount;
    void* texCoords;
    Frame* frames;
    u8 frameCount;
};

}

extern "C" {
void fn_80182760(void*, const void*, const ResourceSet*);
void fn_801845C8(void*);
void __dt__Q34nw4r2ut5ColorFv(void*, int);
void __construct_array(void*, void (*)(void*), void (*)(void*, int), unsigned long, int);
void fn_8018C19C(void*);
void fn_8018C1FC(void*, u8);
void fn_8018C368(void*, const void*, u8);
void* fn_801880B0(void*, const void*, const ResourceSet*);
void* fn_80204E5C(int, int);

extern void* lbl_80465854[];
extern int lbl_805A0508;
}

namespace {

inline void* constructMaterial(void* storage, const void* data, const ResourceSet* resources) {
    if (storage)
        return fn_801880B0(storage, data, resources);
    return storage;
}

}

extern "C" void* fn_801856C8(Window* self, const WindowResource* resource, const ResourceSet* resources) {
    fn_80182760(self, resource, resources);
    self->vtable = lbl_80465854;

    nw4r::ut::Color* colors = self->colors;
    __construct_array(colors, fn_801845C8, __dt__Q34nw4r2ut5ColorFv, 4, 4);
    fn_8018C19C(colors + 4);

    const u8* bytes = (const u8*)resource;
    int n;
    const u32* offsets;
    const WindowContent* content;
    f32 bottom, top, right, left;
    u32 color3;
    u32 color2;
    u32 color1;
    u32 color0;
    const MaterialList* materials;
    u8 count;

    content = (const WindowContent*)(bytes + resource->contentOffset);
    left = resource->left;
    color0 = content->colors[0];
    count = content->texCoordCount;
    right = resource->right;
    top = resource->top;
    bottom = resource->bottom;
    color1 = content->colors[1];
    color2 = content->colors[2];
    color3 = content->colors[3];
    materials = resources->materials;
    self->left = left;
    offsets = materials->offsets;
    self->right = right;
    self->top = top;
    self->bottom = bottom;
    self->colors[0] = color0;
    self->colors[1] = color1;
    self->colors[2] = color2;
    self->colors[3] = color3;

    if (count != 0) {
        n = 8;
        if (count <= 8)
            n = count;
        fn_8018C1FC(&self->texCoordCount, n);
        if (self->texCoordCount != 0)
            fn_8018C368(&self->texCoordCount, content + 1, n);
    }

    void* material = fn_80204E5C(lbl_805A0508, 0x5C);
    if (material) {
        material = constructMaterial(material, (const u8*)resources->materials + offsets[content->material],
                                     resources);
        self->material = material;
    }

    u8 frameCount = resource->frameCount;
    self->frameCount = 0;
    self->frames = 0;
    if (frameCount) {
        self->frames = (Frame*)fn_80204E5C(lbl_805A0508, frameCount * sizeof(Frame));
        if (self->frames) {
            u8 count = resource->frameCount;
            int i = 0;
            self->frameCount = count;
            u32 offset = resource->frameTableOffset;
            const u32* table = (const u32*)(bytes + offset);
            for (; i < self->frameCount; ++i) {
                const WindowFrame* frame = (const WindowFrame*)(bytes + table[i]);
                self->frames[i].flip = frame->flip;
                self->frames[i].material = 0;
                material = fn_80204E5C(lbl_805A0508, 0x5C);
                if (material) {
                    material = constructMaterial(material, (const u8*)resources->materials + offsets[frame->material],
                                                 resources);
                    self->frames[i].material = material;
                }
            }
        }
    }
    return self;
}
