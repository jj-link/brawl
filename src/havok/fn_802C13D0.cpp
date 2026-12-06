#include <types.h>
#pragma force_active on
#pragma use_lmw_stmw on

extern "C" int __cntlzw(unsigned int);
extern char lbl_8040FF38[];

struct TimerCommand { char* name; unsigned int tick; int pad; };
struct hkMonitorStream {
    char* m_start;
    char* m_end;
    char* m_capacity;
    TimerCommand* m_capacityMinus16;
};
extern hkMonitorStream lbl_80532448;
static inline signed char timerHasRoom(char* current, TimerCommand* limit) { return (char*)limit > current; }
static inline signed char timerHasRoom(hkMonitorStream* timer) { return timerHasRoom(timer->m_end, timer->m_capacityMinus16); }
static inline hkMonitorStream* getStream() { return &lbl_80532448; }

class hkpShape;
class hkpShapeContainer {
public:
    virtual void v0();
    virtual void v1();
    virtual unsigned int getFirstKey();
    virtual unsigned int getNextKey(unsigned int);
    virtual hkpShape* getChildShape(unsigned int, void*);
};
class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int slot2();
};
struct hkpShapeCollection { char pad[12]; hkpShapeContainer container; };

struct hkpCdBody {
    Object_vptr_0* m_shape;
    unsigned int m_shapeKey;
    unsigned int m_motion;
    const hkpCdBody* m_parent;
    hkpCdBody(const hkpCdBody* parent) { m_motion = parent->m_motion; m_parent = parent; }
    void setShape(Object_vptr_0* s, unsigned int key) { m_shape = s; m_shapeKey = key; }
};
struct hkpCollisionInput;
struct hkpShapeCollection;
struct hkpCollisionFilter { virtual unsigned int isCollisionEnabled(const hkpCollisionInput&, const hkpCdBody&, const hkpCdBody&, const hkpShapeCollection*, unsigned int); };
typedef void (*Func)(const hkpCdBody&, const hkpCdBody&, const hkpCollisionInput&, void*);
struct AgentFuncs { char pad[8]; Func m_func; char pad2[8]; };
struct hkpCollisionDispatcher {
    char pad[0x190];
    unsigned char m_agent2Types[32][32];
    char pad2[0x998 - 8 - 0x590];
    AgentFuncs m_agent2Func[1];
    Func getFunc(int a, int b) { int idx = m_agent2Types[a][b]; return m_agent2Func[idx].m_func; }
};
struct hkpCollisionInput { hkpCollisionDispatcher* m_dispatcher; hkpCollisionFilter* m_filter; };

#define RECORD(offset) { \
    hkMonitorStream* timer = &lbl_80532448; \
    signed char c = (signed char)(((unsigned int)timer->m_capacityMinus16 << __cntlzw((unsigned int)timer->m_capacityMinus16 ^ (unsigned int)timer->m_end)) >> 31); \
    if (((unsigned int)(-c | c) >> 31) != 0) { \
        TimerCommand* entry = (TimerCommand*)timer->m_end; \
        entry->name = lbl_8040FF38 + (offset); \
        register u32 t; \
        asm { mftb t } \
        entry->tick = t; \
        timer->m_end = (char*)(entry + 1); \
    } \
}

extern "C" void fn_802C13D0(const hkpCdBody& bodyA, const hkpCdBody& bodyB, const hkpCollisionInput& input, void* collector) {
    {
        hkMonitorStream* timer = &lbl_80532448;
        signed char c = (signed char)timerHasRoom(timer);
        if (((unsigned int)(-c | c) >> 31) != 0) {
            TimerCommand* entry = (TimerCommand*)timer->m_end;
            entry->name = lbl_8040FF38;
            register u32 t;
            asm { mftb t }
            entry->tick = t;
            timer->m_end = (char*)(entry + 1);
        }
    }
    const hkpShapeCollection* coll = (const hkpShapeCollection*)bodyA.m_shape;
    hkpCdBody newOperand(&bodyA);
    int typeB = bodyB.m_shape->slot2();
    __attribute__((aligned(16))) char buf[0x200];
    #define container (&coll->container)
    for (unsigned int key = ((hkpShapeContainer*)container)->getFirstKey(); key != 0xffffffff; key = ((hkpShapeContainer*)container)->getNextKey(key)) {
        signed char result = (signed char)(input.m_filter->isCollisionEnabled(input, bodyB, bodyA, coll, key) >> 24);
        if (((unsigned int)(-result | result) >> 31) != 0) {
            Object_vptr_0* child = (Object_vptr_0*)((hkpShapeContainer*)container)->getChildShape(key, buf);
            newOperand.setShape(child, key);
            int typeA = child->slot2();
            Func f = input.m_dispatcher->getFunc(typeA, typeB);
            f(newOperand, bodyB, input, collector);
        }
    }
    RECORD(0x12)
}
