#pragma force_active on
#include <types.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <revolution/MTX/mtx.h>

struct DrawCommand {
    u8 opcode;
    u8 materialHigh;
    u8 materialLow;
    u8 shapeHigh;
    u8 shapeLow;
    u8 nodeHigh;
    u8 nodeLow;
    u8 priority;
};

struct OutRec {
    f32 f;
    s16 b7;
    s16 idx;
    s16 a;
    s16 b;
};

struct Arg4Data {
    u8 pad[4];
    u8* ptr;
};

extern "C" unsigned char* fn_801A4DAC(void);

extern "C" unsigned char* fn_801A6378(
    s32* outCount, const nw4r::g3d::ResMdl* mdl, const Mtx* base, const DrawCommand* src, const Arg4Data* a4
) {
    OutRec* p;
    s32 count;
    unsigned char* dst;

    count = 0;
    dst = fn_801A4DAC();
    p = (OutRec*)dst;

    while (src->opcode != 1) {
        u32 idx = __rlwimi((u32)src->nodeLow, (u32)src->nodeHigh, 8, 16, 23);
        const nw4r::g3d::ResNodeData* node = mdl->GetResNode((int)idx).ptr();
        s32 flag;

        if (a4 == 0 || a4->ptr == 0) {
            flag = (node != 0) ? ((s32)(*(const u32*)&node->_32[4] >> 8) & 1) : 0;
        } else {
            s32 off = (node != 0) ? node->m_nodeIndex : 0;
            flag = (*(u8*)(a4->ptr + off) != 0);
        }

        if (flag) {
            u32 a_val = (u32)src->materialHigh << 8;
            a_val |= src->materialLow;
            p->idx = (s16)idx;
            u8 b_hi = src->shapeLow;
            u8 b_insert = src->shapeHigh;
            u16 b_val =
                (s16)__rlwimi((u32)b_hi, (u32)b_insert, 8, 16, 23);
            p->a = (s16)a_val;
            p->b = b_val;
            s32 matrixIndex = node ? *(const u32*)&node->_32[0] : 0;
            p->f = base[matrixIndex][2][3];
            p->b7 = src->priority;
            ++count;
            p++;
        }

        ++src;
    }

    *outCount = count;
    return dst;
}