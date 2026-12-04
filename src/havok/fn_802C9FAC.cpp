#include <types.h>
#pragma force_active on
#pragma use_lmw_stmw on
extern "C" int __cntlzw(unsigned int);
struct TimerEntry { char* name; unsigned int time; unsigned int unused; };
struct Timer { unsigned int unused0; TimerEntry* current; unsigned int unused8; TimerEntry* end; unsigned int unused10[2]; };
extern Timer lbl_80532448;
extern char lbl_8040FFA0[];
inline void record(int offset) {
 Timer* timer = &lbl_80532448;
 TimerEntry* entry = timer->current;
 if ((signed char)(((unsigned int)timer->end << __cntlzw((unsigned int)timer->end ^ (unsigned int)entry)) >> 31)) {
  entry->name = lbl_8040FFA0 + offset;
  register u32 t;
  asm { mftb t }
  entry->time = t;
  timer->current = entry + 1;
 }
}
class Class_80487228 {
public:
 virtual void fn_802C8FC4();
 virtual void fn_80080A64();
 virtual void fn_802C9FAC();
};
class Object_vptr_0 {
public:
 virtual void slot0();
 virtual void slot1();
 virtual void slot2(void*, void*, void*, void*);
};
struct Holder { char pad[0xc]; Object_vptr_0* t; };
struct Body;
struct Shape {
 char pad[0x10];
 const Shape* child;
 char pad2[0x1c];
 unsigned char transform[1];
};
struct Body {
 const Shape* shape;
 unsigned int key;
 void* data;
 const Body* parent;

 Body() {}

 Body(const Body* source, void* transform) : data(transform), parent(source) {}

 void setShape(const Shape* child, unsigned int childKey) {
  key = childKey;
  shape = child;
 }
};
inline Body makeBody(const Body* parent, void* data, const Shape* shape) {
 Body body;
 body.data = data;
 body.parent = parent;
 body.key = parent->key;
 body.shape = shape->child;
 return body;
}
extern "C" void fn_802873E8(void*, void*, void*);
extern "C" void fn_802C9FAC(Holder* arg0, const Body* arg1, void* arg2, void* arg3, void* arg4) {
 const Shape* r26;
 unsigned char out[0x40] __attribute__((aligned(16)));
 record(0);
 r26 = arg1->shape;
 fn_802873E8(out, arg1->data, (void*)r26->transform);
 TimerEntry* entry;
 unsigned int b;
 const Shape* a;
 Timer* timer;
 Body args;
 args.data = out;
 args.parent = arg1;
 a = r26->child;
 b = arg1->key;
 args.key = b;
 args.shape = a;
 timer = &lbl_80532448;
 entry = timer->current;
 if ((signed char)(((unsigned int)timer->end << __cntlzw((unsigned int)timer->end ^ (unsigned int)entry)) >> 31)) {
  entry->name = lbl_8040FFA0 + 0xc;
  register u32 t;
  asm { mftb t }
  entry->time = t;
  timer->current = entry + 1;
 }
 arg0->t->slot2(&args, arg2, arg3, arg4);
}