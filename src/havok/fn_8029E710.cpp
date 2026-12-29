#pragma force_active on
extern signed char lbl_805A0EF8;
extern float lbl_805A3E70;
extern double lbl_805A3E88;
struct V { double a,b; V(double x,double y) { a=y; b=x; } } __attribute__((aligned(16)));
struct W { float a,b,c,d; } __attribute__((aligned(16)));
extern "C" {
unsigned char fn_8029F0C8(int);
void fn_8029E8B0(const void*,void*,int);
void fn_80296738(int,const void*,int);
void fn_80298EAC(const void*,void*,int,int,int,int);
void fn_8029E99C(const void*,void*,int,void*,int);
static inline int ck(signed char c) { return ((unsigned)(-(int)c | (int)c) >> 31) == 0; }
int fn_8029E710(const char* self,int a,int b,int c,int d) {
W w;
if (ck(lbl_805A0EF8)) { lbl_805A0EF8=fn_8029F0C8(0); if(ck(lbl_805A0EF8)) return 0; }
V v((*(const double*)(self+0x18)), (*(const double*)(self+0x10)));
fn_8029E8B0(self,&v,b);
float s=*(float*)(self+0x138)**(float*)(self+0x40);
w.a=s; w.b=s; w.c=s; w.d=s;
float f31=lbl_805A3E70;
float f30=*(float*)&lbl_805A3E88;
int k;
for(int i=0;i<*(int*)(self+0x12c);i++){
struct {int i; float f;} t;
t.i=i; k=*(int*)(self+0x130); t.f=f30;
do { fn_80296738(i,self,b); fn_80298EAC(self,&t,a,b,c,d); t.f=f31; } while(--k>0);
k=0;
if(i==*(int*)(self+0x12c)-1) {k=1;fn_80296738(0x63,self,b);}
fn_8029E99C(self,&v,k,&w,b);
}
return 1;
}
}
