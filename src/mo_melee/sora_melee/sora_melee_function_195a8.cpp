#include <types.h>
#include <so/so_value_accesser.h>
#include <nw4r/g3d/g3d_resfile.h>

using nw4r::g3d::ResFile;
using nw4r::g3d::ResAnmChr;
using nw4r::g3d::ResAnmChrData;
#pragma force_active on
struct ArgData { int type; u32 data; };
struct Arg {
 const ArgData* p; unsigned char null;
 Arg():p(0),null(0){}
 Arg(const ArgData* q):p(q),null(0){}
 int type() const { return null==1?-1:p->type; }
 u32 value() const { return null==1?0:p->data; }
 bool boolean() const { return null==1?false:p->data!=0; }
 float fval() const { if (null==1) return 0.0f; return (float)(int)p->data / 60000.0f; }
};
struct List {
 virtual void v0(); virtual void v1(); virtual const ArgData* at(int) const; virtual int size() const;
 virtual void v4(); virtual void v5(); virtual void v6();
 void* a; int b; int c;
 Arg get(int i) const { Arg a(at(i)); return a; }
 void shift() { v6(); }
};
extern "C" char lbl_27_data_1F88[];
struct ArgIface { virtual void v0(); virtual void v1(); virtual const ArgData* at(int); };
struct Args {
 void* vtable; void* a; int b, c; void* arg; bool error;
 Args(const List& res, void* value) { a = res.a; vtable = lbl_27_data_1F88; b = res.b; c = res.c; if (!b) c = 0; arg = value; error = false; }
 Arg get(int i) { Arg x(((ArgIface*)this)->at(i)); return x; }
};
struct Cmd {
 virtual void v0(); virtual signed char group(); virtual signed char type(); virtual int count();
 virtual u8 byte(); virtual List args(); virtual bool get(Arg*,int);
};
struct Flags {
 u8 flag : 1; u8 rest : 7; u8 pad; short a; short c;
 Flags() { flag = 1; a = 0; c = -1; }
};
struct Params {
 int id; float a; float b; bool c, d, e, f;
 Params(int id_, float a_, float b_, bool c_, bool d_, bool e_, bool f_) : id(id_), a(a_), b(b_), c(c_), d(d_), e(e_), f(f_) {}
};
struct Eff {
 virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5();
 virtual void e6(); virtual void e7(); virtual void req(int, const Flags&, int, int, const short&); virtual void e9(); virtual void setList(int, List*); virtual void e11();
 virtual void send(int, const List&, const u8&, void*);
};
class Self {
public:
 virtual void isNull(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(float);
 virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual float s12(); virtual void s13(); virtual void s14(); virtual void s15();
 virtual int s16(); virtual void s17(); virtual void s18(); virtual const char* s19(int,int); virtual void s20(); virtual int s21(); virtual void s22(); virtual void s23();
 virtual void s24(float); virtual void s25(float); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(const Params&); virtual void s31();
 virtual void s32(); virtual void s33(u32,int,float,float); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(u32,u32,u32,int,int,float,float);
 virtual void s40(u32); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(u32,float); virtual void s47();
 virtual void s48(int,float); virtual void s49(int,float); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
 virtual void s56(u32,u32,int,float,float); virtual void s57(); virtual void s58(u32); virtual void s59(u32,float); virtual void s60(); virtual void s61(u32,float); virtual void s62(); virtual void s63();
 virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71();
 virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
 virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83(); virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87();
 virtual void s88(); virtual void s89(); virtual void s90(); virtual void s91(); virtual void s92(); virtual void s93(); virtual void s94(); virtual void s95();
 virtual void s96(); virtual void s97(); virtual void s98(); virtual void s99(u32); virtual void s100(u32); virtual void s101(); virtual void s102(); virtual void s103();
 virtual void s104(); virtual void s105(); virtual void s106(); virtual void s107(); virtual void s108(); virtual void s109(); virtual void s110(); virtual void s111();
 virtual void s112(); virtual void s113(); virtual void s114(); virtual void s115(); virtual void s116(); virtual void s117(); virtual void s118(); virtual void s119();
 virtual void s120(); virtual void s121(); virtual void s122(); virtual void s123(); virtual void* s124(int,int); virtual int s125(signed char);
 char pad[0x30]; char m34[0xbc]; Eff* eff; char pad2[0x70]; u8 f164; u8 f165; char pad3[2]; char* f168; u8 f16c;
};
extern "C" {
float fn_27_736B8(Args*, int);
u8* fn_27_20FE4(void*, int, int);
void fn_8018E808(ResFile*);
void fn_8018E5D4(ResFile*, const ResFile&);
u32 fn_8018E4A4(ResFile*);
u32 fn_8018E3C0(ResFile*);
ResAnmChrData* fn_8018D5D4(ResFile*, const char*);
int fn_8018CBF4(void**, void**);
}
static inline void requestTransition(Eff* eff, const Flags& flags, int id, short index) {
 eff->req(0, flags, id, -1, index);
}
static inline void sendEff(Self* self, int kind, const List& l, Cmd* cmd, void* acc) {
 u8 b = cmd->byte();
 self->eff->send(kind, l, b, acc);
}
class ResourceLink {
public:
 virtual void slot0();
 virtual void slot1();
 virtual void slot2();
 virtual void slot3();
 virtual void slot4();
 virtual void slot5();
 virtual void slot6();
 virtual void slot7();
 virtual void slot8();
 virtual void slot9();
 virtual void slot10();
 virtual int hasResource(int);
 virtual void slot12();
 virtual void slot13();
 virtual void slot14();
 virtual void slot15();
 virtual void slot16();
 virtual void slot17();
 virtual void slot18();
 virtual void slot19();
 virtual void slot20();
 virtual void slot21();
 virtual void slot22();
 virtual void slot23();
 virtual void slot24();
 virtual void slot25();
 virtual void slot26();
 virtual void slot27();
 virtual void slot28();
 virtual void slot29();
 virtual void slot30();
 virtual void slot31();
 virtual void slot32();
 virtual void slot33();
 virtual void slot34();
 virtual void slot35();
 virtual void slot36();
 virtual void slot37();
 virtual void slot38();
 virtual void slot39();
 virtual void slot40();
 virtual void slot41();
 virtual void slot42();
 virtual void slot43();
 virtual void slot44();
 virtual void slot45();
 virtual void slot46();
 virtual void slot47();
 virtual void slot48();
 virtual void slot49();
 virtual void slot50();
 virtual void* getResource(int, int);
};
struct Class_90D8_base { char pad[8]; };
class Class_90D8 : public Class_90D8_base {
public:
 virtual void fn_27_7B274();
 virtual void fn_27_7AC18();
 virtual void fn_27_7AC28();
 virtual void fn_27_7AB50();
 virtual void fn_27_7B2EC();
 virtual void fn_27_7AB10();
 virtual void fn_27_7AD2C();
 virtual void* fn_27_7AEDC(int, int);
};
static inline void* loadFile(Self* self, int id) {
 void* file; void* copy; void* otherCopy; void* other;
 u8 flagByte = fn_27_20FE4(self->m34, id, 1)[1];
 int idx = id & -(self->f16c == 0);
 void* r;
 if ((flagByte & 8) && (*reinterpret_cast<ResourceLink**>(*reinterpret_cast<char**>(self->f168 + 0xd8) + 0x54))->hasResource(0)) {
  r = (*reinterpret_cast<ResourceLink**>(*reinterpret_cast<char**>(self->f168 + 0xd8) + 0x54))->getResource(0, idx);
 } else {
  r = self->s124(idx, id);
 }
 file = r;
 if (!self->f16c && file) {
  fn_8018E808(reinterpret_cast<ResFile*>(&file));
  ResFile::Init(&file);
  copy = file;
  fn_8018E5D4(reinterpret_cast<ResFile*>(&file), *reinterpret_cast<const ResFile*>(&copy));
  if (!((self->f164 >> 1) & 1) && fn_8018E4A4(reinterpret_cast<ResFile*>(&file)) == 1) {
   Class_90D8* m = **reinterpret_cast<Class_90D8***>(self->f168 + 0xd8);
   void* x = m->fn_27_7AEDC(0, 0xffff);
   if (x) {
    other = x;
    ResFile::Init(&other);
    otherCopy = other;
    fn_8018E5D4(reinterpret_cast<ResFile*>(&file), *reinterpret_cast<const ResFile*>(&otherCopy));
   }
  }
 }
 return file;
}
extern "C" bool fn_27_195A8(Self* self, Cmd* cmd, soModuleAccesser* acc) {
 (void)1.0f;
 (void)0.0f;
 (void)4503601774854144.0;
 (void)4503599627370496.0;
 if (!self->s125(cmd->group())) return false;
 signed char t = cmd->type();
 int n = cmd->count();
 if (t <= -1 || t >= 27) return false;
 switch (t) {
 case 0: case 12: {
  Arg a;
  if (!cmd->get(&a, 0)) return true;
  int id;
  if (a.type() == 0) id = a.value();
  else if (a.type() == 5) id = soValueAccesser::getValueInt(acc, a.value(), 0);
  else return true;
  float f31; float f30; bool b; f31 = 0.0f; f30 = 1.0f; b = false;
  if (n > 1) {
   Arg c;
   if (cmd->get(&c, 1) == 1 && c.type() == 3 && c.boolean() == 1) { f31 = self->s12(); b = true; }
   if (n > 2) {
    Arg d;
    if (!cmd->get(&d, 2)) return true;
    if (d.type() == 1) f30 = d.fval();
    else if (d.type() == 5) f30 = soValueAccesser::getValueFloat(acc, d.value(), 0);
   }
  }
  self->s30(Params(id, f31, f30, false, false, b, t == 12));
  return true;
 }
 case 1: case 2: {
  int id = -1;
  List l = cmd->args();
  if (t == 1) {
   const Arg& a = l.get(0);
   if (a.type() != 0) return true;
   id = a.value();
   l.shift();
  }
  short s;
  self->eff->req((s = -1, 0), Flags(), id, -1, s);
  self->eff->setList(0, &l);
  return true;
 }
 case 3:
  sendEff(self, 4, cmd->args(), cmd, acc);
  return true;
 case 4:
  sendEff(self, 6, cmd->args(), cmd, acc);
  return true;
 case 5:
  sendEff(self, 8, cmd->args(), cmd, acc);
  return true;
 case 6: case 20: {
  Args args(cmd->args(), acc);
  fn_27_736B8(&args, 0);
  if (args.error) return true;
  if (t == 20) self->s11(); else self->s10();
  return true;
 }
 case 7: {
  Args args(cmd->args(), acc);
  float f = 1.0f;
  if (args.get(0).type() == 1) f = args.get(0).fval();
  else if (args.get(0).type() == 5) f = soValueAccesser::getValueFloat(acc, args.get(0).value(), 0);
  if (args.error) return true;
  self->s7(f);
  return true;
 }
 case 8: {
  List args = cmd->args();
  const Arg& a0 = args.get(0);
  args.shift();
  const Arg& a1 = args.get(0);
  args.shift();
  const Arg& a2 = args.get(0);
  u32 v0 = a0.value();
  u32 v1 = a1.value();
  u32 v2 = a2.value();
  self->s39(v0, v1, v2, 0, 0, 0.0f, 1.0f);
  return true;
 }
 case 13: {
  List args = cmd->args();
  const Arg& a = args.get(0);
  self->s40(a.value());
  return true;
 }
 case 14: case 21: {
  List args = cmd->args();
  const Arg& a0 = args.get(0);
  args.shift();
  const Arg& a1 = args.get(0);
  u32 v = a0.value();
  if (t == 21) {
   u32 vv = a0.value();
   self->s49(vv, a1.fval());
  } else {
   u32 vv = a0.value();
   self->s48(vv, a1.fval());
  }
  return true;
 }
 case 15: {
  List args = cmd->args();
  const Arg& a0 = args.get(0);
  args.shift();
  const Arg& a1 = args.get(0);
  u32 v = a0.value();
  self->s46(v, a1.fval());
  return true;
 }
 case 9: {
  const List args = cmd->args();
  bool b = false;
  int id;
  Arg a = args.get(0);
  s32 ty = a.type();
  if (ty == 0) id = a.value();
  else if (ty == 5) id = soValueAccesser::getValueInt(acc, a.value(), 0);
  else return true;
  int now = self->s21();
  float f30 = 0.0f;
  if (now == id && !self->s16()) return true;
  if (now != -1 && id != -1 && now != id) {
   void* f1; void* f2;
   f1 = loadFile(self, now);
   f2 = loadFile(self, id);
   if (f2 && f1 && fn_8018E3C0(reinterpret_cast<ResFile*>(&f2)) == 1 && fn_8018E3C0(reinterpret_cast<ResFile*>(&f1)) == 1) {
    ResAnmChrData* c2 = !self->f16c ? reinterpret_cast<ResFile*>(&f2)->GetResAnmChr(0).ptr() : fn_8018D5D4(reinterpret_cast<ResFile*>(&f2), self->s19(id, 1));
    s32 offset2 = c2->m_stringOffset;
    void* name2 = offset2 != 0 ? reinterpret_cast<char*>(c2) - 4 + offset2 : 0;
    ResAnmChrData* c1 = !self->f16c ? reinterpret_cast<ResFile*>(&f1)->GetResAnmChr(0).ptr() : fn_8018D5D4(reinterpret_cast<ResFile*>(&f1), self->s19(now, 1));
    s32 offset1 = c1->m_stringOffset;
    void* name1 = offset1 != 0 ? reinterpret_cast<char*>(c1) - 4 + offset1 : 0;
    void* p2;
    void* p1;
    p1 = name1;
    p2 = name2;
    if (fn_8018CBF4(&p2, &p1)) { f30 = self->s12(); b = true; }
   }
  }
  if (n == 2) {
   Arg c = args.get(1);
   int type = c.type();
   if (type == 1) f30 = c.fval();
   else if (type == 5) f30 = soValueAccesser::getValueFloat(acc, c.value(), 0);
   else return true;
  }
  self->s30(Params(id, f30, 1.0f, false, false, b, false));
  return true;
 }
 case 10: {
  Arg a;
  if (!cmd->get(&a, 0)) return true;
  int v;
  if (a.type() == 0) v = a.value();
  else if (a.type() == 5) v = soValueAccesser::getValueInt(acc, a.value(), 0);
  else return true;
  self->s33(v, 0, 0.0f, 1.0f);
  return true;
 }
 case 11: {
  Args args(cmd->args(), acc);
  fn_27_736B8(&args, 0);
  self->s35();
  return true;
 }
 case 22: {
  Args args(cmd->args(), acc);
  const Arg& a = args.get(0);
  float f;
  if (a.type() == 1) f = a.fval();
  else if (a.type() == 5) f = soValueAccesser::getValueFloat(acc, a.value(), 0);
  else return true;
  self->s25(f);
  return true;
 }
 case 23: {
  Args args(cmd->args(), acc);
  const Arg& a = args.get(0);
  float f;
  if (a.type() == 1) f = a.fval();
  else if (a.type() == 5) f = soValueAccesser::getValueFloat(acc, a.value(), 0);
  else return true;
  self->s24(f);
  return true;
 }
 case 16: {
  List args = cmd->args();
  const Arg& a0 = args.get(0);
  args.shift();
  const Arg& a1 = args.get(0);
  u32 v0 = a0.value();
  u32 v1 = a1.value();
  self->s56(v0, v1, 0, 0.0f, 1.0f);
  return true;
 }
 case 17: {
  List args = cmd->args();
  const Arg& a = args.get(0);
  self->s58(a.value());
  return true;
 }
 case 18: {
  List args = cmd->args();
  const Arg& a0 = args.get(0);
  args.shift();
  const Arg& a1 = args.get(0);
  float f;
  if (a1.type() == 1) f = a1.fval();
  else if (a1.type() == 5) f = soValueAccesser::getValueFloat(acc, a1.value(), 0);
  else return true;
  self->s61(a0.value(), f);
  return true;
 }
 case 19: {
  List args = cmd->args();
  const Arg& a0 = args.get(0);
  args.shift();
  const Arg& a1 = args.get(0);
  float f;
  if (a1.type() == 1) f = a1.fval();
  else if (a1.type() == 5) f = soValueAccesser::getValueFloat(acc, a1.value(), 0);
  else return true;
  self->s59(a0.value(), f);
  return true;
 }
 case 24: {
  Args args(cmd->args(), acc);
  const Arg& a = args.get(0);
  u32 v;
  if (a.type() == 0) v = a.value();
  else if (a.type() == 5) v = soValueAccesser::getValueInt(acc, a.value(), 0);
  else return true;
  self->s99(v);
  return true;
 }
 case 25:
  self->f165 |= 0x40;
  return true;
 case 26: {
  Arg a;
  cmd->get(&a, 0);
  self->s100(a.value());
  return true;
 }
 }
 return false;
}
