#include <types.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

using nw4r::math::VEC2;

class Class_8046585C {
public:
    virtual void fn_801858D0();
    virtual int fn_80187CEC(int, unsigned int);
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual int slot1(int, u8);

    char pad[0x38];
    u32 flags;
};

struct Size {
    f32 width, height;
    Size() {}
    Size(f32 w, f32 h) : width(w), height(h) {}
    Size(const Size& o) : width(o.width), height(o.height) {}
};

struct Frame {
    u8 textureFlip;
    Object_vptr_0* pMaterial;
};

struct WindowFrameSize {
    f32 l, r, t, b;
};

struct Window {
    char pad[0x4c];
    Size mSize;
};

struct TextureFlipInfo {
    u8 coords[4][2];
    u8 idx[2];
};

extern "C" int fn_8018C3FC(u32*, u8);
extern "C" Size fn_8018ACEC(Object_vptr_0*, u8);
extern "C" void fn_8018C4B8(int, u8);
extern "C" void fn_8018CAFC(const VEC2&, const Size&, u8, VEC2*, u32*, u8);

extern TextureFlipInfo lbl_80465818[];
extern f32 lbl_805A30F8;

#define GetTextureSize fn_8018ACEC

inline TextureFlipInfo& GetTexutreFlipInfo(u8 textureFlip) {
    return lbl_80465818[textureFlip];
}

inline void GetLTTexCoord(VEC2* texCds, const Size& polSize, const Size& texSize, u8 textureFlip) {
    TextureFlipInfo& flipInfo = GetTexutreFlipInfo(textureFlip);
    const int ix = flipInfo.idx[0];
    const int iy = flipInfo.idx[1];
    const VEC2 tSz(texSize.width, texSize.height);

    texCds[0][ix] = texCds[2][ix] = flipInfo.coords[0][ix];
    texCds[0][iy] = texCds[1][iy] = flipInfo.coords[0][iy];
    texCds[3][ix] = texCds[1][ix] = flipInfo.coords[0][ix] + polSize.width / ((flipInfo.coords[1][ix] - flipInfo.coords[0][ix]) * tSz[ix]);
    texCds[3][iy] = texCds[2][iy] = flipInfo.coords[0][iy] + polSize.height / ((flipInfo.coords[2][iy] - flipInfo.coords[0][iy]) * tSz[iy]);
}

inline void GetRTTexCoord(VEC2* texCds, const Size& polSize, const Size& texSize, u8 textureFlip) {
    TextureFlipInfo& flipInfo = GetTexutreFlipInfo(textureFlip);
    const int ix = flipInfo.idx[0];
    const int iy = flipInfo.idx[1];
    const VEC2 tSz(texSize.width, texSize.height);

    texCds[1][ix] = texCds[3][ix] = flipInfo.coords[1][ix];
    texCds[1][iy] = texCds[0][iy] = flipInfo.coords[1][iy];
    texCds[2][ix] = texCds[0][ix] = flipInfo.coords[1][ix] + polSize.width / ((flipInfo.coords[0][ix] - flipInfo.coords[1][ix]) * tSz[ix]);
    texCds[2][iy] = texCds[3][iy] = flipInfo.coords[1][iy] + polSize.height / ((flipInfo.coords[3][iy] - flipInfo.coords[1][iy]) * tSz[iy]);
}

inline void GetRBTexCoord(VEC2* texCds, const Size& polSize, const Size& texSize, u8 textureFlip) {
    TextureFlipInfo& flipInfo = GetTexutreFlipInfo(textureFlip);
    const int ix = flipInfo.idx[0];
    const int iy = flipInfo.idx[1];
    const VEC2 tSz(texSize.width, texSize.height);

    texCds[3][ix] = texCds[1][ix] = flipInfo.coords[3][ix];
    texCds[3][iy] = texCds[2][iy] = flipInfo.coords[3][iy];
    texCds[0][ix] = texCds[2][ix] = flipInfo.coords[3][ix] + polSize.width / ((flipInfo.coords[2][ix] - flipInfo.coords[3][ix]) * tSz[ix]);
    texCds[0][iy] = texCds[1][iy] = flipInfo.coords[3][iy] + polSize.height / ((flipInfo.coords[1][iy] - flipInfo.coords[3][iy]) * tSz[iy]);
}

inline void GetLBTexCoord(VEC2* texCds, const Size& polSize, const Size& texSize, u8 textureFlip) {
    TextureFlipInfo& flipInfo = GetTexutreFlipInfo(textureFlip);
    const int ix = flipInfo.idx[0];
    const int iy = flipInfo.idx[1];
    const VEC2 tSz(texSize.width, texSize.height);

    texCds[2][ix] = texCds[0][ix] = flipInfo.coords[2][ix];
    texCds[2][iy] = texCds[3][iy] = flipInfo.coords[2][iy];
    texCds[1][ix] = texCds[3][ix] = flipInfo.coords[2][ix] + polSize.width / ((flipInfo.coords[3][ix] - flipInfo.coords[2][ix]) * tSz[ix]);
    texCds[1][iy] = texCds[0][iy] = flipInfo.coords[2][iy] + polSize.height / ((flipInfo.coords[0][iy] - flipInfo.coords[2][iy]) * tSz[iy]);
}

