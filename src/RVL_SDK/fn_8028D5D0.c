#include <types.h>
#pragma force_active on
#pragma fp_contract on
typedef union V { struct { float x,y,z,w; } f; double d[2]; } V;
typedef struct Blob {
float f0,f4,f8,fC,f10,f14,f18,f1C,f20,f24;
u32 v28,v2C,v30,v34;
float f38,f3C;
u32 v40,v44,v48,v4C,v50;
} Blob;
typedef struct Node { u16 kind,pad2,id,count; struct Node *next; u32 padC; V v; } Node;
typedef struct Context { u32 a,b,c; } Context;
extern void fn_8029515C(const Blob *,void *,int,Context *);
extern void fn_8028F960(V *,Blob *,Context *);
extern void fn_80293CBC(Node *,Blob *,Context *);
extern void fn_80288BC8(Node *,u16,Blob *,Context *);
extern int __cntlzw(unsigned int);
static inline float reject0(float value, float dot, float normal) { return value - dot*normal; }
static inline float reject1(float value, float normal, float dot) { return value - dot*normal; }
static inline float reject2(float dot, float value, float normal) { return value - dot*normal; }
static inline float reject3(float dot, float normal, float value) { return value - dot*normal; }
static inline float reject4(float normal, float value, float dot) { return value - dot*normal; }
static inline float reject5(float normal, float dot, float value) { return value - dot*normal; }
static inline signed char is_kind(Node *p) { return (__cntlzw((unsigned int)(p->kind-0x16)) >> 5) & 0xFF; }
void fn_8028D5D0(Node * __restrict self,const Blob * __restrict src,void *a,void *b,Context *ctx) {
Blob local __attribute__((aligned(16)));
V v;
V delta;
V normal;
V saved;
Node *p;
u16 id;
Node *obj;
float dot;
v.d[0]=self->v.d[0]; v.d[1]=self->v.d[1];
p=self->next; id=self->id;
local.f0=src->f0; local.f4=src->f4; local.f8=src->f8; local.fC=src->fC;
local.f10=src->f10; local.f14=src->f14; local.f18=src->f18; local.f1C=src->f1C;
local.f20=src->f20; local.f24=src->f24;
local.v28=src->v28; local.v2C=src->v2C; local.v30=src->v30; local.v34=src->v34;
local.f38=src->f38; local.f3C=src->f3C;
local.v40=src->v40; local.v44=src->v44; local.v48=src->v48; local.v4C=src->v4C; local.v50=src->v50;
ctx->c-=0x18;
fn_8029515C(src,(char *)((u32)((char *)p+0x37)&~15UL)+(p->count<<5),0x14,ctx);
normal.d[0]=((Node *)((u32)((char *)p+0x37)&~15UL))->v.d[0];
normal.d[1]=((Node *)((u32)((char *)p+0x37)&~15UL))->v.d[1];
dot=normal.f.z*v.f.z+(normal.f.x*v.f.x+normal.f.y*v.f.y);
obj=(Node *)src->v28;
delta.f.w=v.f.w;
delta.f.x=v.f.x-dot*normal.f.x;
delta.f.y=v.f.y-dot*normal.f.y;
delta.f.z=v.f.z-dot*normal.f.z;
delta.f.w-=dot*normal.f.w;
delta.f.x=-delta.f.x; delta.f.y=-delta.f.y; delta.f.z=-delta.f.z; delta.f.w=-delta.f.w;
fn_8028F960(&delta,&local,ctx);
saved.d[0]=obj->v.d[0]; saved.d[1]=obj->v.d[1];
obj->v.f.x+=delta.f.x; obj->v.f.y+=delta.f.y; obj->v.f.z+=delta.f.z; obj->v.f.w+=delta.f.w;
if (((u32)(-(s8)is_kind(p) | (s8)is_kind(p)) >> 31) != 0) fn_80293CBC(p,&local,ctx); else fn_80288BC8(p,id,&local,ctx);
obj->v.f.x=saved.f.x; obj->v.f.y=saved.f.y; obj->v.f.z=saved.f.z; obj->v.f.w=saved.f.w;
delta.f.x=-delta.f.x; delta.f.y=-delta.f.y; delta.f.z=-delta.f.z; delta.f.w=-delta.f.w;
fn_8028F960(&delta,&local,ctx);
}
