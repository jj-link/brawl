#include <nw4r/ut/ut_algorithm.h>
#include <mt/mt_matrix.h>
#include <snd/snd_3d_generator.h>
#pragma force_active on

struct Rodata { float f[5]; };
extern "C" const Rodata lbl_61_rodata_118;
struct Event { int active; char pad[12]; unsigned char state, kind; };
struct MatrixData { char pad[0x50]; Matrix transform; };
struct Position { char pad[4]; MatrixData* matrix; };
struct Ground_base { char pad[0x3c]; };
#define V(x) virtual void x();
class Ground : public Ground_base {
public:
V(processDefault) V(processBegin) V(processAnim) V(processUpdate)
V(processPreMapCorrection) V(processMapCorrection) V(processFixPosition)
V(processPreCollision) V(processCollision) V(processCatch) V(processHit)
V(processCamera) V(processFixCamera) V(processEffect) V(processGameProc)
V(processEnd) V(renderPre) V(renderOpa) V(renderXlu) V(processDebug)
V(renderDebug) V(init) V(fn_61_70E4) V(fn_61_7174) V(loadGroundData)
V(bindData) V(setupMelee)
virtual void setVisibility(unsigned long);
V(setVisibilityByClipping) V(setVisibilityAttachedEffect) V(receiveCollMsg)
V(receiveCollMsg_Landing) V(receiveCollMsg_Heading) V(receiveCollMsg_Wall)
V(receiveCollMsg_Attack) V(unloadData) V(fn_61_3A50) V(startup) V(setNode)
V(fn_61_6D8) V(fn_61_3504) V(fn_61_3A4C) V(fn_61_2318) V(fn_61_3A44)
V(fn_61_3A38) V(fn_61_3A28) V(fn_61_3A18) V(getNodeIndex)
V(getNodePosition) V(getNodePosition_2) V(getNodeMatrix) V(getNodeMatrix_2)
V(setNodeVisibility) V(setNodeVisibility_2) V(setNodeVisibilityAll)
V(isNodeVisible) V(setNodeCollision) V(setNodeCollision_2) V(getNodeScale)
V(getNodeScale_2) V(setValid) V(setValidAttachedEffect) V(fn_61_3A14)
V(fn_61_3A10) V(fn_61_3A08) V(setMotionRatio) V(setMotionFrame)
V(getMotionFrame) V(setMotionLoop) V(setMatAlphaMul) V(setMatAlpha)
V(updateG3dProcCalcWorld) V(preExit) V(fn_61_3A00)
V(invalidatedByCameraClipping) V(setTransparencyFlag) V(updateCallback)
V(fixedPosition) V(setTgtNode) V(getTgtNode) V(fn_61_3A7C) V(fn_61_3A74)
V(changeNodeAnim) V(createFadeVisibleProduction)
V(createSoundEffectVisibleProductionForExcel) V(createEffectVisibleProductionForExcel)
V(setSimpleEffectVisibleProduction) V(dbDispInvalidatedByCameraClippingSphere)
V(setTransparency) V(fn_61_3A6C) V(onDamage) V(onInflict) V(onInflictEach)
V(onGimmickEvent) V(enableYakumono) V(disableYakumono) V(enableHit)
V(disableHit)
virtual void disableAttack(unsigned long);
V(enableArea) V(disableArea) V(setSleepArea) V(setTeamYakumonoOwnerId)
V(setTeamYakumono) V(getTeamYakumono) V(setOffsetAttack)
V(setAreaGimmick__10grYakumonoFP10soAreaDataP19soSet_10soAreaData_P10ykAreaDatab)
V(setAttackGimmick) V(setSoCollisionAttackData) V(setAttackGimmickDetails)
V(isEnableAttackPersonAttacked) V(isEnableAttackAttribute) V(fn_61_7200)
V(fn_61_7258) V(fn_61_776C) V(fn_61_79F8) V(fn_61_7DD4)
virtual void fn_61_7F20(int, int, int, float*);
char pad40[0x2c]; unsigned char flags; char pad6d[0x63];
Position position;
char padd8[0x78]; unsigned char state; char pad151[7];
unsigned char* status; unsigned char* extra; Event* event;
char pad164[4]; float frame; char pad16c; unsigned char active;
char pad16e[6]; snd3DGenerator sound; int sound1; int sound2;
};
#undef V

