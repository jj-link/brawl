#include <so/ground/so_ground_module_impl.h>
#include <types.h>
#pragma force_active on

extern "C" bool fn_80136610(grCollStatus*, Vec3f*, Vec3f*);

typedef soArray<soGroundShapeImpl> ShapeArray;

struct ShapeArrayRefOwner {
    char padding[0x28];
    ShapeArray& shapes;
};

struct ShapeArrayPtrOwner {
    char padding[0x28];
    ShapeArray* shapes;
};

extern "C" bool fn_27_29770(const ShapeArrayPtrOwner self, Vec3f* pos, Vec3f* out, u32 index) {
    return fn_80136610(self.shapes->at(index).m_collStatus, pos, out);
}
