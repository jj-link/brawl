#pragma force_active on

#include <mt/mt_vector.h>
#include <orch_helpers.h>

struct Entry {
    Vec3f current;
    Vec3f next;
    Vec3f previous;
    Vec3f difference;
};

class soPostureModuleImpl {
public:
    virtual void isNull();
    virtual ~soPostureModuleImpl();
    virtual void fn_27_2362C();
    virtual void fn_27_236B0();
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual Entry* slot1(int);
    virtual void slot2();
    virtual int slot3();
};

struct Owner {
    unsigned char pad[0x5C];
    Object_vptr_0* entries;
};

extern "C" void fn_27_253E0(Owner*);

// This candidate differs in three register operands. The prescribed
// Vec3fSub_v53c3d0 helper overwrites its first input before using it.
extern "C" void fn_27_23848(Owner* self) {
    fn_27_253E0(self);
    int count = self->entries->slot3();

    for (int i = 0; i < count; ++i) {
        Entry* entry = self->entries->slot1(i);
        Vec3f difference;
        entry->previous.m_x = entry->current.m_x;
        entry->previous.m_y = entry->current.m_y;
        entry->previous.m_z = entry->current.m_z;
        entry->current.m_x = entry->next.m_x;
        entry->current.m_y = entry->next.m_y;
        entry->current.m_z = entry->next.m_z;

        Vec3fSub_v6fb5be(&difference, &entry->previous, &entry->next);
        entry->difference = difference;
    }
}
