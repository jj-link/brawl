#include <types.h>
#pragma force_active on

struct Vec { float x,y,z; };
struct Sub { char pad[0x60]; float x,y,z; };
struct Input { char pad[0x40]; Vec v; char pad2[0x4e]; u8 a,b,c; char pad3[0x2b]; Sub* sub; };
extern "C" {
extern const float lbl_805A2FC4, lbl_805A2FC8, lbl_805A2FD4, lbl_805A2FD8;
void fn_80162384(float*, float*, float);
static inline void setMatrix0(float* out, float a0, float a1, float a2, float a3, float a4, float a5, float a6, float a7, float a8, float a9, float a10, float a11) {
    out[0] = a0;
    out[1] = a1;
    out[2] = a2;
    out[3] = a3;
    out[4] = a4;
    out[5] = a5;
    out[6] = a6;
    out[7] = a7;
    out[8] = a8;
    out[9] = a9;
    out[10] = a10;
    out[11] = a11;
}

void fn_80179644(float* out, Input* in, int mode) {
 Vec v; v.x = in->v.x; v.y = in->v.y; v.z = in->v.z;
 u8 a = in->a;
 if (a) v.x += lbl_805A2FD4 * (float)a;
 u8 b = in->b;
 if (b) v.y += lbl_805A2FD4 * (float)b;
 u8 c = in->c;
 if (c) v.z += lbl_805A2FD4 * (float)c;
 v.x += in->sub->x; v.y += in->sub->y; v.z += in->sub->z;
 float sx = lbl_805A2FC4, cx = lbl_805A2FC8;
 float sy = lbl_805A2FC4, cy = lbl_805A2FC8;
 float sz = lbl_805A2FC4, cz = lbl_805A2FC8;
 switch(mode) {
 case 0:
 if (lbl_805A2FC4 != v.x) fn_80162384(&sx,&cx,lbl_805A2FD8 * -v.x);
 float negx; float sinx = sx; float cosx = cx; negx = -sinx;
 out[0]=lbl_805A2FC8; out[1]=lbl_805A2FC4; out[2]=lbl_805A2FC4; out[3]=lbl_805A2FC4;
 out[4]=lbl_805A2FC4; out[5]=cosx; out[6]=negx; out[7]=lbl_805A2FC4;
 out[8]=lbl_805A2FC4; out[9]=sinx; out[10]=cosx; out[11]=lbl_805A2FC4;
 break;
 case 1:
 if (lbl_805A2FC4 != v.y) fn_80162384(&sy,&cy,lbl_805A2FD8 * -v.y);
 float negy = -sy; float cosy = cy; float siny = sy;
 out[0]=cosy; out[1]=lbl_805A2FC4; out[2]=siny; out[3]=lbl_805A2FC4;
 out[4]=lbl_805A2FC4; out[5]=lbl_805A2FC8; out[6]=lbl_805A2FC4; out[7]=lbl_805A2FC4;
 out[8]=negy; out[9]=lbl_805A2FC4; out[10]=cosy; out[11]=lbl_805A2FC4;
 break;
 case 2:
 if (lbl_805A2FC4 != v.z) fn_80162384(&sz,&cz,lbl_805A2FD8 * -v.z);
 float negz; float sinz = sz; float cosz = cz; negz = -sinz;
 out[0]=cosz; out[1]=negz; out[2]=lbl_805A2FC4; out[3]=lbl_805A2FC4;
 out[4]=sinz; out[5]=cosz; out[6]=lbl_805A2FC4; out[7]=lbl_805A2FC4;
 out[8]=lbl_805A2FC4; out[9]=lbl_805A2FC4; out[10]=lbl_805A2FC8; out[11]=lbl_805A2FC4;
 break;
 case 3:
 default:
 if (v.x != lbl_805A2FC4) fn_80162384(&sx,&cx,lbl_805A2FD8 * -v.x);
 if (v.y != lbl_805A2FC4) fn_80162384(&sy,&cy,lbl_805A2FD8 * -v.y);
 if (v.z != lbl_805A2FC4) fn_80162384(&sz,&cz,lbl_805A2FD8 * -v.z);
 {
 float u = sx * sy;
 float t = cx * sy;
 setMatrix0(out, cy * cz, u * cz - cx * sz, t * cz + sx * sz, lbl_805A2FC4, cy * sz, u * sz + cx * cz, t * sz - sx * cz, lbl_805A2FC4, -sy, cy * sx, cx * cy, lbl_805A2FC4);
 }
 }
}
}
