#include <types.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

namespace grp6048 {
struct VEC2 {
    f32 x, y;
    VEC2() {}
    VEC2(f32 fx, f32 fy) : x(fx), y(fy) {}
    operator f32*() { return &x; }
    operator const f32*() const { return &x; }
};
struct Size {
    f32 width, height;
    Size() {}
    Size(f32 w, f32 h) : width(w), height(h) {}
};
struct WindowFrameSize {
    f32 l, r, t, b;
};
struct Color {
    u32 rgba;
    Color() {}
    Color(u32 v) : rgba(v) {}
};
struct TextureFlipInfo {
    u8 coords[4][2];
    u8 idx[2];
};
class Class_8046585C {
public:
    virtual void fn_801858D0();
    virtual bool fn_80187CEC(bool, u8);

    char pad[0x38];
    u32 flags;
};
struct Frame {
    u8 textureFlip;
    Class_8046585C* pMaterial;
};
struct Window {
    char pad[0x4c];
    Size mSize;
};
extern "C" {
bool fn_8018C3FC(Color*, u8);
void fn_8018C4B8(bool, u8);
void fn_8018ACEC(Size*, Class_8046585C*, u8);
void fn_8018CAFC(const VEC2&, const Size&, u8, const VEC2 (*)[4], const Color*, u8);
extern TextureFlipInfo lbl_80465818[];
}
static inline TextureFlipInfo& GetTextureFlipInfo(u8 flip) {
    return lbl_80465818[flip];
}
static inline void GetLTFrameSize(VEC2* pPt, Size* pSize, const VEC2& basePt, const Size& windSize, const WindowFrameSize& frameSize) {
    *pPt = basePt;
    pSize->width = windSize.width - frameSize.r;
    pSize->height = frameSize.t;
}
static inline void GetLTTexCoord(VEC2* texCds, const Size& polSize, const Size& texSize, u8 frameIdx) {
    TextureFlipInfo& flipInfo = GetTextureFlipInfo(frameIdx);
    int ix = flipInfo.idx[0];
    int iy = flipInfo.idx[1];
    const VEC2 tSz(texSize.width, texSize.height);

    texCds[0][ix] = texCds[2][ix] = flipInfo.coords[0][ix];
    texCds[0][iy] = texCds[1][iy] = flipInfo.coords[0][iy];
    texCds[3][ix] = texCds[1][ix] = flipInfo.coords[0][ix] + polSize.width / ((flipInfo.coords[1][ix] - flipInfo.coords[0][ix]) * tSz[ix]);
    texCds[3][iy] = texCds[2][iy] = flipInfo.coords[0][iy] + polSize.height / ((flipInfo.coords[2][iy] - flipInfo.coords[0][iy]) * tSz[iy]);
}
static inline void GetRTFrameSize(VEC2* pPt, Size* pSize, const VEC2& basePt, const Size& windSize, const WindowFrameSize& frameSize) {
    *pPt = VEC2(basePt.x + windSize.width - frameSize.r, basePt.y);
    pSize->width = frameSize.r;
    pSize->height = windSize.height - frameSize.b;
}
static inline void GetRTTexCoord(VEC2* texCds, const Size& polSize, const Size& texSize, u8 frameIdx) {
    TextureFlipInfo& flipInfo = GetTextureFlipInfo(frameIdx);
    int ix = flipInfo.idx[0];
    int iy = flipInfo.idx[1];
    const VEC2 tSz(texSize.width, texSize.height);

    texCds[1][ix] = texCds[3][ix] = flipInfo.coords[1][ix];
    texCds[1][iy] = texCds[0][iy] = flipInfo.coords[1][iy];
    texCds[2][ix] = texCds[0][ix] = flipInfo.coords[1][ix] + polSize.width / ((flipInfo.coords[0][ix] - flipInfo.coords[1][ix]) * tSz[ix]);
    texCds[2][iy] = texCds[3][iy] = flipInfo.coords[1][iy] + polSize.height / ((flipInfo.coords[3][iy] - flipInfo.coords[1][iy]) * tSz[iy]);
}
static inline void GetRBFrameSize(VEC2* pPt, Size* pSize, const VEC2& basePt, const Size& windSize, const WindowFrameSize& frameSize) {
    *pPt = VEC2(basePt.x + frameSize.l, basePt.y + windSize.height - frameSize.b);
    pSize->width = windSize.width - frameSize.l;
    pSize->height = frameSize.b;
}
static inline void GetRBTexCoord(VEC2* texCds, const Size& polSize, const Size& texSize, u8 frameIdx) {
    TextureFlipInfo& flipInfo = GetTextureFlipInfo(frameIdx);
    int ix = flipInfo.idx[0];
    int iy = flipInfo.idx[1];
    const VEC2 tSz(texSize.width, texSize.height);

    texCds[3][ix] = texCds[1][ix] = flipInfo.coords[3][ix];
    texCds[3][iy] = texCds[2][iy] = flipInfo.coords[3][iy];
    texCds[0][ix] = texCds[2][ix] = flipInfo.coords[3][ix] + polSize.width / ((flipInfo.coords[2][ix] - flipInfo.coords[3][ix]) * tSz[ix]);
    texCds[0][iy] = texCds[1][iy] = flipInfo.coords[3][iy] + polSize.height / ((flipInfo.coords[1][iy] - flipInfo.coords[3][iy]) * tSz[iy]);
}
static inline void GetLBFrameSize(VEC2* pPt, Size* pSize, const VEC2& basePt, const Size& windSize, const WindowFrameSize& frameSize) {
    *pPt = VEC2(basePt.x, basePt.y + frameSize.t);
    pSize->width = frameSize.l;
    pSize->height = windSize.height - frameSize.t;
}
static inline void GetLBTexCoord(VEC2* texCds, const Size& polSize, const Size& texSize, u8 frameIdx) {
    TextureFlipInfo& flipInfo = GetTextureFlipInfo(frameIdx);
    int ix = flipInfo.idx[0];
    int iy = flipInfo.idx[1];
    const VEC2 tSz(texSize.width, texSize.height);

    texCds[2][ix] = texCds[0][ix] = flipInfo.coords[2][ix];
    texCds[2][iy] = texCds[3][iy] = flipInfo.coords[2][iy];
    texCds[1][ix] = texCds[3][ix] = flipInfo.coords[2][ix] + polSize.width / ((flipInfo.coords[3][ix] - flipInfo.coords[2][ix]) * tSz[ix]);
    texCds[1][iy] = texCds[0][iy] = flipInfo.coords[2][iy] + polSize.height / ((flipInfo.coords[0][iy] - flipInfo.coords[2][iy]) * tSz[iy]);
}
extern "C" void fn_80186048(Window* self, const VEC2& basePt, const Frame& frame, const WindowFrameSize& frameSize, u8 alpha) {
    if ((frame.pMaterial->flags >> 28) == 0) {
        return;
    }
    bool bUseVtxCol = frame.pMaterial->fn_80187CEC(fn_8018C3FC(0, alpha), alpha);
    fn_8018C4B8(bUseVtxCol, 1);

    Size texSize;
    fn_8018ACEC(&texSize, frame.pMaterial, 0);
    const Color vtxColors[4] = {0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF};
    VEC2 texCds[1][4];
    VEC2 polPt;
    Size polSize(0.0f, 0.0f);

    GetLTFrameSize(&polPt, &polSize, basePt, self->mSize, frameSize);
    GetLTTexCoord(texCds[0], polSize, texSize, 0);
    fn_8018CAFC(polPt, polSize, 1, texCds, bUseVtxCol ? vtxColors : 0, alpha);

    GetRTFrameSize(&polPt, &polSize, basePt, self->mSize, frameSize);
    GetRTTexCoord(texCds[0], polSize, texSize, 1);
    fn_8018CAFC(polPt, polSize, 1, texCds, bUseVtxCol ? vtxColors : 0, alpha);

    GetRBFrameSize(&polPt, &polSize, basePt, self->mSize, frameSize);
    GetRBTexCoord(texCds[0], polSize, texSize, 4);
    fn_8018CAFC(polPt, polSize, 1, texCds, bUseVtxCol ? vtxColors : 0, alpha);

    GetLBFrameSize(&polPt, &polSize, basePt, self->mSize, frameSize);
    GetLBTexCoord(texCds[0], polSize, texSize, 2);
    fn_8018CAFC(polPt, polSize, 1, texCds, bUseVtxCol ? vtxColors : 0, alpha);
}
}

