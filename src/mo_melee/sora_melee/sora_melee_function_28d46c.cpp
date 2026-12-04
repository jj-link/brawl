#pragma force_active on
#include <nw4r/math/math_types.h>
#include <mt/mt_common.h>
#include <revolution/MTX/vec.h>
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
extern "C" const float lbl_27_rodata_4610[];
#define V1(n) virtual void n##x();
#define V2(n) V1(n##a) V1(n##b)
#define V4(n) V2(n##a) V2(n##b)
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
struct Mod { char pad[4]; V4(a) V1(b) virtual float f7(void*, int, int); virtual int f8(void*, int, int); };
struct Raw { int a; int b; }; extern Raw lbl_27_bss_71C8;
class O297C { public: V2(a) virtual int* f4(int); };
class O3474 { public: V16(a) V4(b) V2(c) V1(cx) virtual void f25(void*, void*); V16(e) V1(f0) V1(f1) V1(f2) virtual void f45(void*, void*); };
class O2AAC { public: V4(a) V1(b0) virtual void f7(int, int); };
class O19CC { public: V4(a) V4(b) V4(c) V4(d) V2(e) V1(c0) virtual void f21(int, int); };
class O3AB4 { public: V2(a) V1(b0) virtual int f5(); };
class O3A68 { public: V2(a) V4(b) V4(c) V1(d0) V1(d1) virtual void f14(int, int, int); };
static inline nw4r::math::VEC3* MyScale(nw4r::math::VEC3* pOut, const nw4r::math::VEC3* pIn, f32 s) {
    LocalScale((const Vec*)pIn, (Vec*)pOut, s);
    return pOut;
}
extern "C" void fn_27_28D46C(void* self, float* tgt, float farg0) {
    float* rd=(float*)lbl_27_rodata_4610; char* s=(char*)self;
    float a=((Mod*)&lbl_27_bss_71C8)->f7(s+0xCC,0xD50,0);
    if(a>rd[0]) { float speed=rd[1]*tgt[1]; tgt[1]=mtSqrtf(speed*a); } else tgt[1]=rd[0];
    float b=((Mod*)&lbl_27_bss_71C8)->f7(s+0xCC,0xD50,0);
    float t2=rd[35]*b;
    if(t2>((Mod*)&lbl_27_bss_71C8)->f7(s+0xCC,0xD51,0)) t2=((Mod*)&lbl_27_bss_71C8)->f7(s+0xCC,0xD51,0);
    t2=t2*rd[36];
    float g=rd[37]*((Mod*)&lbl_27_bss_71C8)->f7(s+0xCC,0xD6B,0);
    if(g>rd[3])g=rd[3];
    g *= rd[23]+rd[21]*t2;
    float low=rd[3]-farg0;
    if(low<rd[0])low=rd[0];
    tgt[0]=tgt[0]*(g*farg0+low);
    int* p=((O297C*)(s+0x297C))->f4(8);
    if(*p&0x800)tgt[0]=rd[0];
    ((O3474*)(s+0x3474))->f25(tgt,s+0xCC);
    float z=((Mod*)&lbl_27_bss_71C8)->f7(s+0xCC,0xD4E,0);
    float y=((Mod*)&lbl_27_bss_71C8)->f7(s+0xCC,0xD4D,0);
    float x=((Mod*)&lbl_27_bss_71C8)->f7(s+0xCC,0xD4C,0);
    nw4r::math::VEC3 vec; vec.x=x; vec.y=y; vec.z=z;
    float w=((Mod*)&lbl_27_bss_71C8)->f7(s+0xCC,0xD4F,0);
    MyScale(&vec,&vec,w);
    ((O3474*)(s+0x3474))->f45(&vec,s+0xCC);
    int k=((Mod*)&lbl_27_bss_71C8)->f8(s+0xCC,0x59DC,0);
    ((O2AAC*)(s+0x2AAC))->f7(k,0x1000000A);
    ((O19CC*)(s+0x19CC))->f21(2,0);
    if(((O3AB4*)(s+0x3AB4))->f5()>2)((O3A68*)(s+0x3A68))->f14(2,0,-1);
}
