#include <mt/mt_vector.h>
#pragma force_active on
class Class_8042B6D0 { public:
virtual void fn_8004805C(); virtual void fn_8004781C(); virtual void fn_80046A28(); virtual void fn_8004810C(); virtual void fn_800480DC(); virtual void fn_801AB1C4(); virtual void fn_801B269C(); virtual void fn_801B26E4(); virtual void fn_801AAFDC(); virtual void fn_801AAFE8(); virtual void fn_801AB290(); virtual void fn_801B2EEC(); virtual void fn_801B3050(); virtual void fn_801B3248(); virtual void fn_801B3298(void*); };
struct Inner { char pad[0x5c]; void* a; void* b; };
struct Obj { char pad0[0xe]; unsigned char flags; char pad1[9]; Inner* inner; char pad2[0x29c]; Class_8042B6D0* a; Class_8042B6D0* b; Class_8042B6D0* c; Class_8042B6D0* d; char pad3[0x7c]; Vec2f p; char pad4[0x18]; Vec2f q; };
inline Vec2f diff(Vec2f a, Vec2f b) { return Vec2f(a.m_x - b.m_x, a.m_y - b.m_y); }
extern "C" {
extern const float lbl_805A2A00; extern const float lbl_805A2A04; void fn_80117D44(Obj*);
inline void setFlagsInner(Obj* self, Vec2f a, Vec2f delta, int zero) {
self->flags = zero;
if (a.m_x > lbl_805A2A00) self->flags |= 2;
if (a.m_x < lbl_805A2A04) self->flags |= 1;
if (delta.m_y > lbl_805A2A00) self->flags |= 4;
if (delta.m_y < lbl_805A2A04) self->flags |= 8;
}
inline void applyFlagsValue(Obj* self, Vec2f value, int zero) {
self->flags = zero;
if (value.m_x > lbl_805A2A00) self->flags |= 2;
if (value.m_x < lbl_805A2A04) self->flags |= 1;
if (value.m_y > lbl_805A2A00) self->flags |= 4;
if (value.m_y < lbl_805A2A04) self->flags |= 8;
}
inline void applyFlagsRef(Obj* self, const Vec2f& value, int zero) {
if (value.m_x > lbl_805A2A00) self->flags |= 2;
if (value.m_x < lbl_805A2A04) self->flags |= 1;
if (value.m_y > lbl_805A2A00) self->flags |= 4;
if (value.m_y < lbl_805A2A04) self->flags |= 8;
}
inline void assignFlagsValue(Obj* self, Vec2f value, int zero) {
self->flags = zero;
if (value.m_x > lbl_805A2A00) self->flags = 2;
if (value.m_x < lbl_805A2A04) self->flags |= 1;
if (value.m_y > lbl_805A2A00) self->flags |= 4;
if (value.m_y < lbl_805A2A04) self->flags |= 8;
}
inline void applyFlagsWithCopy(Obj* self, Vec2f value, int zero) {
  Vec2f copy(value); applyFlagsRef(self, copy, zero);
}
inline void applyFlagsWithMemcpy(Obj* self, Vec2f value, Vec2f& copy, int zero) {
  __memcpy(&copy, &value, sizeof(Vec2f)); applyFlagsRef(self, copy, zero);
}
inline void setFlags(Obj* self, const Vec2f& delta, Vec2f& copy, int zero) { self->flags = 0; applyFlagsWithMemcpy(self, delta, copy, zero); }
inline Vec2f pVec(Obj* self) { return Vec2f(self->p.m_x, self->p.m_y); }
inline Vec2f qVec(Obj* self) { return Vec2f(self->q.m_x, self->q.m_y); }
inline Vec2f subtractReverse(Vec2f p, Vec2f q) { return Vec2f(q.m_x - p.m_x, q.m_y - p.m_y); }
inline Vec2f getPositionP(Obj* self) { return self->p; }
inline Vec2f getPositionQ(Obj* self) { return self->q; }
inline Vec2f constructPositionP(Obj* self) { return Vec2f(self->p.m_x, self->p.m_y); }
inline Vec2f constructPositionQ(Obj* self) { return Vec2f(self->q.m_x, self->q.m_y); }
inline Vec2f doubleCopyDiff(Vec2f p, Vec2f q) {
    return diff(q, p);
}
inline Vec2f reverseCopyDiff(Vec2f q, Vec2f p) {
    return diff(q, p);
}
inline Vec2f positionDifference(Obj* self) {
    return diff(constructPositionQ(self), constructPositionP(self));
}
inline Vec2f reversedDiff(Vec2f b, Vec2f a) {
    return Vec2f(a.m_x - b.m_x, a.m_y - b.m_y);
}
inline Vec2f pCopy(Obj* self) { return self->p; }
inline Vec2f qCopy(Obj* self) { return self->q; }
inline int zeroValue() { return 0; }
inline void updateFlags(Obj* self, Vec2f& copy) { setFlags(self, positionDifference(self), copy, 0); }
void fn_80132078(Obj* self) {
fn_80117D44(self);
self->a->fn_801B3298(self->inner->a);
self->b->fn_801B3298(self->inner->a);
self->c->fn_801B3298(self->inner->b);
self->d->fn_801B3298(self->c);
Vec2f copy; updateFlags(self, copy);
}
}
