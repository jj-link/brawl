#include <types.h>
#include <mt/mt_matrix.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <gr/ground.h>

#pragma force_active on

class CollisionGround : public Ground {
public:
    virtual bool isEnableCalcCollision();
};

struct Self {
    char pad0[0x4e];
    u16 nodeIdx;
    u16 mtxIdx;
    char pad1[2];
    u8 : 4;
    u8 posFlag : 1;
    u8 : 3;
    CollisionGround* ground;
    Matrix* matrix;
};

extern "C" void fn_80113A84(const Self* self, Matrix* out) {
    if (self->posFlag == 1) {
        Matrix* m = self->matrix;
        if (m != 0) {
            *out = *m;
            return;
        }
    }
    {
        s32 result = 0;
        if (self->ground != 0 && self->ground->isEnableCalcCollision()) {
            nw4r::g3d::ScnMdlSimple* model = self->ground->m_sceneModels[self->nodeIdx];
            u16 idx = self->mtxIdx;
            if (idx != 0xffff) {
                result = model->GetScnMtxPos(out, nw4r::g3d::ScnObj::MTX_WORLD, idx);
            }
        }
        if (result == 0) {
            out->setIdentity();
        }
    }
}
