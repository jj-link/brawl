#include <types.h>
#include <nw4r/math/math_types.h>
#include <nw4r/g3d/g3d_resmdl.h>
#pragma force_active on

using nw4r::math::MTX33;
using nw4r::math::MTX34;
using nw4r::g3d::ResMdl;
using nw4r::g3d::ResNodeData;
using nw4r::g3d::ResNode;

extern "C" {
void fn_801D76BC(void*, u32);
void fn_801D7AE4(s32);
u8* fn_801A4DC4();
void fn_8015D8B4(void*, const void*, u32);
u32 fn_801D7AD8();
void fn_801E0CC0();
void fn_8015D8BC(void*, const void*, u32);
void fn_801EC158(MTX34*);
void fn_801EC184(const MTX34*, MTX34*);
void fn_801EC1B8(const MTX34*, const MTX34*, MTX34*);
void fn_801EC284(const MTX34*, const MTX34*, MTX34*, u32);
u32 fn_801EC41C(const MTX34*, MTX34*);
void fn_801EC514(const MTX34*, MTX34*);
void fn_80162798(MTX33*, const MTX34*);
void fn_801627CC(MTX33*, const MTX34*);
}

static inline nw4r::g3d::ResCommon<char> GetExtraResource(ResNodeData* node)
{
    char* data = (char*)node;
    s32 relative = *(s32*)(data + 0x60);
    if (relative != 0)
        return nw4r::g3d::ResCommon<char>(data + relative);
    return nw4r::g3d::ResCommon<char>((void*)0);
}

extern const float lbl_805A3340;

typedef void (*NodeFunc)(MTX34*, const MTX34*, u32, const MTX34*, ResMdl, u32);
extern "C" NodeFunc const lbl_8040AAB8[];

