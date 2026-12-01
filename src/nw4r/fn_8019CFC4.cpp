#include <types.h>
#include <nw4r/math/math_types.h>
#include <revolution/GX.h>
#pragma force_active on
using namespace nw4r::math;
struct Color { unsigned char r,g,b,a; };
struct ColResult { void* vtbl; unsigned long flags; VEC3 a,b; unsigned char pad[0x18]; GXColor color; float value; };
struct WorkBuf { unsigned char pad0[0x20]; int f0x20; unsigned char pad1[0x14]; int f0x38; unsigned char pad2[8]; };
class ColOwner {
public:
virtual void m0() = 0;
virtual void m1() = 0;
virtual void m2() = 0;
virtual void m3() = 0;
virtual void m4() = 0;
virtual void m5() = 0;
virtual void m6() = 0;
virtual void m7() = 0;
virtual void m8() = 0;
virtual void m9() = 0;
virtual void m10() = 0;
virtual void m11() = 0;
virtual void m12() = 0;
virtual void m13() = 0;
virtual void m14() = 0;
virtual void m15() = 0;
virtual void m16() = 0;
virtual void m17() = 0;
virtual void m18() = 0;
virtual void m19() = 0;
virtual void m20() = 0;
virtual void m21() = 0;
virtual void m22() = 0;
virtual void m23() = 0;
virtual void m24() = 0;
virtual void m25() = 0;
virtual void m26() = 0;
virtual void m27() = 0;
virtual void m28() = 0;
virtual void m29() = 0;
virtual void m30() = 0;
virtual ColResult* query(void*,int) = 0;
};
extern "C" void fn_8019C3E8(int*,ColResult*);
extern "C" void fn_801B6008(unsigned int*);
extern "C" void fn_801B601C(void*,const GXColor&);
extern "C" void fn_801B61E0(unsigned int*,float,float,float);
extern "C" void fn_801B6220(unsigned int*,float);
extern "C" void fn_801ED008(const VEC3*,VEC3*);
inline GXColor* CopyColor(GXColor* out, const Color* in) {
out->r=in->r; out->g=in->g; out->b=in->b; out->a=in->a;
return out;
}
extern "C" void fn_8019CFC4(ColOwner* owner,int* arg1,unsigned int* arg2,int arg3) {
 VEC3 vec;
 WorkBuf buf;
 buf.f0x20=-1;
 buf.f0x38=-1;
 ColResult* result=owner->query(&buf,arg3);
 if(result->flags&4) {
 if(arg1) fn_8019C3E8(arg1,result);
 if(arg2) {
 if(result->flags&8) {
 VEC3Sub(&vec,&result->b,&result->a);
 fn_801ED008(&vec,&vec);
 fn_801B6008(arg2);
 GXColor color;
 fn_801B601C(arg2,GXColor(result->color));
 fn_801B61E0(arg2,vec.x,vec.y,vec.z);
 fn_801B6220(arg2,result->value);
 if(!(result->flags&0x10)) *arg2|=0x10;
 if(!(result->flags&0x20)) *arg2|=0x20;
 *arg2|=4;
 } else *arg2&=0xFFFFFFFB;
 }
 } else {
 if(arg1) *arg1&=0xFFFFFFFB;
 if(arg2) *arg2&=0xFFFFFFFB;
 }
}
