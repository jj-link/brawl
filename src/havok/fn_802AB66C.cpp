#pragma force_active on
#pragma fp_contract on
#include <types.h>
struct V {
 float x,y,z,w;
 V() {}
 V(const V& o) { x=o.x; y=o.y; z=o.z; w=o.w; }
} __attribute__((aligned(16)));
struct M {
 V a,b,c,d;
 M() {}
 M(V dd,V cc,V bb,V aa) {
 a.x=aa.x; a.y=aa.y; a.z=aa.z; a.w=aa.w;
 b.x=bb.x; b.y=bb.y; b.z=bb.z; b.w=bb.w;
 c.x=cc.x; c.y=cc.y; c.z=cc.z; c.w=cc.w;
 d.x=dd.x; d.y=dd.y; d.z=dd.z; d.w=dd.w;
 }
 M(const M& o) { *this=o; }
 M& operator=(const M& o) {
 a.x=o.a.x; a.y=o.a.y; a.z=o.a.z; a.w=o.a.w;
 b.x=o.b.x; b.y=o.b.y; b.z=o.b.z; b.w=o.b.w;
 c.x=o.c.x; c.y=o.c.y; c.z=o.c.z; c.w=o.c.w;
 d.x=o.d.x; d.y=o.d.y; d.z=o.d.z; d.w=o.d.w;
 return *this;
 }
};
struct Shape { char pad[12]; float radius; V p[2]; };
struct Body { Shape* shape; void* pad; M* matrix; };
struct Entry { const char* name; u32 tick; u32 pad; };
struct Prof { u32 pad; Entry* current; u32 pad2; Entry* end; };
struct Result { float v[8]; float distance; float pad[3]; };
extern Prof lbl_80532448;
extern char lbl_8040FC20[];
extern float lbl_805A3F08;
extern "C" void fn_80324DD8(V*,V*,V*,V*,Result*);
extern "C" int __cntlzw(unsigned int);
class Object_vptr_0 {
public:
 virtual void slot0();
 virtual void slot1(Body*, Body*);
};
inline void record(int offset) {
 Prof* timer=&lbl_80532448;
 signed char active=(signed char)(((unsigned int)timer->end << __cntlzw((unsigned int)timer->end ^ (unsigned int)timer->current)) >> 31);
 if ((unsigned int)(-active | active) >> 31) {
 Entry* e=timer->current;
 e->name=lbl_8040FC20+offset;
 register u32 tick;
 asm { mftb tick }
 e->tick=tick;
 timer->current=e+1;
 }
}
inline void transform(const V* in,const M* mat,int count,V* out) {
 M n(mat->d,mat->c,mat->b,mat->a);
 for(int i=0;i<count;++i) {
 const float* src=&in[i].x;
 float* dst=(float*)out+i*4;
 float z=src[2],y=src[1],x=src[0];
 dst[0]=n.d.x+(x*n.a.x+y*n.b.x+z*n.c.x);
 dst[1]=n.d.y+(x*n.a.y+y*n.b.y+z*n.c.y);
 dst[2]=n.d.z+(x*n.a.z+y*n.b.z+z*n.c.z);
 dst[3]=lbl_805A3F08;
 }
}
inline void sub(V* d, const V* a, const V* b) {
 d->x=a->x-b->x; d->y=a->y-b->y; d->z=a->z-b->z; d->w=a->w-b->w;
}
extern "C" void fn_802AB66C(Body* a, const Body* b, void* unused, Object_vptr_0* handler) {
 record(0);
 V da;
 Shape* sa=a->shape;
 V pa[2];
 /*P1*/
 Shape* sb=b->shape;
 V pb[2];
 /*P2*/
 transform(sa->p,a->matrix,2,pa);
 /*P3*/
 transform(sb->p,b->matrix,2,pb);
 sub(&da,&pa[1],&pa[0]);
 V db;
 sub(&db,&pb[1],&pb[0]);
 Result result;
 fn_80324DD8(&pa[0],&da,&pb[0],&db,&result);
 float rb=sb->radius;
 float ra=sa->radius;
 float r=ra+rb;
 if (result.distance < r*r) handler->slot1(const_cast<Body*>(a),const_cast<Body*>(b));
 record(11);
}
