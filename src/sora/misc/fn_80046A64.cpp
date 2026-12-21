#include <types.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <nw4r/math/math_types.h>

#pragma force_active on

using nw4r::g3d::ResMdl;
using nw4r::g3d::ResNode;
using nw4r::g3d::ResNodeData;
using nw4r::g3d::ResMdlData;
using nw4r::math::MTX34;

struct Transform {
    u32 flags;
    u32 scale[3];
    u32 inverseScale[3];
    u32 matrix[12];
};

struct Callback;
class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1(Transform*, ResMdlData* const&, Callback*);
    virtual void slot2(void*, ResMdlData* const&, Callback*);
    virtual void slot3(MTX34*, ResMdlData* const&, Callback*);
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual Transform* slot12(Transform*, u32);
};

struct Callback {
    Object_vptr_0* object;
    u8 flags;
    u8 pad;
    u16 index;
};

struct WorldTransform {
    MTX34* matrix;
    Vec3f* scale;
    u32* flags;
};

extern "C" {
extern char lbl_8042B6B8[];
extern const f32 lbl_805A17E8;
u8* fn_8018ECCC(const ResMdl*, const char*);
char* fn_801A4D9C();
void fn_80192BC8(ResNodeData**, Transform*);
void fn_80192D64(ResNodeData**, Transform*);
void fn_801EC184(const MTX34*, MTX34*);
u32 fn_801A85D8(MTX34*, Vec3f*, const MTX34*, const Vec3f*, u32, const Transform*);
u32 fn_801A926C(MTX34*, Vec3f*, const MTX34*, const Vec3f*, u32, const Transform*);
u32 fn_801A9E0C(MTX34*, Vec3f*, const MTX34*, const Vec3f*, u32, const Transform*);
}

static inline u32 getNodeIndex(const ResNodeData* node) {
    return node ? node->m_nodeIndex : 0;
}

static inline u32 getMatrixIndex(const ResNodeData* node) {
    return node ? *reinterpret_cast<const u32*>(reinterpret_cast<const char*>(node) + 0x10) : 0;
}

static inline u32 getBillboardMode(const ResNodeData* node) {
    return node ? *reinterpret_cast<const u32*>(reinterpret_cast<const char*>(node) + 0x18) : 0;
}

