#pragma force_active on
extern const float lbl_27_rodata_320;
extern const float lbl_27_rodata_328;
struct ArgData { int type; int data; };
struct Arg {
 const ArgData* p; unsigned char null;
 Arg(const ArgData* q):p(q),null(0){}
 int type() const { return null==1?-1:p->type; }
 int value() const { return null==1?0:p->data; }
};
struct List {
 virtual void v0(); virtual void v1(); virtual const ArgData* at(int) const;
 char data[12];
 Arg get(int i) const { Arg a(at(i)); return a; }
};
struct Cmd {
 virtual void v0(); virtual signed char group(); virtual signed char type();
 virtual int count(); virtual void v4(); virtual List args();
};
struct ObjBase { char pad[8]; };
class Obj : public ObjBase {
public:
 virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
 virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
 virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
 virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
 virtual void v16(); virtual void setA(int); virtual void v18(); virtual void v19();
 virtual void setF(float); virtual void setB(int); virtual void v22(); virtual void v23();
 virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
 virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
 virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
 virtual void v36(); virtual void v37(); virtual void v38(); virtual void setC(int);
 virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
 virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
 virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
 virtual void setD(int); virtual void v53(); virtual void v54(); virtual void v55();
 virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
 virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
 virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
 virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71();
 virtual int check(signed char);
};
extern "C" int fn_27_12EBC(Obj* self, Cmd* cmd) {
 if (!self->check(cmd->group())) return 0;
 if (cmd->type() <= -1 || cmd->type() >= 9) return 0;
 switch (cmd->type()) {
 case 0: self->setA(1); return 1;
 case 1: self->setA(0); return 1;
 case 3: {
  List args=cmd->args();
  const Arg& a=args.get(0);
  if (a.type()==1) {
   float f;
   if (a.null==1) f = lbl_27_rodata_320;
   else f = (float)a.p->data / lbl_27_rodata_328;
   self->setF(f);
  } else return 1;
  return 1;
 }
 case 2: return 1;
 case 4: return 1;
 case 5: {
  int flag=1;
  if (cmd->count()>0) {
   List args=cmd->args();
   const Arg& a=args.get(0);
   if (a.type()!=3) return 1;
   if (a.null==1) flag=0;
   else flag=a.p->data!=0;
  }
  self->setB(flag); return 1;
 }
 case 6: {
  List args=cmd->args();
  unsigned long v;
  if (args.get(0).type()==0) v=args.get(0).value();
  else return 1;
  self->setC(v);
  return 1;
 }
 case 7: self->setA(2); return 1;
 case 8: self->setD(0); return 1;
 }
 return 0;
}
