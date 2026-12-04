#pragma force_active on

#include <types.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/g3d/g3d_resmat.h>

struct LoaderRes {
    u8 pad00[0x10];
    s32 relative;
    u8 pad14[4];
    u32 value;
    u16 size;
};

extern "C" s32 fn_801AFF4C(nw4r::g3d::ScnMdl::CopiedMatAccess*, s32);
extern "C" s32 fn_801AFF94(nw4r::g3d::ScnMdl::CopiedMatAccess*, s32);
extern "C" void* fn_8018D3F0(void*, s32);
extern "C" void* fn_8018D310(void*, s32);
extern "C" void* fn_80190DC8(s32*, s32);
extern "C" void fn_80192B00(void*, s32*, u16*, u16*, s32*, float*, float*, u8*);
extern "C" void fn_80192A44(void*, s32*, u16*, u16*, s32*, float*, float*, u8*);
extern "C" void fn_801F3004(void*, const void*, s32, s32);
extern "C" void fn_801F302C(void*, s32);
extern "C" void fn_801F2AFC(void*, s32, u16, u16, s32, s32, s32, u8, s32);
extern "C" void fn_801F2FB0(void*, s32);
extern "C" s32 fn_801F2D3C(void*);
extern "C" s32 fn_801F2D48(void*);
extern "C" void fn_801F28F0(void*, s32, u16, u16, s32, s32, s32, u8);

inline void applyLoader(const LoaderRes* loader, void* tex) {
    s32 offset = loader->relative;
    u16 size = loader->size;
    u32 value = loader->value;
    s32 mask = offset == 0 ? 0 : -1;
    u32 address = (u32)((const u8*)loader + offset);
    mask = address & mask;
    fn_801F3004(tex, (const void*)mask, value, size);
}

extern "C" void fn_800B7224(u8* self, u32 idx, s32 arg2, void* source) {
    nw4r::g3d::ScnMdl::CopiedMatAccess mat(
        *(nw4r::g3d::ScnMdl**)(self + 0x0C), idx
    );
    void* resource;
    s32 resTexObj;
    s32 copiedTexObj;
    float yA;
    float xA;
    s32 formatA;
    s32 fileA;
    float yB;
    float xB;
    s32 formatB;
    s32 fileB;
    u16 heightA;
    u16 widthA;
    u16 heightB;
    u16 widthB;
    u8 specialA;
    u8 specialB;
    s32 a;
    s32 b;

    resTexObj = fn_801AFF4C(&mat, 0);
    void* tex = ((nw4r::g3d::ResTexObj*)&resTexObj)->GetTexObj(GX_TEXMAP0);
    resource = 0;

    if (source == 0) {
        source = (void*)((char*)self + 4);
    }

    resource = fn_8018D3F0(source, arg2);

    if (*(u32*)((u8*)resource + 0x18) & 1) {
        const LoaderRes* loader = (const LoaderRes*)fn_8018D310(source, arg2);
        copiedTexObj = fn_801AFF94(&mat, 0);
        void* tex2 = fn_80190DC8(&copiedTexObj, 0);

        fn_80192B00(
            &resource, &fileA, &widthA, &heightA, &formatA,
            &xA, &yA, &specialA
        );

        applyLoader(loader, tex2);

        fn_801F302C(tex2, 0);
        fn_801F2AFC(
            tex, fileA, widthA, heightA, formatA, 0, 0, specialA, 0
        );
        fn_801F2FB0(tex, 0);
        fn_801AFF94(&mat, 0);
        fn_801AFF4C(&mat, 0);
    } else {
        fn_80192A44(
            &resource, &fileB, &widthB, &heightB, &formatB,
            &xB, &yB, &specialB
        );

        a = fn_801F2D3C(tex);
        b = fn_801F2D48(tex);
        fn_801F28F0(
            tex, fileB, widthB, heightB, formatB, a, b, specialB
        );
        fn_801AFF4C(&mat, 0);
    }
}
