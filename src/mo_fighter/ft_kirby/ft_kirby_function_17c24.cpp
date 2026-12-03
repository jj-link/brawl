#include <so/so_module_accesser.h>
#include <gf/gf_task.h>
#include <ft/ft_manager.h>
#pragma force_active on
#define V6(p) virtual void p##2(); virtual void p##3(); virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7();
#define V8(p) virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7();
#define V32(p) V8(p##0) V8(p##1) V8(p##2) V8(p##3)
struct ObjectBase { char pad[0x3c]; };
struct Obj : ObjectBase {
 V6(a0) V8(a1) V8(a2) V8(a3) V32(b) V32(c) V32(d) V8(e0) V8(e1) V8(e2)
 virtual void x150(); virtual int v151(); V8(f0) V8(f1) V8(f2) V8(f3)
 virtual void y184(); virtual void y185(); virtual int v186(); char pad2[0xcc]; int entry;
};
class Class_CD28 {
public:
 virtual bool fn_96_28D0(); virtual void fn_96_2331C(); virtual void fn_96_23D84(); virtual void fn_96_23D7C(); virtual void fn_96_23D74(); virtual void fn_96_23D6C(); virtual void fn_96_23D64(); virtual void fn_96_23D5C(); virtual void fn_96_23D54(); virtual void fn_96_23D4C(); virtual void fn_96_23D44(); virtual void fn_96_23D3C(); virtual void fn_96_23D34(); virtual void fn_96_23D2C(); virtual void fn_96_23CDC(); virtual void fn_96_23D24(); virtual void fn_96_23D14(); virtual void fn_96_23D04(); virtual void fn_96_23CF4(); virtual void fn_96_23CE4();
};
class CollisionAttackLike;
struct Articles {
 virtual void a(); virtual void b(); virtual void c(); virtual Class_CD28* get(int,bool,bool);
 virtual void d(); virtual void e(); virtual void f(); virtual void g(); virtual void h(); virtual void i(); virtual void j(); virtual void k(); virtual void l(); virtual void remove(Class_CD28*);
 void clearArticle(CollisionAttackLike*& article) { article = reinterpret_cast<CollisionAttackLike*>(get(2,0,0)); if (!reinterpret_cast<Class_CD28*>(article)->fn_96_28D0()) remove(reinterpret_cast<Class_CD28*>(article)); }
};
extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern char lbl_96_data_6024[], lbl_96_data_608[], lbl_96_data_68D8[], lbl_96_data_69D8[];
extern const float lbl_96_rodata_A0;
int fn_96_E010(void*); int fn_96_E090(void*);
void fn_96_D3E8(void*, soModuleAccesser*, int, int, bool);
}
class CollisionAttackLike {
public:
 virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10();
 virtual void hitAbsolute(int, int, int, int, int);
};
inline void clearArt(soModuleAccesser* acc) { Articles* am = reinterpret_cast<Articles*>(acc->m_enumerationStart->m_generateArticleManageModule); Class_CD28* a = am->get(2,0,0); if (!a->fn_96_28D0()) am->remove(a); }
inline void doHit(soModuleAccesser* acc) { soWorkManageModule* const work = &acc->getWorkManageModule(); CollisionAttackLike* collision = reinterpret_cast<CollisionAttackLike*>(&acc->getCollisionAttackModule()); collision->hitAbsolute(0, 0x1cb, work->getInt(0x20000006), work->getInt(0x20000007), work->getInt(0x20000008)); }
inline void doHit2(soWorkManageModule& work, CollisionAttackLike* collision) { collision->hitAbsolute(0, 0x1cb, work.getInt(0x20000006), work.getInt(0x20000007), work.getInt(0x20000008)); }
struct Event : soLinkEventArgs {
 float value; int id; bool valid;
 Event() : soLinkEventArgs(0x17), value(lbl_96_rodata_A0), valid(false) {}
};
extern "C" void fn_96_17C24(void*, soModuleAccesser* acc) {
 if (acc->getWorkManageModule().isFlag(0x22000015)) {
  acc->getWorkManageModule().offFlag(0x22000015);
  acc->getWorkManageModule().onFlag(0x22000016);
  CollisionAttackLike* tmp;
  reinterpret_cast<Articles*>(acc->m_enumerationStart->m_generateArticleManageModule)->clearArticle(tmp);
  doHit(acc);
  gfTask* task = gfTask::getTask(acc->getLinkModule().getNodeTaskId(0));
  Obj* obj = (Obj*)__dynamic_cast(task,0x3c,lbl_96_data_6024,lbl_96_data_69D8,0);
  int kind = obj->v186();
  int slot = g_ftManager->getSlotNo(obj->entry);
  if (kind == 5) {
   void* other = __dynamic_cast(task,0x3c,lbl_96_data_608,lbl_96_data_69D8,0);
   int k = fn_96_E010(other);
   if (k != -1) { kind = k; slot = fn_96_E090(other); }
  }
  Event ev;
  ev.id = acc->getWorkManageModule().getInt(0x1000004a);
  ev.valid = true;
  acc->getLinkModule().sendEventNodes(0,ev,0);
  void* self = __dynamic_cast(acc->m_stageObject,0x3c,lbl_96_data_608,lbl_96_data_68D8,1);
  fn_96_D3E8(self,acc,slot,kind,true);
 }
}
