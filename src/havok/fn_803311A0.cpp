#pragma force_active on
#pragma use_lmw_stmw on
struct Descriptor { char pad[0x20]; int start, end; char tail[8]; };
struct Header { char pad[0x14]; int count; };
struct Other { char pad[0x28]; int* arr; int pad2c; int count; };
class Object_vptr_0 {
public:
 virtual void slot0(); virtual void slot1(); virtual void slot2();
 virtual int slot3(void*, int);
 virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
 virtual void slot8(); virtual void slot9(); virtual void slot10(); virtual void slot11(); virtual void slot12();
};
class Self {
public:
 virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
 virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
 virtual void slot8(); virtual void slot9(); virtual void slot10(); virtual void slot11();
 virtual int slot12(int, int);
 char pad[4]; void* sub; Header* header; Descriptor* desc; char** bases;
 char pad18[0x50]; Other* other;
};
extern "C" void fn_8027D0B8(void*, void*, int);
static inline int next(Other* other, int i) {
 for (; i <= other->count; ++i) {
  if (other->arr[i]) break;
 }
 return i;
}
struct Flag { unsigned char value; Flag(bool b) : value(b) {} operator bool() const { return (signed char)value != 0; } };
static inline void visit(Self* self, Object_vptr_0* object, Other* other, int i, int byteOffset) {
 int* p = other->arr;
 int result = object->slot3((void*)*(int*)((char*)p + byteOffset), p[i + other->count + 1]);
 if (result) {
  void* key = (void*)*(int*)((char*)other->arr + byteOffset);
  fn_8027D0B8((char*)self->sub + 12, key, result);
 }
}
extern "C" int fn_803311A0(Self* self, Object_vptr_0* object) {
 Other* other = self->other;
 char* base;
 int offset;
 int byteOffset;
 if (!other) {
  for (int i = 0; i < self->header->count; ++i) {
   Descriptor* d;
   int* entry;
   int j;
   base = self->bases[i];
   if (base) {
    d = &self->desc[i];
    entry = (int*)(base + d->start);
    for (j = 0; j < (d->end - d->start) / 4; j += 3) {
     offset = entry[j];
     if (offset != -1) {
      int value = self->slot12(entry[j + 1], entry[j + 2]);
      char* key = base + offset;
      int result = object->slot3(key, value);
      if (result) fn_8027D0B8((char*)self->sub + 12, key, result);
     }
    }
   }
  }
 } else {
  int i = next(other, 0);
  while (Flag(i <= other->count)) {
   byteOffset = i * 4;
   visit(self, object, other, i, byteOffset);
   i = next(other, i + 1);
  }
 }
 return 0;
}
