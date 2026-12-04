#include <gf/gf_file_io_handle.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_resfile.h>
#pragma force_active on

struct Entry {
    unsigned char flags;
    char pad[3];
    nw4r::g3d::ResFile file;
    gfFileIOHandle handle;
};

struct Item {
    int index;
    unsigned char id;
    char pad[15];
};

struct Object {
    char pad0[0x64];
    MuObject* objects[4];
    MuObject* anim;
    char pad78[0x1dc];
    Entry entries[40];
    char pad434[8];
    unsigned char count;
    char pad43d[7];
    Item items[9];
    char pad4f8[8];
    unsigned char enabled;
    char pad501[3];
    int state;
    unsigned char loaded[20];
    unsigned char play;
    char pad51d[15];
    int timer;
};

struct State {
    void (*init)(Object*);
    int (*update)(Object*);
};

extern const State lbl_15_rodata_138[];
extern const float lbl_15_rodata_0[];
extern char lbl_15_data_158[];
extern char lbl_15_data_16C[];

extern "C" void fn_800B9984(void*);
extern "C" void fn_15_1B48(Object*);
extern "C" void fn_15_17F0(Object*);
extern "C" void fn_15_F18(Object*);
extern "C" void fn_800B7184(
    MuObject*, const char*, unsigned char, nw4r::g3d::ResFile*);

static inline int entryStatus(Entry* entry) {
    if (entry->file.IsValid())
        return 2;
    if (!((entry->flags >> 7) & 1))
        return 0;
    bool ready = entry->handle.isReady();
    int status = 1;
    if (ready)
        status = 2;
    return status;
}

static inline bool loadEntry(char* objectBase, unsigned char id, Entry* entry, int status) {
    if (status != 2)
        return false;
    if (!entry->file.IsValid()) {
        *(void**)&entry->file = entry->handle.getBuffer();
        nw4r::g3d::ResFile::Init(&entry->file);
        entry->handle.release();
    }

    MuObject* obj = ((Object*)objectBase)->objects[0];
    nw4r::g3d::ResFile* file = &entry->file;
    fn_800B7184(obj, lbl_15_data_158, id, file);
    fn_800B7184(obj, lbl_15_data_16C, id, file);
    return true;
}

extern "C" void fn_15_156C(void* arg) {
    const float* c;
    int i;
    unsigned char id;
    char* itemBase;
    char* objectBase;
    char* flagBase;
    Object* self;
    int state;
    c = lbl_15_rodata_0;
    self = (Object*)arg;

    fn_800B9984((char*)self + 0x1a4);
    fn_15_1B48(self);

    if (self->timer > 0)
        self->timer--;

    state = self->state;
    if (lbl_15_rodata_138[state].update) {
        int next = lbl_15_rodata_138[state].update(self);
        if (next != state) {
            self->state = next;
            if (lbl_15_rodata_138[next].init)
                lbl_15_rodata_138[next].init(self);
        }
    }

    if (self->enabled) {
        itemBase = (char*)self;
        objectBase = (char*)self;
        for (i = 0; i < self->count; i++) {
            flagBase = (char*)((unsigned long)self + i);
            if (!self->loaded[i]) {
                id = ((Object*)itemBase)->items[0].id;
                Entry* entry = &self->entries[((Object*)itemBase)->items[0].index];
                int status;

                if (entry->file.IsValid())
                    status = 2;
                else if (!((entry->flags >> 7) & 1))
                    status = 0;
                else {
                    bool ready = entry->handle.isReady();
                    status = 1;
                    if (ready)
                        status = 2;
                }

                bool done = loadEntry(objectBase, id, entry, status);

                if (done)
                    ((Object*)flagBase)->loaded[0] = 1;
            }
            itemBase += sizeof(Item);
            objectBase += sizeof(MuObject*);
        }
    }

    MuObject* obj = self->anim;
    if (self->play) {
        if (c[0] == obj->m_modelAnim->m_anmObjChrRes->GetUpdateRate())
            obj->m_modelAnim->m_anmObjChrRes->SetUpdateRate(c[1]);
    }

    if (obj->m_modelAnim->m_anmObjChrRes->GetFrame() >= c[0xe0 / 4] &&
        !self->play) {
        obj->setFrameNode(c[0]);
        obj->m_modelAnim->m_anmObjChrRes->SetUpdateRate(c[0]);
    }

    fn_15_17F0(self);
    fn_15_F18(self);
}
