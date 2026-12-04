#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_matrix.h>
#pragma force_active on

extern "C" {
void* fn_80111BB8(void*, void*, unsigned long);
char* fn_80111BD4(void*, void*, int);
extern f32 lbl_805A2938;
extern f32 lbl_805A293C;
}

#pragma opt_strength_reduction off
#pragma opt_propagation off
extern "C" void fn_801132C4(void* obj, Matrix* matrix) {
    u16 count;
    char* base = (char*)obj;
    f32* pos = (f32*)fn_80111BB8(*(void**)(base + 0x30), obj, 0);
    f32* out = (f32*)fn_80111BD4(*(void**)(base + 0x30), obj, 0);
    count = *(u16*)(base + 0x4c);

    f32 mna[2];
    f32 mxa[2];

    if (count) {
        Vec3f fout;
        f32 y = pos[1];
        f32 x = pos[0];
        Vec3f fin(x, y, lbl_805A2938);
        matrix->mulPos(&fin, &fout);
        pos += 2;

        f32 y1;
        f32 x1;
        double y0 = fout.m_y;
        double x0 = fout.m_x;
        out[0] = x0;
        out[1] = y0;
        out += 2;
        y1 = out[-1];
        x1 = out[-2];
        out[0] = x1;
        out[1] = y1;
        out += 2;

        mxa[0] = x1;
        mxa[1] = y1;
        mna[0] = x1;
        mna[1] = y1;
    }

    unsigned int i = 1;
    if (count > 1) {
        f32 z = lbl_805A2938;
        register f32 mn, mx, d0, v, d2;
        register f32* mnp = mna;
        register f32* mxp = mxa;

        asm { psq_l mn, 0(mnp), 0, 0 }
        asm { psq_l mx, 0(mxp), 0, 0 }

        for (; i < count;) {
            Vec3f lout;
            f32 ly = pos[1];
            f32 lx = pos[0];
            Vec3f lin(lx, ly, z);
            matrix->mulPos(&lin, &lout);
            pos += 2;
            ++i;
            f32 ly1;
            f32 lx1;
            double ly0 = lout.m_y;
            double lx0 = lout.m_x;
            out[0] = lx0;
            out[1] = ly0;
            f32* next = out + 2;
            ly1 = next[-1];
            lx1 = next[-2];
            next[0] = lx1;
            next[1] = ly1;

            register f32* vp = out;
            asm { psq_l v, 0(vp), 0, 0 }
            asm { ps_sub d0, mn, v }
            asm { ps_sub d2, mx, v }
            asm { ps_sel mn, d0, v, mn }
            asm { ps_sel mx, d2, mx, v }
            asm { psq_st mn, 0(mnp), 0, 0 }
            asm { psq_st mx, 0(mxp), 0, 0 }
            out += 4;
        }
    }

    mna[0] -= lbl_805A293C;
    mna[1] -= lbl_805A293C;
    mxa[0] += lbl_805A293C;
    mxa[1] += lbl_805A293C;

    *(f32*)(base + 0x10) = mna[0];
    *(f32*)(base + 0x14) = mna[1];
    *(f32*)(base + 0x18) = mxa[0];
    *(f32*)(base + 0x1c) = mxa[1];
    *(f32*)(base + 0x20) = mna[0];
    *(f32*)(base + 0x24) = mna[1];
    *(f32*)(base + 0x28) = mxa[0];
    *(f32*)(base + 0x2c) = mxa[1];
    *(u8*)(base + 0x54) |= 2;
}