extern "C" void fn_80046A64(MTX34* mats, u32* ids, u8* cmd, const MTX34* initial,
                            const ResMdl* model, Object_vptr_0* anim, Callback* cb,
                            u32 flags, s8* state, Vec3f* vecs, u32* outFlags) {
    Transform block;
    s32 identity[3];
    WorldTransform world;
    ResNodeData* node;
    ResMdlData* model1;
    ResMdlData* model2;
    ResMdlData* model3;
    ResMdlData* model4;
    u32 flag;
    bool single;
    u32* scratch;
    s32 off;
    u32 matrixIndex;
    s32 parentOff;
    ResNodeData* parent;
    u32 parentId;
    u32* matrixFlags;
    u32 parentIndex;
    u32 dst;
    Transform* result = 0;
    u32 index;
    s8 prev;
    MTX34* dstMat;
    Vec3f* dstVec;
    MTX34* parentMat;
    Vec3f* parentVec;
    u32 parentFlags;

    if (cmd == 0) {
        cmd = fn_8018ECCC(model, lbl_8042B6B8);
        if (cmd == 0) {
            return;
        }
    }

    flag = (flags >> 27) & 1;
    single = *reinterpret_cast<const s32*>(reinterpret_cast<const char*>(model->ptr()) + 0x48) == 1;
    if (state[0] >= 2) {
        vecs->m_z = lbl_805A17E8;
        vecs->m_y = lbl_805A17E8;
        vecs->m_x = lbl_805A17E8;
        fn_801EC184(initial, mats);
    }
    scratch = reinterpret_cast<u32*>(fn_801A4D9C());
    off = 0;
    if (state[0] >= 2) {
        ids[0] = flags;
    }

    while (*cmd != 1) {
        if (*cmd == 2) {
            index = (cmd[1] << 8) + cmd[2];
            prev = state[index];
            if (prev < 2) {
                if (cb != 0) {
                    ResMdlData* data = model->ptr();
                    if (index == cb->index && (cb->flags & 2)) {
                        model1 = data;
                        identity[0] = 1;
                        identity[1] = 1;
                        identity[2] = 1;
                        cb->object->slot2(identity, model1, cb);
                    }
                }
                cmd += 5;
                continue;
            }

            parentIndex = (cmd[3] << 8) + cmd[4];
            node = model->GetResNode(index).ptr();
            matrixIndex = getMatrixIndex(node);
            parentOff = *reinterpret_cast<const s32*>(reinterpret_cast<const char*>(node) + 0x5c);
            parentId = 0;
            parent = parentOff ? reinterpret_cast<ResNodeData*>(reinterpret_cast<char*>(node) + parentOff) : 0;
            if (parent != 0) {
                parentId = getNodeIndex(parent);
            }
            scratch[off++] = matrixIndex;
            parentFlags = ids[parentIndex];
            dstMat = &mats[matrixIndex];
            dstVec = &vecs[index];
            parentMat = &mats[parentIndex];
            parentVec = &vecs[parentId];

            if (anim != 0) {
                result = anim->slot12(&block, getNodeIndex(node));
            }
            if (anim == 0 || result->flags == 0) {
                fn_80192D64(&node, &block);
                result = &block;
            }
            if (index != 0 && flag != 0) {
                if (result != &block) {
                    block = *result;
                    result = &block;
                }
                block.flags |= 0x200;
                fn_80192BC8(&node, &block);
            }
            if (cb != 0) {
                if (result != &block) {
                    block = *result;
                    result = &block;
                }
                ResMdlData* data = model->ptr();
                if (index == cb->index && (cb->flags & 1)) {
                    model2 = data;
                    cb->object->slot1(&block, model2, cb);
                }
            }

            if (single) {
                matrixFlags = &ids[matrixIndex];
                ids[matrixIndex] = fn_801A9E0C(dstMat, dstVec, parentMat, parentVec, parentFlags, result);
            } else if (result->flags & 0x400) {
                matrixFlags = &ids[matrixIndex];
                ids[matrixIndex] = fn_801A926C(dstMat, dstVec, parentMat, parentVec, parentFlags, result);
            } else {
                matrixFlags = &ids[matrixIndex];
                ids[matrixIndex] = fn_801A85D8(dstMat, dstVec, parentMat, parentVec, parentFlags, result);
            }
            u32 nodeFlags = getBillboardMode(node);
            *matrixFlags = (*matrixFlags & 0xffffff00) | nodeFlags;
            if (nodeFlags != 0) {
                *outFlags |= 2;
            }

            if (cb != 0) {
                ResMdlData* data = model->ptr();
                if (index == cb->index && (cb->flags & 2)) {
                    world.matrix = dstMat;
                    world.scale = dstVec;
                    world.flags = matrixFlags;
                    model3 = data;
                    cb->object->slot2(&world, model3, cb);
                }
            }
            state[index] = 1;
            cmd += 5;
            if (prev == 2) {
                break;
            }
        } else {
            index = (cmd[1] << 8) + cmd[2];
            parentIndex = (cmd[3] << 8) + cmd[4];
            scratch[off++] = index;
            ids[index] = ids[parentIndex];
            fn_801EC184(&mats[parentIndex], &mats[index]);
            vecs[index] = vecs[parentIndex];
            cmd += 5;
        }
    }

    if (cb != 0) {
        ResMdlData* data = model->ptr();
        if (cb->flags & 4) {
            model4 = data;
            cb->object->slot3(mats, model4, cb);
        }
    }
}
