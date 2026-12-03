#include <it/item.h>
#include <ft/ft_external_value_accesser.h>
#include <nw4r/ut/ut_algorithm.h>
#pragma force_active on
#pragma fp_contract off
#pragma pool_data on
#pragma pool_fp_consts on
class Object_vptr_0 {
public:
 virtual void slot0(); virtual void slot1(); virtual void slot2();
 virtual void slot3(); virtual void slot4(); virtual void slot5();
 virtual void slot6(); virtual void slot7(); virtual void slot8();
 virtual void slot9(); virtual void slot10(); virtual void slot11();
 virtual void slot12(); virtual void slot13(float, unsigned int);
};
extern "C" {
int fn_27_287738(BaseItem*, Fighter**, int);
float fn_27_1120CC(void*);
}
static inline void addVec(Vec2f& a, const Vec2f& b) { a.m_x += b.m_x; a.m_y += b.m_y; }
static inline void setWork(soWorkManageModule* work, const Vec2f& position, const Vec2f& sum) { work->setFloat(position.m_x + sum.m_x, 0x11000007); work->setFloat(position.m_y + sum.m_y, 0x11000008); }
extern "C" void fn_27_297CD0(void*, BaseItem* item, int, int, Vec2f& position) {
 (void)1.0f;
 (void)0.5f;
 (void)0.017453292f;
 (void)3.1415927f;
 (void)-1.0f;
 (void)0.0f;
 (void)1.1754944e-38f;
 (void)4503601774854144.0;
 Fighter* fighters[9];
 Vec2f sum(0.0f, 0.0f);
 float nearRadius = item->getParamFloat(0x1a5e);
 float radius = item->getParamFloat(0x1a5f);
 float factor = item->getParamFloat(0x1a60);
 if (factor < 0.0f) factor = 0.0f;
 else if (factor > 1.0f) factor = 1.0f;
 if (radius <= 0.0f) return;
 int hits = 0;
 int count = fn_27_287738(item, fighters, 0);
 for (int i = 0; i < count; i++) {
  Fighter* fighter = fighters[i];
  float weight = 0.5f * (1.0f + fn_27_1120CC(fighter->getOwner()));
  if (weight < 0.0f) weight = 0.0f;
  else if (weight > 1.0f) weight = 1.0f;
  float limit = nearRadius * (1.0f - weight) + radius * weight;
  Vec3f hip = ftExternalValueAccesser::getHipPos(fighter);
  Vec2f difference;
  difference.m_y = position.m_y - hip.m_y;
  difference.m_x = position.m_x - hip.m_x;
  float square = difference.m_x * difference.m_x + difference.m_y * difference.m_y;
  float distance;
  if ((float)(double)nw4r::ut::Abs(square) <= 1.1754944e-38f) distance = 0.0f;
  else distance = square * rsqrtf(square);
  if (distance > 1.0f && distance < limit) {
   ++hits;
   float inv = 1.0f / distance;
   float scale = (1.0f - factor) + factor * (1.0f - distance / radius);
   addVec(sum, (difference * inv) * scale);
  }
 }
 if (hits > 0) {
  sum.m_x *= 1.0f / (float)hits;
  sum.m_y *= 1.0f / (float)hits;
 }
 float multiplier = item->getParamFloat(0x1a61);
 sum.m_x *= multiplier;
 sum.m_y *= multiplier;
 setWork(item->m_moduleAccesser->m_enumerationStart->m_workManageModule, position, sum);
}
