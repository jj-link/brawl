#include <types.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_LinkList.h>
#pragma force_active on

using nw4r::math::MTX34;
using nw4r::ut::LinkList;

extern "C" {
void fn_801EC8B4(Mtx out, f32 x, f32 y, f32 z);
void fn_801EC5DC(Mtx out, s8 axis, f32 angle);
void fn_801EC1B8(const Mtx a, const Mtx b, Mtx out);
void fn_801EC868(const Mtx in, Mtx out, f32 x, f32 y, f32 z);
extern f32 lbl_805A30B4;
extern f32 lbl_805A30B8;
extern const f32 lbl_805A30BC;
}

struct DrawInfo {
    char pad00[4];
    MTX34 viewMtx;
    char pad34[0x10];
    union {
        struct { f32 scaleX, scaleY; };
        nw4r::math::_VEC2 scale;
    };
    f32 alpha;
    union {
        u8 flags;
        struct {
            u8 directMtx : 1;
            u8 influenceAlpha : 1;
            u8 applyScale : 1;
            u8 calculateHidden : 1;
            u8 other : 4;
        } bits;
    };
};

struct PaneEntry {
    virtual void slot0();
    virtual void slot1();
    virtual void calculateMtx(DrawInfo&);
};

typedef LinkList<PaneEntry, 4> ChildList;

struct Pane : PaneEntry {
    nw4r::ut::LinkListNode link;
    Pane* parent;
    ChildList children;
    char pad1C[0x10];
    f32 translationX;
    f32 translationY;
    f32 translationZ;
    f32 rotationX;
    f32 rotationY;
    f32 rotationZ;
    union {
        struct { f32 scaleX, scaleY; };
        nw4r::math::_VEC2 scale;
    };
    char pad4C[8];
    MTX34 localMtx;
    MTX34 globalMtx;
    u8 alpha;
    u8 globalAlpha;
    u8 padB6;
    u8 flags;
};

union ScaleComponent {
    u32 word;
    f32 value;
};

static inline u8 multiplyAlpha(u8 alpha, f32 opacity) {
    return static_cast<u8>(static_cast<s32>(static_cast<f32>(alpha) * opacity));
}

extern "C" void fn_80182CA4(Pane* pane, DrawInfo* drawInfo) {
    MTX34 mtxB;
    MTX34 mtxA;
    MTX34 rotation;
    ScaleComponent scaleY;
    ScaleComponent scaleX;

    u8 flags = pane->flags;
    if ((flags & 1) || drawInfo->bits.calculateHidden) {
        scaleX.word = *reinterpret_cast<const u32*>(&pane->scaleX);
        scaleY.word = *reinterpret_cast<const u32*>(&pane->scaleY);

        if (drawInfo->bits.applyScale && (flags & 4)) {
            scaleX.value *= drawInfo->scaleX;
            scaleY.value *= drawInfo->scaleY;
        }

        fn_801EC8B4(mtxA.mtx, scaleX.value, scaleY.value, lbl_805A30B4);
        fn_801EC5DC(rotation.mtx, 'x', lbl_805A30B8 * pane->rotationX);
        fn_801EC1B8(rotation.mtx, mtxA.mtx, mtxB.mtx);
        fn_801EC5DC(rotation.mtx, 'y', lbl_805A30B8 * pane->rotationY);
        fn_801EC1B8(rotation.mtx, mtxB.mtx, mtxA.mtx);
        fn_801EC5DC(rotation.mtx, 'z', lbl_805A30B8 * pane->rotationZ);
        fn_801EC1B8(rotation.mtx, mtxA.mtx, mtxB.mtx);
        fn_801EC868(mtxB.mtx, pane->localMtx.mtx, pane->translationX,
                    pane->translationY, pane->translationZ);

        Pane* parent = pane->parent;
        if (parent) {
            fn_801EC1B8(parent->globalMtx.mtx, pane->localMtx.mtx, pane->globalMtx.mtx);
        } else if (drawInfo->bits.directMtx) {
            pane->globalMtx = pane->localMtx;
        } else {
            fn_801EC1B8(drawInfo->viewMtx.mtx, pane->localMtx.mtx, pane->globalMtx.mtx);
        }

        if (drawInfo->bits.influenceAlpha && pane->parent) {
            pane->globalAlpha = multiplyAlpha(pane->alpha, drawInfo->alpha);
        } else {
            pane->globalAlpha = pane->alpha;
        }

        f32 savedAlpha = drawInfo->alpha;
        bool savedInfluence = static_cast<bool>(drawInfo->bits.influenceAlpha);
        s32 modulateChildren = 0;
        if ((pane->flags & 2) && pane->alpha != 0xFF) {
            modulateChildren = 1;
        }
        if (modulateChildren) {
            f32 alpha = lbl_805A30BC * (savedAlpha * static_cast<f32>(pane->alpha));
            drawInfo->flags |= 0x40;
            drawInfo->alpha = alpha;
        }

        for (ChildList::Iterator it = pane->children.GetBeginIter();
             it != pane->children.GetEndIter(); ++it) {
            it->calculateMtx(*drawInfo);
        }
        if (modulateChildren) {
            drawInfo->alpha = savedAlpha;
            drawInfo->bits.influenceAlpha = savedInfluence;
        }
    }
}