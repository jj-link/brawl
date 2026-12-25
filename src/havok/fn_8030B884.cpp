#include <types.h>
#pragma force_active on
#pragma exceptions on

extern "C" void fn_8027CE3C(void*, int);
struct Vec4 {
 float x,y,z,w;
 inline void add(const Vec4& a,const Vec4& b) { x=a.x+b.x; y=a.y+b.y; z=a.z+b.z; w=a.w+b.w; }
 inline void mul(const Vec4& b) { x*=b.x; y*=b.y; z*=b.z; w*=b.w; }
};
struct Entry { u16 key,id; };
struct Axis {
 Entry* data; int size; u32 raw;
};
struct Node {
 union { u32 lo; u16 lo16[2]; };
 union { u32 hi; u16 hi16[2]; };
 u16 xmin,xmax; u32 flags;
};
struct NodeArray { Node* data; int size; u32 raw;
 inline int capacity() const { return raw&0x3fffffff; }
 inline int getSize() const { return size; }
 inline Node* expandOne(u32 capacity) { if(size==(int)capacity) fn_8027CE3C(this,0x10); return &data[size++]; }
};
struct U16Array { u16* data; int size; u32 raw;
 inline void push(const u16& v) { if(size==(int)(raw&0x3fffffff)) fn_8027CE3C(this,2); data[size++]=v; }
};
struct Marker { u16 id,pad; U16Array list; };
struct Pair { u32 zero,flags; };
struct PairArray { Pair* data; int size; u32 raw; };

class Class_804888F8 {
public:
 virtual void fn_8030A578();
 virtual void fn_80312920();
 virtual void fn_8030B884();
 virtual void fn_8030C454();
 virtual void fn_8030BFB8();
 char pad04[0x3c];
 Vec4 minOffset,maxOffset,scale;
 NodeArray nodes;
 Axis axes[3];
 int markerCount,markerShift;
 char* markers;
};

class Object_vptr_0 {
public:
 virtual void slot0();
 virtual void slot1();
 virtual void slot2();
 virtual void* slot3(int);
 virtual void slot4();
 char pad04[0xc];
 char* cursor;
 u32 field14;
 char* base;
 char* end;
};
extern Object_vptr_0* lbl_805A0EC8;

extern "C" void fn_8030ACF8(Axis*, Node*, int, u16, u16, u16*, u16*);
extern "C" void fn_8030B02C(Class_804888F8*, Node*, int, Node*);
extern "C" void fn_8030B338(Class_804888F8*, int, int, Node*, u16, u32*);

extern Vec4 lbl_804888E0,lbl_80414340,lbl_80414330;

inline void release(void* p) {
 Object_vptr_0* a=lbl_805A0EC8;
 a->cursor=(char*)p;
 if(p==a->base) a->slot4();
}

class Class_802B0C7C {
public:
 u32* p; u32 pad;
 Class_802B0C7C() {}
 Class_802B0C7C(u32* data, Class_804888F8* self, int count, int key, Node* node, u16 id)
     : p(data) { fn_8030B338(self, count, key, node, id, data); }
 ~Class_802B0C7C() { release(p); }
};

inline float minf(const float& a,const float& b) { return a<b?a:b; }
inline float maxf(const float& a,const float& b) { return a>b?a:b; }
inline void clamp(Vec4& v) {
 v.x=minf(v.x,lbl_804888E0.x); v.y=minf(v.y,lbl_804888E0.y);
 v.z=minf(v.z,lbl_804888E0.z); v.w=minf(v.w,lbl_804888E0.w);
 v.x=maxf(v.x,lbl_80414340.x); v.y=maxf(v.y,lbl_80414340.y);
 v.z=maxf(v.z,lbl_80414340.z); v.w=maxf(v.w,lbl_80414340.w);
}
struct Quantized { union { s16 i[4]; u16 v[4]; }; u16 padding[4]; };
inline void quantize(Quantized& q,Vec4& v,Vec4& a) {
 a.add(v,lbl_80414330);
 v=a;
 q.i[0]=(s16)(*(u32*)&a.x>>7);
 q.i[1]=(s16)(*(u32*)&a.y>>7);
 q.i[2]=(s16)(*(u32*)&a.z>>7);
 q.i[3]=(s16)(*(u32*)&a.w>>7);
}
struct KeyBounds { int lo[4],hi[4]; };

