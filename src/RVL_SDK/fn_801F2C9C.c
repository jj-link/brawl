#include <types.h>
#include <revolution/GX/GXTexture.h>
#pragma force_active on

typedef struct {
    u32 modePad : 28;
    u32 wrapT : 2;
    u32 wrapS : 2;
    u32 mode1;
    u32 imagePad : 12;
    u32 height : 10;
    u32 width : 10;
    u32 addressPad : 8;
    u32 address : 24;
    u32 user;
    GXTexFmt format;
    u8 reserved[7];
    u8 flags;
} TexObj;

void fn_801F2C9C(const GXTexObj *obj, void **data, u16 *width, u16 *height,
                 GXTexFmt *format, GXTexWrapMode *wrapS, GXTexWrapMode *wrapT, GXBool *mipmap) {
    const TexObj *tex = (const TexObj *)obj;

    *data = (void *)(tex->address << 5);
    *width = tex->width + 1;
    *height = tex->height + 1;
    *format = tex->format;
    *wrapS = (GXTexWrapMode)tex->wrapS;
    *wrapT = (GXTexWrapMode)tex->wrapT;
    *mipmap = tex->flags & 1;
}
