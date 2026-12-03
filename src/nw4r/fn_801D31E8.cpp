#pragma force_active on
#include <revolution/OS/OSInterrupt.h>
#include <nw4r/ut/ut_LinkList.h>

struct Obj {
    u8 a;
    u8 pad[4];
    u8 b;
    u8 pad2[0x78 - 6];
    nw4r::ut::LinkListNode node;
};

typedef nw4r::ut::LinkList<Obj, 0x78> ObjList;

struct Owner {
    u8 pad[4];
    ObjList list;
};

extern "C" void fn_801D31E8(Owner* arg0, u8 arg1) {
    BOOL enabled = OSDisableInterrupts();
    for (ObjList::Iterator it = arg0->list.GetBeginIter(); it != arg0->list.GetEndIter();) {
        ObjList::Iterator cur = it++;
        if (cur->a) {
            cur->b |= arg1;
        }
    }
    OSRestoreInterrupts(enabled);
}