extern "C" void fn_8030B884(Class_804888F8* self,u32* input,const Vec4* bounds,PairArray* out) {
 U16Array* list;
 u32* bits;
 u16 index;
 u32 mask;
 Node* p;
 u32* end;
 Node* block;
 u32* handle;
 int id;
 Node* node;
 Node* base;
 int count;
 Vec4 hi __attribute__((aligned(16)));
 Vec4 hiTemp __attribute__((aligned(16)));
 Vec4 lo __attribute__((aligned(16)));
 Vec4 loTemp __attribute__((aligned(16)));
 Quantized qhi __attribute__((aligned(16)));
 Quantized qlo __attribute__((aligned(16)));
 KeyBounds keys;
 handle=input;
 lo.add(bounds[0],self->minOffset);
 lo.mul(self->scale);
 clamp(lo);
 quantize(qlo,lo,loTemp);
 hi.add(bounds[1],self->maxOffset);
 hi.mul(self->scale);
 clamp(hi);
 quantize(qhi,hi,hiTemp);
 keys.lo[0]=qlo.v[0]&0xfffe;
 keys.lo[1]=qlo.v[1]&0xfffe;
 keys.lo[2]=qlo.v[2]&0xfffe;
 keys.hi[0]=qhi.v[0]|1;
 keys.hi[1]=qhi.v[1]|1;
 keys.hi[2]=qhi.v[2]|1;
 id=self->nodes.getSize();
 u32 capacity;
 capacity=self->nodes.raw&0x3fffffff;
 node=self->nodes.expandOne(capacity);
 base=self->nodes.data;
 fn_8030ACF8(&self->axes[0],base,id,keys.lo[0],keys.hi[0],&node->xmin,&node->xmax);
 fn_8030ACF8(&self->axes[1],base,id,keys.lo[1],keys.hi[1],&node->lo16[0],&node->hi16[0]);
 fn_8030ACF8(&self->axes[2],base,id,keys.lo[2],keys.hi[2],&node->lo16[1],&node->hi16[1]);
 fn_8030B02C(self,base,id,node);
 node->flags=(u32)handle;
 *handle=id;
 count=self->nodes.size;
 Object_vptr_0* allocator=lbl_805A0EC8;
 bits=(u32*)allocator->cursor;
 int bytes=(((count>>5)+8)*4+16)&~15;
 char* next=(char*)bits+bytes;
 if(next<=allocator->end) allocator->cursor=next;
 else bits=(u32*)allocator->slot3(bytes);
 Class_802B0C7C local0(bits, self, count, keys.lo[0], node, id);
 Pair pair;
 pair.zero=(u32)handle;
 block=self->nodes.data;
 end=bits+(self->nodes.size>>5)+1;
 for(;bits<end;block+=32,++bits) {
  mask=*bits;
  p=block;
  while(mask) {
   if((mask&0xff)==0) {
    mask>>=8; p+=8;
   } else {
    if(mask&1) {
     u32 aMin,bMin,aMax,bMax;
     aMin=p->lo; bMax=node->hi; bMin=node->lo; aMax=p->hi;
     bMax-=aMin; aMax-=bMin; aMax|=bMax;
     if(!(aMax&0x80008000)) {
      u32 c=p->flags;
      if(!(c&1)) {
       pair.flags=c;
       int cap=out->raw&0x3fffffff;
       if(out->size==cap) fn_8027CE3C(out,8);
       out->data[out->size++]=pair;
      } else {
       Marker* marker=(Marker*)(self->markers+(c&~1));
       list=&marker->list;
       index=id;
       const int capacity=list->raw&0x3fffffff;
       if(list->size==capacity) fn_8027CE3C(list,2);
       list->data[list->size++]=index;
      }
     }
    }
    mask>>=1; p++;
   }
  }
 }
}
