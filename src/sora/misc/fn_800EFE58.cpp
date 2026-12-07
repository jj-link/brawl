#include <types.h>
#include <mu/mu_object.h>
#pragma force_active on

struct Entry {
    const char* name;
    u8 start;
    u8 end;
    u8 priority;
};

struct Context {
    void* unused;
    MuObject* objects[17];
};

extern float lbl_805A259C;

extern "C" void fn_800EFE58(
    Context* self,
    nw4r::g3d::ResFile* resource,
    const Entry* entries,
    s32 count
) {
    s32 i;
    s32 j;
    const Entry* entry = entries;
    for (i = 0; i < count; ++i, ++entry) {
        s32 n = entry->start < entry->end
            ? entry->end - entry->start
            : 1;

        for (j = 0; j < n; ++j) {
            MuObject* obj = MuObject::create(
                resource, entry->name, entry->priority, 0, Heaps::MenuInstance
            );
            const char* name = entry->name;
            self->objects[entry->start + j] = obj;
            obj->changeAnimN(name);
            self->objects[entry->start + j]->m_modelAnim->setUpdateRate(
                lbl_805A259C
            );
        }
    }
}