extern "C" void fn_801A4204(
    MTX34* output,
    MTX33* normals,
    const MTX34* matrices,
    u32* flags,
    u32 count,
    const MTX34* transform,
    ResMdl* model,
    MTX34* inverseOutput)
{
    if (count != 0U) {

    MTX34* inputBuffer = (MTX34*)0xE0000000;
    MTX34* matrixBuffer = (MTX34*)0xE0000800;
    MTX33* normalBuffer = (MTX33*)0xE0001000;
    MTX34* inverseBuffer = (MTX34*)0xE0001800;
    MTX34* nextInputBuffer = (MTX34*)0xE0002000;
    MTX34* nextMatrixBuffer = (MTX34*)0xE0002800;
    MTX33* nextNormalBuffer = (MTX33*)0xE0003000;
    MTX34* nextInverseBuffer = (MTX34*)0xE0003800;
    u32 size = (count * 0x30 + 0x1f) & ~0x1f;

    fn_801D76BC(output, size);
    s32 transfers = 1;
    if (normals != 0) {
        transfers = 2;
        fn_801D76BC(normals, (count * 0x24 + 0x1f) & ~0x1f);
        if (inverseOutput != 0) {
            transfers = 3;
            fn_801D76BC(inverseOutput, size);
        }
    }

    MTX34* nodeMatrices;
    nodeMatrices = (MTX34*)fn_801A4DC4();
    fn_801D7AE4(0);
    fn_8015D8B4(inputBuffer, matrices, count <= 40 ? size >> 5 : 60);
    if (count > 20) {
        while (fn_801D7AD8() != 0)
            fn_801E0CC0();
    } else {
        fn_801D7AE4(0);
    }
    const float zero = lbl_805A3340;

    for (u32 offset = 0; offset < count; offset += 40) {
        u32 remaining = count - offset;
        u32 n = remaining;
        u32 matrixBlocks;
        u32 normalBlocks;

        if (remaining > 40) {
            n = 40;
            matrixBlocks = 60;
            normalBlocks = 45;
        } else {
            matrixBlocks = (remaining * 0x30 + 0x1f) >> 5;
            normalBlocks = (remaining * 0x24 + 0x1f) >> 5;
        }

        fn_801D7AE4(transfers);
        if (offset + 40 < count) {
            u32 next = remaining - 40;
            if (next > 40)
                next = 60;
            else
                next = (next * 0x30 + 0x1f) >> 5;
            fn_8015D8B4(nextInputBuffer, matrices + (offset + 40), next);
        }
        if (n > 1)
            fn_801EC284(transform, inputBuffer, matrixBuffer, n);
        else
            fn_801EC1B8(transform, inputBuffer, matrixBuffer);

        MTX34 temporary;
        for (u32 i = 0; i < n; i++) {
            u32 flag = flags[offset + i];
            u32 mode = flag & 0xff;
            if (mode != 0) {
                ResMdl localModel = *model;
                lbl_8040AAB8[flag & 0xff](
                    &matrixBuffer[i], matrices, (flag & 0x20000000) ? 1 : 0,
                    transform, localModel, offset + i);

                char* data = (char*)model->ptr() + 0x40;
                s32 relative = *(s32*)(data + 0x24);
                ResNodeData* node =
                    model->GetResNode((u32)((s32*)(data + relative + 4))[offset + i]).ptr();

                u32 hasExtra = node != 0;
                if (hasExtra) {
                    hasExtra = GetExtraResource(node).IsValid();
                }

                if (hasExtra) {
                    if (fn_801EC41C(&matrices[((int)offset + (int)i)], &temporary) == 1) {
                        fn_801EC1B8(&matrixBuffer[i], &temporary, &nodeMatrices[((int)offset + (int)i)]);
                    } else {
                        fn_801EC158(&nodeMatrices[((int)offset + (int)i)]);
                    }
                }
            } else {
                char* data = (char*)model->ptr() + 0x40;
                s32 relative = *(s32*)(data + 0x24);
                s32 nodeIndex = ((s32*)(data + relative + 4))[offset + i];

                if (nodeIndex >= 0) {
                    ResNodeData* node =
                        model->GetResNode((u32)nodeIndex).ptr();
                    if (node != 0 && (*(u32*)((char*)node + 0x14) & 0x400)) {
                        u32 parentIndex = *(u32*)((char*)node + 0x1c);
                        ResNodeData* parent =
                            model->GetResNode(parentIndex).ptr();
                        u32 matrixIndex =
                            parent ? *(u32*)((char*)parent + 0x10) : 0;
                        fn_801EC1B8(
                            &nodeMatrices[matrixIndex],
                            &matrices[offset + i], &matrixBuffer[i]);
                    }
                }
            }
        }

        fn_8015D8BC(&output[offset], matrixBuffer, matrixBlocks);
        if (normals != 0) {
            MTX34* matrix = matrixBuffer;
            MTX33* normal = normalBuffer;
            MTX34* inverse = inverseBuffer;
            MTX34* inverse2 = inverseBuffer;
            u32 flagOfs = 0;
            for (u32 j = 0; j < n; j++) {
                bool aligned = flags[offset + flagOfs] & 0x20000000;
                if (aligned) {
                    if (inverseOutput != 0) {
                        fn_801EC184(matrix, inverse);
                        inverse->_03 = inverse->_13 = inverse->_23 = zero;
                    }
                    fn_80162798(normal, matrix);
                } else if (inverseOutput != 0) {
                    fn_801EC514(matrix, inverse);
                    fn_80162798(normal, inverse2);
                } else {
                    fn_801627CC(normal, matrix);
                }
                ++matrix;
                ++normal;
                ++flagOfs;
                ++inverse;
                ++inverse2;
            }
        }

        if (normals != 0) {
            fn_8015D8BC(&normals[offset], normalBuffer, normalBlocks);
            if (inverseOutput != 0)
                fn_8015D8BC(&inverseOutput[offset], inverseBuffer, matrixBlocks);
        }

        MTX34* oldInput = inputBuffer;
        MTX34* oldMatrix = matrixBuffer;
        MTX33* oldNormal = normalBuffer;
        MTX34* oldInverse = inverseBuffer;
        inputBuffer = nextInputBuffer;
        matrixBuffer = nextMatrixBuffer;
        normalBuffer = nextNormalBuffer;
        inverseBuffer = nextInverseBuffer;
        nextInputBuffer = oldInput;
        nextMatrixBuffer = oldMatrix;
        nextNormalBuffer = oldNormal;
        nextInverseBuffer = oldInverse;
    }
    }
}