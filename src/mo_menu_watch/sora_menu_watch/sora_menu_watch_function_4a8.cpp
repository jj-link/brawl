#include <gf/gf_task.h>
#include <gf/gf_file_io_handle.h>
#include <gf/gf_heap_manager.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_obj.h>
#include <snd/snd_system.h>

#include <types.h>

#pragma force_active on

struct WatchEntry {
    u32 m_0;
    void* m_buf;
    gfFileIOHandle m_handle;
};

struct WatchTask {
    u8 pad0[0x3C];
    void* m_vtbl;
    u8 pad40[0xC];
    MuObject* m_objs[81];
    nw4r::g3d::G3dObj* m_models[4];
    u8 pad1A0[0x24C - 0x1A0];
    void* m_24C;
    u8 pad250[4];
    WatchEntry m_entries[40];
    u8 pad434[0x528 - 0x434];
    gfTask* m_528;
    u8 pad52C[8];
    gfTask* m_534;
    u8 pad538[8];
    gfTask* m_540;
    u8 pad544[0x978 - 0x544];
    void* m_978;
    u8 pad97C[0xD5C - 0x97C];
    void* m_D5C;
    u8 padD60[8];
    unsigned int m_sfx[3];
};

extern "C" {
extern u8 lbl_15_data_2B4[];

void fn_800AD87C(void*, int);
void fn_800B8A0C(void*, int);
void fn_80154F08(void*, int);
void fn_80075F1C(sndSystem*, unsigned int, int);
void fn_15_44C(void*, int);
void __destroy_arr(void*, void (*)(void*, int), unsigned long, unsigned long);
void __dt__6gfTaskFv(void*, int);
void __dl__FPv(void*);

void* fn_15_4A8(WatchTask* self, int deleting) {
    if (self) {
        int i;

        self->m_vtbl = lbl_15_data_2B4;
        if (self->m_528)
            self->m_528->exit();
        if (self->m_534)
            self->m_534->exit();
        if (self->m_540)
            self->m_540->exit();

        for (i = 0; i < 4; i++) {
            if (self->m_models[i])
                self->m_models[i]->Destroy();
        }

        for (i = 0; i < 81; i++) {
            if (self->m_objs[i])
                delete self->m_objs[i];
        }

        for (i = 0; i < 40; i++) {
            self->m_entries[i].m_handle.cancelRequest();
            if (self->m_entries[i].m_buf)
                gfHeapManager::free(self->m_entries[i].m_buf);
        }

        if (self->m_978)
            fn_800AD87C(self->m_978, 1);
        if (self->m_24C)
            fn_800B8A0C(self->m_24C, 1);
        if (self->m_D5C)
            fn_80154F08(self->m_D5C, 1);

        if (self->m_sfx[0] != 0xFFFFFFFF) {
            fn_80075F1C(g_sndSystem, self->m_sfx[0], 0);
            self->m_sfx[0] = 0xFFFFFFFF;
        }
        if (self->m_sfx[1] != 0xFFFFFFFF) {
            fn_80075F1C(g_sndSystem, self->m_sfx[1], 0);
            self->m_sfx[1] = 0xFFFFFFFF;
        }
        if (self->m_sfx[2] != 0xFFFFFFFF) {
            fn_80075F1C(g_sndSystem, self->m_sfx[2], 0);
            self->m_sfx[2] = 0xFFFFFFFF;
        }

        __destroy_arr(self->m_entries, fn_15_44C, 12, 40);
        __dt__6gfTaskFv(self, 0);

        if (deleting > 0)
            __dl__FPv(self);
    }

    return self;
}
}
