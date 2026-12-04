#include <nw4r/math/math_types.h>

extern "C" const float lbl_805A2FC8;
#pragma force_active on
inline void set(float* o,float a,float b,float c,float d,float e,float f,float g,float h,float i,float j,float k,float l) {
o[0]=a;o[1]=b;o[2]=c;o[3]=d;o[4]=e;o[5]=f;o[6]=g;o[7]=h;o[8]=i;o[9]=j;o[10]=k;o[11]=l;
}
inline void setP(float* o,float p8,float p11,float p10,float p3,float p5,float p9,float p7,float p6,float p4,float p2,float p1,float p0) {
o[8]=p8;o[11]=p11;o[10]=p10;o[3]=p3;o[5]=p5;o[9]=p9;o[7]=p7;o[6]=p6;o[4]=p4;o[2]=p2;o[1]=p1;o[0]=p0;
}
inline void setQ(float* o,float q8,float q9,float q10,float q11,float q4,float q5,float q6,float q7,float q0,float q1,float q2,float q3) {
o[8]=q8;o[9]=q9;o[10]=q10;o[11]=q11;o[4]=q4;o[5]=q5;o[6]=q6;o[7]=q7;o[0]=q0;o[1]=q1;o[2]=q2;o[3]=q3;
}
extern "C" void fn_80179A38(float* o,int mode,const nw4r::math::MTX34* matrix,float x,float y,float sx,float sy,float h) {
const float* m = matrix->a;
switch (mode) {
case 0: {
float tx=sx*x, ty=sy*((y+h)-lbl_805A2FC8), yy=sy*h;
set(o,m[0]*sx,m[1]*yy,m[2]*sx,x+(-m[0]*tx-m[1]*ty),
m[4]*sx,m[5]*yy,m[6]*sx,y+(-m[4]*tx-m[5]*ty),
m[8]*sx,m[9]*yy,m[10]*sx,-m[8]*tx-m[9]*ty);
break;
}
case 1: default: {
float tx=sx*x,ty=sy*y;
set(o,m[0]*sx,m[2]*sy,m[1]*sx,x+(-m[0]*tx-m[2]*ty),
m[4]*sx,m[6]*sy,m[5]*sx,-m[4]*tx-m[6]*ty,
m[8]*sx,m[10]*sy,m[9]*sx,(-m[8]*tx-m[10]*ty)-y);
break;
}
}}