namespace grpB {
using nw4r::math::VEC2;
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
extern "C" TextureFlipInfo lbl_80465818[];
#define GetTextureSize fn_8018ACEC
inline void SetPt(VEC2& d, f32 x, f32 y) { VEC2 v(x, y); d = v; }
inline void SetPtR(VEC2& d, f32 y, f32 x) { VEC2 v(x, y); d = v; }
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
extern "C" void fn_80186628(Window* self, const VEC2& basePt, const Frame* frames,
                            const WindowFrameSize& frameSize, u8 alpha) {
    u32 vtxColors[4];
    vtxColors[0] = 0xFFFFFFFF;
    vtxColors[1] = 0xFFFFFFFF;
    vtxColors[2] = 0xFFFFFFFF;
    vtxColors[3] = 0xFFFFFFFF;
    VEC2 texCds[4];
    VEC2 pos;
    Size polSize;
    polSize.width = 0.0f;
    polSize.height = 0.0f;

    const int bModVtxCol = fn_8018C3FC(0, alpha);

    if (frames[0].pMaterial->flags >> 28) {
        const int bUseVtxCol = frames[0].pMaterial->slot1(bModVtxCol, alpha);
        pos = basePt;
        polSize.width = self->mSize.width - frameSize.r; polSize.height = frameSize.t;
        GetLTTexCoord(texCds, polSize, GetTextureSize(frames[0].pMaterial, 0), frames[0].textureFlip);
        fn_8018C4B8(bUseVtxCol, 1);
        fn_8018CAFC(pos, polSize, 1, texCds, bUseVtxCol ? vtxColors : 0, alpha);
    }

    if (frames[1].pMaterial->flags >> 28) {
        const int bUseVtxCol = frames[1].pMaterial->slot1(bModVtxCol, alpha);
        SetPt(pos, basePt.x + self->mSize.width - frameSize.r, basePt.y);
        polSize.width = frameSize.r; polSize.height = self->mSize.height - frameSize.b;
        GetRTTexCoord(texCds, polSize, GetTextureSize(frames[1].pMaterial, 0), frames[1].textureFlip);
        fn_8018C4B8(bUseVtxCol, 1);
        fn_8018CAFC(pos, polSize, 1, texCds, bUseVtxCol ? vtxColors : 0, alpha);
    }

    if (frames[3].pMaterial->flags >> 28) {
        const int bUseVtxCol = frames[3].pMaterial->slot1(bModVtxCol, alpha);
        { f32 py = basePt.y + self->mSize.height - frameSize.b; f32 px = basePt.x + frameSize.l; SetPt(pos, px, py); }
        polSize.width = self->mSize.width - frameSize.l; polSize.height = frameSize.b;
        GetRBTexCoord(texCds, polSize, GetTextureSize(frames[3].pMaterial, 0), frames[3].textureFlip);
        fn_8018C4B8(bUseVtxCol, 1);
        fn_8018CAFC(pos, polSize, 1, texCds, bUseVtxCol ? vtxColors : 0, alpha);
    }

    if (frames[2].pMaterial->flags >> 28) {
        const int bUseVtxCol = frames[2].pMaterial->slot1(bModVtxCol, alpha);
        SetPtR(pos, basePt.y + frameSize.t, basePt.x);
        polSize.width = frameSize.l; polSize.height = self->mSize.height - frameSize.t;
        GetLBTexCoord(texCds, polSize, GetTextureSize(frames[2].pMaterial, 0), frames[2].textureFlip);
        fn_8018C4B8(bUseVtxCol, 1);
        fn_8018CAFC(pos, polSize, 1, texCds, bUseVtxCol ? vtxColors : 0, alpha);
    }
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
    polSize.width = 0.0f;
    polSize.height = 0.0f;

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
}
