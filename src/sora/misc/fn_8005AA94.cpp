#include <types.h>
#include <mt/mt_matrix.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <nw4r/ut/ut_algorithm.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

extern "C" {
extern unsigned char lbl_8040ABC0[];
extern unsigned char lbl_8040AC08[];
int fn_801AAF90(void*, int, Matrix*);
}

struct Holder {
    char pad[0x1c];
    nw4r::g3d::ScnObj* obj;
    char pad20[2];
    unsigned short index;
};

struct Expand {
    char pad[0xe8];
    nw4r::g3d::ScnMdlSimple* model;
};

inline bool valid(float& x) {
    bool r = true;
    if (((*(unsigned int*)&x >> 23) & 255) == 255) r = false;
    return r;
}

extern float lbl_805A18E4;

extern "C" void fn_8005AA94(const Holder* self, Matrix* matrix) {
    int result = 0;
    nw4r::g3d::ScnObj* obj = self->obj;
    if (!obj) {
        matrix->setIdentity();
    } else {
        bool isSimple = false;
        if (obj) {
            const void* type = lbl_8040ABC0;
            if (obj->IsDerivedFrom((int*)&type)) isSimple = true;
        }
        nw4r::g3d::ScnMdlSimple* simple = isSimple ? (nw4r::g3d::ScnMdlSimple*)obj : 0;
        if (simple) {
            result = simple->GetScnMtxPos(matrix, nw4r::g3d::ScnObj::MTX_WORLD, self->index);
        } else {
            bool isExpand = false;
            nw4r::g3d::ScnObj* obj2 = self->obj;
            if (obj2) {
                const void* type2 = lbl_8040AC08;
                if (obj2->IsDerivedFrom((int*)&type2)) isExpand = true;
            }
            Expand* expand = isExpand ? (Expand*)obj2 : 0;
            if (expand) {
                result = expand->model->GetScnMtxPos(matrix, nw4r::g3d::ScnObj::MTX_WORLD, self->index);
            } else {
                result = fn_801AAF90(self->obj, 1, matrix);
            }
        }
    }
    if (result) {
        float x;
        for (int i = 0; i < 12; ++i) {
            float magnitude = (float)(double)nw4r::ut::Abs(matrix->a[i]);
            if (magnitude > lbl_805A18E4) return;
            x = matrix->a[i];
            if (!valid(x)) return;
        }
    }
}
