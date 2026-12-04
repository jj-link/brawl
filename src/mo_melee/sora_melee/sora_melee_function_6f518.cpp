#pragma force_active on
#include <types.h>
#include <ut/ut_list.h>
#include <so/stageobject.h>
struct Object { u8 pad[0x14]; utList incoming; utList outgoing; };
struct Link {
    u8 pad[8]; utListNode node; u32 source; Link* self1; Object* owner;
    utListNode node2; u32 target; Link* self2; Object* found;
    union { u32 flags; struct { u32 attribute : 24; u32 id : 7; u32 active : 1; } bits; };
};
struct DisconnectEvent : soLinkEventArgs {
    DisconnectEvent(StageObject::Link::EventKind kind) : soLinkEventArgs(kind) {}
};
extern "C" void fn_27_6A9BC(Object*, u32);
extern "C" void fn_27_6AA44(Object*, Object*, soLinkEventArgs*, u32);
extern "C" void fn_27_6F518(void*, Link* link) {
    Object* owner = link->owner;
    Object* found = link->found;
    fn_27_6A9BC(owner, (link->flags >> 1) & 0x7f);
    owner->outgoing.remove(&link->node2);
    found->incoming.remove(&link->node);
    link->source = 0;
    link->owner = 0;
    link->self1 = link;
    link->target = 0;
    link->found = 0;
    link->self2 = link;
    link->bits.active = 0;
    u32 flags = link->bits.id;
    link->bits.attribute = 0;
    DisconnectEvent e1(StageObject::Link::Event_Disconnect_Node);
    fn_27_6AA44(owner, found, &e1, flags);
    flags = (link->flags >> 1) & 0x7f;
    DisconnectEvent e2(StageObject::Link::Event_Disconnect_Parent);
    fn_27_6AA44(found, owner, &e2, flags);
}
