#include <mt/mt_matrix.h>
#include <mt/mt_vector.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <nw4r/math/math_types.h>

#pragma force_active on

extern const float lbl_46_rodata_134;

extern "C" void fn_801AAF90(void*, int, void*);
extern "C" void fn_801EC868(void*, void*, float, float, float);
extern "C" void fn_801629AC(void*, float, float, float);
extern "C" void fn_801EC1B8(void*, void*, void*);
extern "C" void fn_801AAF04(void*, int, void*);

static inline void makeRotation(void* m, float x, float y, float z) {
    fn_801629AC(m, lbl_46_rodata_134 * x, lbl_46_rodata_134 * y,
                lbl_46_rodata_134 * z);
}

class Class_1F30 {
public:
    virtual void fn_46_61D8();
    virtual void fn_46_6258();
    virtual void fn_46_680C();
    virtual void fn_46_6808();
    virtual void fn_46_6804();
    virtual void fn_46_6800();
    virtual void fn_46_6218(nw4r::g3d::ScnMdlSimple*);
    virtual void fn_46_67E0(float, float, float);
    virtual void fn_46_67F0(float, float, float);
};

extern "C" void fn_46_6258(Class_1F30* self, int kind, void* obj) {
    if (obj != 0) {
        switch (kind) {
        case 1:
            break;
        case 4:
            break;
        case 2: {
            nw4r::g3d::ScnMdlSimple* model =
                static_cast<nw4r::g3d::ScnMdlSimple*>(obj);
            nw4r::math::MTX34 mat48;
            nw4r::math::MTX34 mat18;
            Vec3f v;

            fn_801AAF90(model, 1, &mat48);

            v.m_x = -*(float*)((char*)self + 0x10);
            v.m_y = -*(float*)((char*)self + 0x14);
            v.m_z = -*(float*)((char*)self + 0x18);
            fn_801EC868(&mat48, &mat48, v.m_x, v.m_y, v.m_z);

            makeRotation(&mat18, *(float*)((char*)self + 0x4),
                         *(float*)((char*)self + 0x8),
                         *(float*)((char*)self + 0xc));
            fn_801EC1B8(&mat18, &mat48, &mat48);

            v.m_x = *(float*)((char*)self + 0x10);
            v.m_y = *(float*)((char*)self + 0x14);
            v.m_z = *(float*)((char*)self + 0x18);
            fn_801EC868(&mat48, &mat48, v.m_x, v.m_y, v.m_z);

            fn_801AAF04(model, 1, &mat48);
            break;
        }
        default:
            break;
        }
    }
}
