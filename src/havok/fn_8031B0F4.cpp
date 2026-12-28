#pragma force_active on
#pragma fp_contract on
struct V {
 float x,y,z;
 union { float w; int id; };
 V() {}
 V(const V& v) { *this=v; }
 V& operator=(const V& v) { x=v.x; y=v.y; z=v.z; w=v.w; return *this; }
} __attribute__((aligned(16)));
struct Obj {
 int a, b;
 char pad08[0xC];
 int changed;
 char pad18[8];
 V p[8];
 V q[4];
 V r[4];
 V out;
 V extra;
};
struct Mat {
 V c[4];
 Mat() {}
 Mat(const Mat& m) { *this=m; }
 Mat& operator=(const Mat& m) {
 c[0].x=m.c[0].x; c[0].y=m.c[0].y; c[0].z=m.c[0].z; c[0].w=m.c[0].w;
 c[1].x=m.c[1].x; c[1].y=m.c[1].y; c[1].z=m.c[1].z; c[1].w=m.c[1].w;
 c[2].x=m.c[2].x; c[2].y=m.c[2].y; c[2].z=m.c[2].z; c[2].w=m.c[2].w;
 c[3].x=m.c[3].x; c[3].y=m.c[3].y; c[3].z=m.c[3].z; c[3].w=m.c[3].w;
 return *this; }
};
extern const float lbl_805A46E0;
extern const float lbl_805A46B8;
class Class_8042B6D0;
extern "C" int fn_8031EB28(void*,void*,float*,void*,void*,void*,int*,void*,float);
extern "C" void fn_8031B9FC(Obj*);
extern "C" void fn_80324DD8(V*,V*,V*,V*,V*);
inline void transform(const Mat* mat, const float* in, int count, float* out) {
 Mat n;
 V d,c,b,a;
 a=mat->c[0]; b=mat->c[1]; c=mat->c[2]; d=mat->c[3];
 n.c[0]=a; n.c[1]=b; n.c[2]=c; n.c[3]=d;
 for (int i=0;i<count;i++) {
  int j=i*4;
  float* dst=out+j;
  const float* src=in+j;
  float z=src[2], y=src[1], x=src[0];
  dst[0]=n.c[3].x+(x*n.c[0].x+y*n.c[1].x+z*n.c[2].x);
  dst[1]=n.c[3].y+(x*n.c[0].y+y*n.c[1].y+z*n.c[2].y);
  dst[2]=n.c[3].z+(x*n.c[0].z+y*n.c[1].z+z*n.c[2].z);
  dst[3]=lbl_805A46B8;
 }
}
#pragma opt_propagation off
extern "C" void fn_8031B0F4(Obj* o,Class_8042B6D0* a,Class_8042B6D0* b,Mat* m) {
 int n=4;
 int count=o->b;
 if (count>=3) {
  if (count>3) o->p[3]=o->p[0];
  else if (o->a>1) { o->p[3]=o->p[1]; o->r[3]=o->r[0]; o->q[3]=o->q[0]; }
  else n=3;
  o->p[1]=o->p[0]; o->p[2]=o->p[0];
 } else if (o->a>=3) {
  if (o->a>3) { o->r[3]=o->r[0]; o->q[3]=o->q[0]; }
  else if (count>1) { o->p[3]=o->p[0]; o->r[3]=o->r[1]; o->q[3]=o->q[1]; }
  else n=3;
  o->r[1]=o->r[0]; o->q[1]=o->q[0]; o->r[2]=o->r[0]; o->q[2]=o->q[0];
 } else n=1;
 V diff[4];
 V result[3];
 float* df=(float*)diff;
 const float* sf=(const float*)o;
 for (int i=0;i<n;i++) {
  int j=i*4;
  float* d=df+j+1;
  const float* s=sf+j;
  df[j]=s[8]-s[40];
  d[0]=s[9]-s[41];
  d[1]=s[10]-s[42];
  d[2]=s[11]-s[43];
 }
 fn_8031EB28(a,b,&m->c[0].x,o->p,o->r,diff,&n,result,lbl_805A46E0);
 if(n==1) { o->b=1; o->a=1; }
 else {
  int id=*(int*)&o->p[2].w;
  int id1=*(int*)&o->p[1].w;
  o->b=3; o->a=3;
  if(id1==id) o->a=2;
  else if(*(int*)&o->p[0].w==id) o->a=2;
  if (o->a>=2) { int tags[2]={o->p[1].id,o->p[0].id}; if (tags[1] == tags[0]) { --o->a; o->p[0]=o->p[o->a]; } }
  id=*(int*)&o->r[2].w;
  id1=o->r[1].id;
  if(id1==id) --o->b;
  else { id1=o->r[0].id; if(id1==id) --o->b; }
  if (o->b>=2) { int tags[2]={o->r[1].id,o->r[0].id}; if (tags[1] == tags[0]) { --o->b; o->r[0]=o->r[o->b]; } }
  transform(m,(float*)o->r,o->b,(float*)o->q);
  if(o->a+o->b>4) fn_8031B9FC(o);
  if(o->a==2 && o->b==2) {
   V u,v;
   u.x=o->p[1].x-o->p[0].x; u.y=o->p[1].y-o->p[0].y; u.z=o->p[1].z-o->p[0].z; u.w=o->p[1].w-o->p[0].w;
   v.x=o->q[1].x-o->q[0].x; v.y=o->q[1].y-o->q[0].y; v.z=o->q[1].z-o->q[0].z; v.w=o->q[1].w-o->q[0].w;
   fn_80324DD8(o->p,&u,o->q,&v,&o->extra);
  }
 }
 o->out=result[0];
 o->changed=1;
}
