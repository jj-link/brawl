#pragma force_active on
#include <types.h>
#include <mt/mt_vector.h>
struct Foo {
 char pad0[0x20];
 u32 count;
 char pad24[0x1F0];
 u32 array[5];
 Vec3f floats[5];
};
struct Lbl80408880 {
 char pad[0x18];
 void (*func)(u32, void*);
};
extern "C" {
extern const Lbl80408880 lbl_80408880;
void fn_800E1AFC(void*, u32, u32);
void fn_800E1D78(Foo* arg0, const Vec3f* arg1) {
 u32 count = arg0->count;
 if (count < 5) {
  Vec3f* p = &arg0->floats[count];
  const float z = arg1->m_z;
  p->m_x = arg1->m_x;
  void (*func)(u32, void*) = lbl_80408880.func;
  p->m_y = arg1->m_y;
  p->m_z = z;
  count = arg0->count;
  if (func) {
   func(count, arg0);
  }
  arg0->array[count] = 3;
  arg0->count++;
 } else {
  fn_800E1AFC(arg0, count + 1, 0);
 }
}
}
