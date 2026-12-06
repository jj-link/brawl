#include <types.h>
#pragma force_active on
#pragma fp_contract off

struct V { f32 x,y,z,w; } __attribute__((aligned(16)));
struct Body { V a, velocity, angular, invMass; };
struct Constraint { V normal, angularA, angularB; };

inline void sub(V& o, const V& a, const V& b) {
    o.x=a.x-b.x; o.y=a.y-b.y; o.z=a.z-b.z; o.w=a.w-b.w;
}
inline void mul(V& o, const V& a, const V& b) {
    o.x=a.x*b.x; o.y=a.y*b.y; o.z=a.z*b.z; o.w=a.w*b.w;
}
inline void add(V& o, const V& a) {
    o.x+=a.x; o.y+=a.y; o.z+=a.z; o.w+=a.w;
}
inline void scale(V& o, const V& a, f32 b) {
    o.x=b*a.x; o.y=b*a.y; o.z=b*a.z; o.w=b*a.w;
}
extern "C" void fn_8029C5D4(void*, void*, void*, const Constraint* m, Body* p, Body* q, f32* out) {
    V bv, av, diff, ap, aq, lp, lq;
    sub(diff,p->velocity,q->velocity);
    mul(av,p->angular,m->angularA);
    mul(bv,q->angular,m->angularB);
    mul(diff,diff,m->normal);
    add(av,bv);
    add(av,diff);
    const f32 sum=av.z+(av.x+av.y);
    f32 k=m->normal.w-sum; k*=m->angularA.w;
    scale(ap,p->invMass,k);
    scale(aq,q->invMass,k);
    scale(lp,m->normal,ap.w);
    lq.x=aq.w*m->normal.x; lq.y=aq.w*m->normal.y; lq.z=aq.w*m->normal.z; lq.w=aq.w*m->normal.w;
    p->velocity.x+=lp.x; p->velocity.y+=lp.y; p->velocity.z+=lp.z;
    q->velocity.x-=lq.x; q->velocity.y-=lq.y; q->velocity.z-=lq.z;
    mul(ap,ap,m->angularA);
    p->angular.x+=ap.x; p->angular.y+=ap.y; mul(aq,aq,m->angularB);
    p->angular.z+=ap.z;
    q->angular.x+=aq.x; q->angular.y+=aq.y; q->angular.z+=aq.z;
    *out+=k;
}