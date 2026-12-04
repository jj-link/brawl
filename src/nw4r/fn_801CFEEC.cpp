#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSThread.h>
#include <nw4r/ut/ut_LinkList.h>
#include <nw4r/ut/ut_lock.h>
#pragma force_active on
class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    nw4r::ut::LinkListNode node;
    bool busy;
};
typedef nw4r::ut::LinkList<Object_vptr_0, 4> List;
struct Manager {
    List lists[3];
    Object_vptr_0* current;
    char pad[12];
    OSThreadQueue queue;
};
extern "C" void fn_8015C2BC(List*, List::Iterator*);
extern "C" void fn_801E1790(OSThreadQueue*);
struct InterruptState {
    BOOL enabled;
};

static inline InterruptState acquire() {
    InterruptState state = { OSDisableInterrupts() };
    return state;
}

static inline void release(const InterruptState& state) {
    OSRestoreInterrupts(state.enabled);
}

extern "C" void fn_801CFEEC(Manager* self, Object_vptr_0* task) {
    InterruptState lock = acquire();
    if (task == self->current) {
        task->slot3();
        while (task == self->current)
            fn_801E1790(&self->queue);
    } else {
        for (int i = 0; i < 3; ++i) {
            List& list = self->lists[(unsigned int)i];
            List::Iterator it = list.GetBeginIter();
            while (it != list.GetEndIter()) {
                List::Iterator node = it;
                ++it;
                if (&*node == task) {
                    List::Iterator tmp = node;
                    fn_8015C2BC(&list, &tmp);
                    node->busy = false;
                    node->slot2();
                    break;
                }
            }
        }
    }
    release(lock);
}