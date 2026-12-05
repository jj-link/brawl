#pragma force_active on
struct Input { void *p0; void *p4; signed char p8; char p9; unsigned short pa; char pad0c[4]; char p10[16]; char p20[16]; char p30[16]; char p40[16]; char p50[48]; char p80[16]; float p90,p94,p98,p9c,pa0,pa4,pa8,pac; unsigned char pb0; signed char pb1,pb2,pb3; unsigned char pb4; };
struct Sub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(void*); virtual void v16(void*); char pad04[4]; unsigned char type; char pad09[0xab]; float b4,b8; };
struct Object { void *vt; char pad04[0x18]; void *p1c; char pad20[4]; void *p24; char pad28[0xe]; short p36; void *p38; float p3c; char pad40[0x1c]; signed char p5c; char pad5d[3]; float p60,p64; char pad68[0x2a]; unsigned short p92; unsigned char p94; char pad95[0xb]; Sub sub; float p15c,p160; };
extern "C" void *fn_802E0ED0(Object*,void*); extern "C" Sub *fn_802E532C(Sub*,void*,void*); extern "C" void fn_802E46A8(Sub*,int); extern "C" void fn_802E25A8(int,void*,void*,void*,void*,Sub*,float,float,float); extern "C" void fn_802E1A54(Object*); extern "C" void fn_802E3284(Object*,int); extern "C" void fn_802E23CC(Object*,void*,void*); extern "C" void fn_802E2378(void*,void*); extern "C" char lbl_80487F10[]; extern "C" const float lbl_805A4354; extern "C" const float lbl_805A4368;
inline void init_fields(Object *self, void *v0, unsigned short va, void *table, int v8) { self->vt=table; self->p5c=v8; self->p92=va; self->p38=v0; }
inline void init_pair(Sub *sub, float b, float a) { sub->b4=a; sub->b8=b; }
inline void more_fields(Object *self,float a,float b) { self->p15c=a; self->p160=b; }
inline void end_fields(Object *self, unsigned char c, float a, float b) { self->p94=c; self->p60=a; self->p64=b; }
extern "C" Object *fn_802E2840(Object *self,const Input *params) { Input *in=(Input *)params;
 __attribute__((aligned(16))) char local[16]; fn_802E0ED0(self,in->p4);
 int kind=(signed char)in->pb0; signed char mode=(kind==7);
 void *table=lbl_80487F10; int v8=in->p8; init_fields(self,in->p0,in->pa,table,v8);
 if(mode) { Sub *sub=&self->sub; if(sub) sub=fn_802E532C(sub,in->p10,in->p20); init_pair(sub,in->pa8,in->pa4); fn_802E46A8(sub,1); float c=in->pac; self->p24=(char*)self+0xb0; if(c<=lbl_805A4354) self->p3c=lbl_805A4368; else self->p3c=c; }
 else { fn_802E25A8(kind,in->p10,in->p20,in->p50,in->p80,&self->sub,in->p90,in->pa4,in->pa8); fn_802E46A8(&self->sub,in->pb2); fn_802E1A54(self); self->sub.v15(in->p30); fn_802E1A54(self); self->sub.v16(in->p40); signed char b1=in->pb1; self->p24=(char*)self+0xb0; fn_802E3284(self,b1); self->p3c=in->pac; }
 float va=in->p94; float vb=in->p98; more_fields(self,va,vb);
 if(self->p1c) { fn_802E23CC(self,self->p1c,local); if(self->p3c<=lbl_805A4354) fn_802E2378(&self->p1c,local); }
 signed char enabled=(in->pb3!=0); if(enabled) self->p36=in->pb3; else { signed char type7=(self->sub.type==7); if(type7) self->p36=1; else { signed char type6=((signed char)in->pb0==6); if(type6) self->p36=2; else self->p36=3; } }
 unsigned char vc=in->pb4; float vx=in->p9c; float vy=in->pa0; end_fields(self,vc,vx,vy); return self;
}
