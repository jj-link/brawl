#include <types.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#pragma force_active on

extern "C" {
void* fn_8018D174(void*, int);
void* fn_8018D3F0(void*, const char*);
void* fn_8018D310(void*, const char*);
int fn_801AFF4C(nw4r::g3d::ScnMdl::CopiedMatAccess*, int);
int fn_801AFF94(nw4r::g3d::ScnMdl::CopiedMatAccess*, int);
void* fn_80190DC8(int*, int);
void fn_80192A44(void**, void**, u16*, u16*, int*, int*, int*, u8*);
void fn_80192B00(void**, void**, u16*, u16*, int*, int*, int*, u8*);
void fn_801F3004(void*, void*, int, u16);
void fn_801F302C(void*, int);
void fn_801F2AFC(GXTexObj*, void*, u16, u16, int, int, int, u8, int);
void fn_801F2FB0(GXTexObj*, int);
void fn_801F2C48(GXTexObj*, void*);
void fn_801F2C74(GXTexObj*, int, int);
}

struct Entry {
    char pad[16];
    s16 a;
    s16 b;
};

struct Self {
    char pad[4];
    void** files;
    void* file;
    Entry* entries;
};

struct Access : nw4r::g3d::ScnMdl::CopiedMatAccess {
    int extra;

    Access(nw4r::g3d::ScnMdl* scn, u32 id)
        : nw4r::g3d::ScnMdl::CopiedMatAccess(scn, id) {}
};

struct Palette {
    char pad[16];
    u32 offset;
    char pad2[4];
    int format;
    u16 count;
};

inline void* getData(Palette* pal, s32 off) {
    s32 mask = off == 0 ? 0 : -1;
    u32 address = (u32)((char*)pal + off);
    mask = address & mask;
    return (void*)mask;
}

extern "C" void fn_80064FA0(
    Self* self,
    nw4r::g3d::ScnMdl* scn,
    int index,
    const char* matName,
    const char* texName,
    void* file,
    int flag
) {
    if (((Entry*)((char*)self->entries + index * 16))->a >= 0) {
        void* res;
        nw4r::g3d::ResMdl mdl(
            fn_8018D174(
                &self->files[((Entry*)((char*)self->entries + index * 16))->b],
                0
            )
        );
        Access access(scn, mdl.GetResMat(matName).ref().m_id);
        int resTex = fn_801AFF4C(&access, 0);
        GXTexObj* tex = ((nw4r::g3d::ResTexObj*)&resTex)->GetTexObj(GX_TEXMAP0);
        res = 0;
        if (!file)
            file = self->file;
        res = fn_8018D3F0(file, texName);
        if (*(u32*)((char*)res + 0x18) & 1) {
            Palette* pal = (Palette*)fn_8018D310(file, texName);
            int resPal = fn_801AFF94(&access, 0);
            void* tlut = fn_80190DC8(&resPal, 0);
            u8 mip;
            int y, x, format;
            u16 height, width;
            void* image;
            fn_80192B00(&res, &image, &width, &height, &format, &x, &y, &mip);
            u32 offset = pal->offset;
            u16 count = pal->count;
            int palFormat = pal->format;
            fn_801F3004(tlut, getData(pal, offset), palFormat, count);
            fn_801F302C(tlut, 0);
            fn_801F2AFC(tex, image, width, height, format, 0, 0, mip, 0);
            fn_801F2FB0(tex, 0);
            if (flag)
                fn_801F2C74(tex, 0, 0);
            fn_801AFF94(&access, 0);
            fn_801AFF4C(&access, 0);
        } else {
            u8 mip;
            int y, x, format;
            u16 height, width;
            void* image;
            fn_80192A44(&res, &image, &width, &height, &format, &x, &y, &mip);
            fn_801F2C48(tex, image);
            if (flag)
                fn_801F2C74(tex, 0, 0);
            fn_801AFF4C(&access, 0);
        }
    }
}
