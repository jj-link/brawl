#include <types.h>
#include <stdio.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#pragma force_active on
class Obj {
public:
 virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
 virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
 virtual void slot8(); virtual void slot9(); virtual void slot10(); virtual void slot11();
 virtual void slot12(); virtual void slot13(void*);
};
extern "C" void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
extern "C" char lbl_8059E530[8];
extern "C" float lbl_805A2760;
extern "C" double lbl_805A2768;
extern "C" int fn_800FEE4C(s32 arg0, Obj* arg1, int arg2, float farg0) {
 MuObject* e;
 MuObject** base;
 char buf[8];
 u32 scaled = (u32)(lbl_805A2760 * farg0);
 u32 limit = 0x98967F;
 u32 count = scaled & (u32)((s32)(-(s32)scaled | (s32)scaled) >> 31);
 if (count < 0x98967F) limit = count;
 arg0 += arg2 * 4;
 base = (MuObject**)arg0;
 arg2 = 0;
 MuObject** p = base;
 do {
  MuObject* e = p[1];
  arg1->slot13(e->m_sceneModel);
  ++arg2;
  ++p;
 } while (arg2 < 7);
 int idx = 0;
 for (; idx < 7 && (idx < 2 || limit != 0); limit /= 10, ++base, ++idx) {
  e = base[1];
  e->setFrameTex((float)(limit % 10));
  sprintf(buf, lbl_8059E530, idx);
  Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(arg1, e->m_sceneModel, buf);
 }
 return idx;
}
