#include <types.h>
#pragma force_active on
#pragma use_lmw_stmw on
extern "C" int __cntlzw(unsigned int);

struct TraceState {
    int unk0;
    unsigned int* cur;
    int unk8;
    unsigned int* end;
    unsigned char flag;
};
extern TraceState lbl_80532448;
extern char lbl_8040FF38[0x18];

static inline signed char traceHasRoom(unsigned int* cur, unsigned int* end) { return end > cur; }
static inline signed char traceHasRoomRev(unsigned int* end, unsigned int* cur) { return end > cur; }
static inline signed char traceHasRoom(TraceState* timer) { return traceHasRoom(timer->cur, timer->end); }
static inline signed char traceHasRoomRev(TraceState* timer) { return traceHasRoomRev(timer->end, timer->cur); }

class Sub {
public:
    virtual ~Sub();
    virtual void slot1();
    virtual int first();
    virtual int next(int idx);
    virtual void* get(int idx, void* out);
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int slot2();
};
typedef Object_vptr_0 Elem;

class Check {
public:
    virtual unsigned int test(void* c, void* b, void* a, void* node, int idx);
};

struct Node {
    int unk0;
    int unk4;
    int unk8;
    Sub sub;
};

struct Arg {
    Node* node;
    int unk4;
    unsigned int unk8;
};

struct Ctx {
    Elem* obj;
    int idx;
    unsigned int unk8;
    Arg* arg;
};

struct BArg {
    Elem* elem;
};

struct CArg {
    unsigned char* base;
    Check* check;
};

struct DArg {
    int unk0;
    unsigned char flag;
};

extern "C" void fn_802C1AB8(Arg* p0, BArg* p1, CArg* p2, DArg* p3) {
    Node* node;
    int idx;
    int r31;
    DArg* arg3 = p3;
    CArg* arg2 = p2;
    BArg* arg1 = p1;
    Arg* arg0 = p0;

    {
        TraceState* timer = &lbl_80532448;
        signed char c = (signed char)(traceHasRoom(timer));
        if (((unsigned int)(-c | c) >> 31) != 0) {
            unsigned int* entry = timer->cur;
            entry[0] = (unsigned int)lbl_8040FF38;
            register u32 t;
            asm { mftb t }
            entry[1] = t;
            timer->cur = entry + 3;
        }
    }

    __declspec(align(16)) unsigned char buffer[0x200];
    Ctx ctx;
    unsigned int d = arg0->unk8;
    ctx.arg = arg0;
    node = arg0->node;
    ctx.unk8 = d;
    r31 = arg1->elem->slot2();
    idx = node->sub.first();
    while ((unsigned int)(idx + 0x10000) != 0xffffU) {
        signed char result = (signed char)(arg2->check->test(arg2, arg1, arg0, node, idx) >> 24);
        if (((unsigned int)(-result | result) >> 31) != 0) {
            Elem* obj = (Elem*)node->sub.get(idx, buffer);
            ctx.obj = obj;
            ctx.idx = idx;
            int k = obj->slot2();
            unsigned char* table = arg2->base + (k << 5);
            unsigned char kk = *(r31 + table + 0x190);
            void (*fn)(Ctx*, BArg*, CArg*, DArg*) =
                *(void (**)(Ctx*, BArg*, CArg*, DArg*))(arg2->base + kk * 20 + 0x994);
            fn(&ctx, arg1, arg2, arg3);
            signed char flag = (signed char)arg3->flag;
            if (((unsigned int)(-flag | flag) >> 31) != 0) {
                break;
            }
        }
        idx = node->sub.next(idx);
    }

    {
        TraceState* timer = &lbl_80532448;
        signed char c = (signed char)(((unsigned int)timer->end << __cntlzw((unsigned int)timer->end ^ (unsigned int)timer->cur)) >> 31);
        if (((unsigned int)(-c | c) >> 31) != 0) {
            unsigned int* entry = timer->cur;
            entry[0] = (unsigned int)lbl_8040FF38 + 0x12;
            register u32 t;
            asm { mftb t }
            entry[1] = t;
            timer->cur = entry + 3;
        }
    }
}