static inline Vec3f getTrans(MatrixData* m) {
    return Vec3f(m->transform.m[0][3], m->transform.m[1][3], m->transform.m[2][3]);
}
#define LENGTH(out) do { \
    Position* pos = &self->position; \
    if (!pos) return; \
    MatrixData* m = pos->matrix; \
    Vec3f vec = getTrans(m); \
    unsigned int nearZero = 0; \
    unsigned int test = 0; \
    float absX = (float)(double)nw4r::ut::Abs(vec.m_x); \
    float& x = vec.m_x; \
    float& z = vec.m_z; \
    float& y = vec.m_y; \
    if ((float)absX < d->f[1]) test = 1; \
    if (test != 0) { \
        test = 0; \
        double absY = nw4r::ut::Abs(y); \
        if ((float)absY < d->f[1]) test = 1; \
        if (test != 0) { \
            test = 0; \
            double absZ = nw4r::ut::Abs(z); \
            if ((float)absZ < d->f[1]) test = 1; \
            if (test != 0) nearZero = 1; \
        } \
    } \
    if (nearZero == 1) out = d->f[0]; \
    else { \
        float sq = ((x * x) + (y * y)) + (z * z); \
        double absSq = nw4r::ut::Abs(sq); \
        if ((float)absSq <= d->f[2]) out = d->f[0]; \
        else out = sq * rsqrtf(sq); \
    } \
} while (0)

extern "C" void fn_61_7258(Ground* self) {
 const Rodata* d = &lbl_61_rodata_118;
 if (self->event) {
  switch (self->state) {
  case 0:
   self->fn_61_7F20(2,0,1,0);
   self->setVisibility(0);
   self->disableAttack(0);
   self->active=0;
   self->state=1;
  case 1:
   if (self->event->state == 7) {
    self->fn_61_7F20(1,1,1,&self->frame);
    int id;
    switch (self->event->kind) {
    case 0: id=0x1c66; break;
    case 1: id=0x1c67; break;
    case 2: id=0x1c68; break;
    case 3: id=0x1c69; break;
    default: id=-1; break;
    }
    if (id != -1) self->sound1=self->sound.playSE((SndID)id,0,30,-1);
    self->state=3;
   }
   break;
  case 3: {
   if (!((self->flags >> 7) & 1)) self->setVisibility(1);
   float length;
   LENGTH(length);
   if (length > d->f[3]) {
    if (self->active == 1) self->disableAttack(0);
    self->active=0;
   } else self->fn_61_7DD4();
   if (self->sound2 == -1) {
    unsigned int enabled=1;
    unsigned char status=*self->status;
    if (status==1) enabled=0;
    if (status==2) enabled=0;
    if (status==3 && *self->extra==0) enabled=0;
    if (enabled==1) {
     float length2;
     LENGTH(length2);
     if (length2 < d->f[4]) {
      int id;
      switch(self->event->kind) {
      case 0: id=0x1c6a; break;
      case 1: id=0x1c6b; break;
      case 2: id=0x1c6c; break;
      case 3: id=0x1c6d; break;
      default: id=-1; break;
      }
      if (id != -1) self->sound2=self->sound.playSE((SndID)id,0,30,-1);
     }
    }
   }
   if (self->event->state == 8) {
    self->event->active=0;
    if (self->sound1 != -1) self->sound.stopSE(self->sound1,30);
    self->sound1=-1; self->sound2=-1; self->state=0;
   }
   break;
  }
  case 2: break;
  }
 }
}
