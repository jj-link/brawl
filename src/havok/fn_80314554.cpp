#include <types.h>
#pragma force_active on
class Object_vptr_0 {
public:
 virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
 virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
 virtual void slot8(); virtual void slot9(); virtual void slot10();
 virtual void slot11(const void*, int, void*);
};
struct Result { int a,b,c,d,e,f; char pad[8]; char first[0xc0]; char second[1]; };
struct Data { s16 words[4]; s8 x,y,z,w; };
inline void init(Result* out, Object_vptr_0* a, Object_vptr_0* b, const Data* data, int x, int y, int z, int w) {
 out->a=x; out->b=y; out->c=z; out->d=w; out->f=0;
 a->slot11(data,x,out->first);
 b->slot11((const s16*)data+out->a,out->b,out->second);
}
extern "C" void fn_80314554(Result* out, Object_vptr_0* a, Object_vptr_0* b, const Data* data) {
 s8 w,z,y,x;
 x=data->x; y=data->y; z=data->z; w=data->w;
 init(out,a,b,data,x,y,z,w);
}