extern "C" void fn_80186D6C(Window* self, const VEC2& basePt, const Frame* frames,
                            const WindowFrameSize& frameSize, u8 alpha) {
    u32 vtxColors[4];
    vtxColors[0] = 0xFFFFFFFF;
    vtxColors[1] = 0xFFFFFFFF;
    vtxColors[2] = 0xFFFFFFFF;
    vtxColors[3] = 0xFFFFFFFF;
    VEC2 texCds[4];
    Size polSize;
    polSize.width = lbl_805A30F8;
    polSize.height = lbl_805A30F8;

    const int bModVtxCol = fn_8018C3FC(0, alpha);

    if (frames[0].pMaterial->flags >> 28) {
        const int bUseVtxCol = frames[0].pMaterial->slot1(bModVtxCol, alpha);
        polSize = Size(frameSize.l, frameSize.t);
        GetLTTexCoord(texCds, polSize, GetTextureSize(frames[0].pMaterial, 0), frames[0].textureFlip);
        fn_8018C4B8(bUseVtxCol, 1);
        fn_8018CAFC(basePt, polSize, 1, texCds, bUseVtxCol ? vtxColors : 0, alpha);
    }

    if (frames[6].pMaterial->flags >> 28) {
        const int bUseVtxCol = frames[6].pMaterial->slot1(bModVtxCol, alpha);
        polSize = Size(self->mSize.width - frameSize.l - frameSize.r, frameSize.t);
        GetLTTexCoord(texCds, polSize, GetTextureSize(frames[6].pMaterial, 0), frames[6].textureFlip);
        fn_8018C4B8(bUseVtxCol, 1);
        fn_8018CAFC(VEC2(basePt.x + frameSize.l, basePt.y), polSize, 1, texCds, bUseVtxCol ? vtxColors : 0, alpha);
    }

    if (frames[1].pMaterial->flags >> 28) {
        const int bUseVtxCol = frames[1].pMaterial->slot1(bModVtxCol, alpha);
        polSize = Size(frameSize.r, frameSize.t);
        GetRTTexCoord(texCds, polSize, GetTextureSize(frames[1].pMaterial, 0), frames[1].textureFlip);
        fn_8018C4B8(bUseVtxCol, 1);
        fn_8018CAFC(VEC2(basePt.x + self->mSize.width - frameSize.r, basePt.y), polSize, 1, texCds, bUseVtxCol ? vtxColors : 0, alpha);
    }

    if (frames[5].pMaterial->flags >> 28) {
        const int bUseVtxCol = frames[5].pMaterial->slot1(bModVtxCol, alpha);
        polSize = Size(frameSize.r, self->mSize.height - frameSize.t - frameSize.b);
        GetRTTexCoord(texCds, polSize, GetTextureSize(frames[5].pMaterial, 0), frames[5].textureFlip);
        fn_8018C4B8(bUseVtxCol, 1);
        fn_8018CAFC(VEC2(basePt.x + self->mSize.width - frameSize.r, basePt.y + frameSize.t), polSize, 1, texCds, bUseVtxCol ? vtxColors : 0, alpha);
    }

    if (frames[3].pMaterial->flags >> 28) {
        const int bUseVtxCol = frames[3].pMaterial->slot1(bModVtxCol, alpha);
        polSize = Size(frameSize.r, frameSize.b);
        GetRBTexCoord(texCds, polSize, GetTextureSize(frames[3].pMaterial, 0), frames[3].textureFlip);
        fn_8018C4B8(bUseVtxCol, 1);
        fn_8018CAFC(VEC2(basePt.x + self->mSize.width - frameSize.r, basePt.y + self->mSize.height - frameSize.b), polSize, 1, texCds, bUseVtxCol ? vtxColors : 0, alpha);
    }

    if (frames[7].pMaterial->flags >> 28) {
        const int bUseVtxCol = frames[7].pMaterial->slot1(bModVtxCol, alpha);
        polSize = Size(self->mSize.width - frameSize.l - frameSize.r, frameSize.b);
        GetRBTexCoord(texCds, polSize, GetTextureSize(frames[7].pMaterial, 0), frames[7].textureFlip);
        fn_8018C4B8(bUseVtxCol, 1);
        fn_8018CAFC(VEC2(basePt.x + frameSize.l, basePt.y + self->mSize.height - frameSize.b), polSize, 1, texCds, bUseVtxCol ? vtxColors : 0, alpha);
    }

    if (frames[2].pMaterial->flags >> 28) {
        const int bUseVtxCol = frames[2].pMaterial->slot1(bModVtxCol, alpha);
        polSize = Size(frameSize.l, frameSize.b);
        GetLBTexCoord(texCds, polSize, GetTextureSize(frames[2].pMaterial, 0), frames[2].textureFlip);
        fn_8018C4B8(bUseVtxCol, 1);
        fn_8018CAFC(VEC2(basePt.x, basePt.y + self->mSize.height - frameSize.b), polSize, 1, texCds, bUseVtxCol ? vtxColors : 0, alpha);
    }

    if (frames[4].pMaterial->flags >> 28) {
        const int bUseVtxCol = frames[4].pMaterial->slot1(bModVtxCol, alpha);
        polSize = Size(frameSize.l, self->mSize.height - frameSize.t - frameSize.b);
        GetLBTexCoord(texCds, polSize, GetTextureSize(frames[4].pMaterial, 0), frames[4].textureFlip);
        fn_8018C4B8(bUseVtxCol, 1);
        fn_8018CAFC(VEC2(basePt.x, basePt.y + frameSize.t), polSize, 1, texCds, bUseVtxCol ? vtxColors : 0, alpha);
    }
}
