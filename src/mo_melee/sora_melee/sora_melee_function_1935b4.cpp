#pragma force_active on
#pragma fp_contract off
#include <so/so_module_accesser.h>
#include <mt/mt_vector.h>
#include <math.h>
extern "C" void fn_8003DC64(Vec2f*, float, Vec2f*);

extern "C" float fn_27_1935B4(soModuleAccesser* self, float f) {
 Vec2f b;
 Vec2f a;
 a.m_x = 0.0f;
 (void)1.17549435e-38f;
 (void)1.0e-5f;
 (void)57.29578f;
 a.m_y = 1.0f;
 if (self->getGroundModule().isTouch((grCollStatus::TouchMask)4, 0))
  a=self->getGroundModule().getTouchNormal((grCollStatus::TouchMask)4,0);
 else if(self->getGroundModule().isTouch((grCollStatus::TouchMask)2,0))
  a=self->getGroundModule().getTouchNormal((grCollStatus::TouchMask)2,0);
 fn_8003DC64(&a,0.017453292f*(90.0f*f),&b);
 double y=b.m_y;
 double x=b.m_x;
 float t=f*(float)atan2(x,y);
 float res=57.29578f*t;
 unsigned int id=self->getModelModule().getCorrectNodeId(0x12e);
 if(id!=0xffffffff) {
  Vec3f v(res,0.0f,0.0f);
  self->getModelModule().setNodeRotate(id,&v);
 }
 return res;
}
