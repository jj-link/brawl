#include <types.h>
#include <nw4r/g3d/g3d_resmat.h>
#pragma force_active on

struct Image {
    char pad[0x18];
    u32 flags;
};

struct Palette {
    char pad[0x10];
    s32 offset;
    char pad14[4];
    u32 value;
    u16 size;
};

struct Data {
    s32 nameOffset;
    s32 paletteOffset;
    Image* image;
    Palette* palette;
    s32 index;
    u32 extra;
    u32 a;
    u32 b;
    u32 c;
    u32 d;
    f32 scale;
    u32 e;
    u8 f;
    u8 g;
};

struct Name { void* p; Name(void* x) : p(x) {} };
static inline Name imageName(Data* d) {
    if (d->nameOffset != 0)
        return Name((char*)d + d->nameOffset - 4);
    return Name(0);
}

static inline Name paletteName(Data* d) {
    if (d->paletteOffset != 0)
        return Name((char*)d + d->paletteOffset - 4);
    return Name(0);
}

typedef nw4r::g3d::ResTexObjData ImageList;

struct PaletteList {
    u32 flags;
    GXTlutObj entries[8];
};

struct ImageHandle {
    ImageList* ptr;
};

struct PaletteHandle {
    PaletteList* ptr;
};

extern "C" {
Image* fn_8018D45C(void*, void**);
Palette* fn_8018D37C(void*, void**);
void fn_80192A44(Image**, u32*, u16*, u16*, u32*, f32*, f32*, u8*);
void fn_80192B00(Image**, u32*, u16*, u16*, u32*, f32*, f32*, u8*);
void fn_801F28F0(void*, u32, u16, u16, u32, u32, u32, u8);
void fn_801F2AFC(void*, u32, u16, u16, u32, u32, u32, u8, u32);
void fn_801F2B44(void*, u32, u32, f32, f32, f32, u8, u8, u32);
void fn_801F3004(void*, void*, u32, u16);
}

static inline PaletteList* bindPalette(Data* p, PaletteHandle* h, Palette* palette) {
    p->palette = palette;
    return h->ptr;
}

static inline GXTlutObj* paletteSlot(PaletteList* list, s32 index) {
    if (list != 0 && index >= 0 && index <= 7)
        return &list->entries[index];
    return 0;
}

static inline GXTlutObj* paletteSlot(s32 index, PaletteHandle* handle, PaletteList*& list) {
    list = handle->ptr;
    return paletteSlot(list, index);
}

static inline void* paletteContents(char* palette, s32 offset) {
    if (offset != 0)
        return palette + offset;
    return 0;
}

static inline void* paletteContents(char* palette) {
    return paletteContents(palette, *(s32*)(palette + 0x10));
}

extern "C" s32 fn_801923F0(
    Data** self,
    void* arg,
    ImageHandle* images,
    PaletteHandle* palettes
) {
    s32 result = 1;
    Name nameTmp = imageName(*self);
    Data* data = *self;
    void* name;
    Image* imageHandle;
    void* pname;
    u32 imageValue;
    u32 palValue;
    f32 y;
    f32 x;
    u32 value;
    u16 height;
    u16 width;
    u8 format;

    if (data->image == 0) {
        name = nameTmp.p;
        Image* image = fn_8018D45C(arg, &name);
        if (image != 0 &&
            ((*self)->paletteOffset == 0 || (image->flags & 1))) {
            imageHandle = image;
            ImageList* list = images->ptr;
            void* entry;
            Data* p = *self;
            p->image = image;
            s32 index = p->index;

            if (list != 0 && index >= 0 && index <= 7) {
                entry = &list->m_texObjs[index];
            } else {
                entry = 0;
            }

            if ((*self)->paletteOffset != 0) {
                fn_80192B00(
                    &imageHandle, &value, &width, &height, &palValue, &x, &y,
                    &format
                );
                fn_801F2AFC(
                    entry, value, width, height, palValue, p->a, p->b, format,
                    p->extra
                );
            } else {
                fn_80192A44(
                    &imageHandle, &value, &width, &height, &imageValue, &x, &y,
                    &format
                );
                fn_801F28F0(
                    entry, value, width, height, imageValue, p->a, p->b,
                    format
                );
            }

            fn_801F2B44(
                entry, p->c, p->d, x, y, p->scale, p->f, p->g, p->e
            );

            s32 flagIndex = p->index;
            if (list != 0 && flagIndex >= 0 && flagIndex <= 7) {
                list->_0 |= 1 << flagIndex;
            }
        } else {
            result = 0;
        }
    }

    data = *self;
    if (data->palette == 0) {
        Name paletteTmp = paletteName(data);

        if (paletteTmp.p != 0) {
            pname = paletteTmp.p;
            char* palette = (char*)fn_8018D37C(arg, &pname);
            if (palette != 0) {
                void* entry;
                Data* p = *self;
                self = reinterpret_cast<Data**>(palettes->ptr);
                p->palette = (Palette*)palette;
                PaletteList* list = reinterpret_cast<PaletteList*>(self);

                s32 index = p->index;
                if (list != 0 && index >= 0 && index <= 7) {
                    entry = &list->entries[index];
                } else {
                    entry = 0;
                }

                s32 relative = *(s32*)(palette + 0x10);
                u16 paletteSize = *(u16*)(palette + 0x1C);
                u32 paletteValue = *(u32*)(palette + 0x18);
                void* contents = relative ? palette + relative : 0;
                fn_801F3004(entry, contents, paletteValue, paletteSize);

                s32 paletteFlagIndex = p->index;
                if (list != 0 && paletteFlagIndex >= 0 &&
                    paletteFlagIndex <= 7) {
                    list->flags |= 1 << paletteFlagIndex;
                }
            } else {
                result = 0;
            }
        }
    }

    return result;
}
