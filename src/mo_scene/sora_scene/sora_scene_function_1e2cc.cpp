#include <types.h>
#include <gf/gf_task.h>
#include <gm/gm_global.h>
#pragma force_active on

struct Manager {
    u8 pad[0x1bc];
    int state;
    u8 gap[0x5e6 - 0x1c0];
    u8 active;
};

struct Scene {
    u8 pad[8];
    Manager* manager;
    u8 gap[0x18 - 0xc];
    gfTask* task;
    int result;
    u8 gap2[0x38 - 0x20];
    int selection;
};

struct Adv {
    u8 pad[0x650];
    u32 flags[1];
};

struct HalfTable {
    u16 value[36];
};

struct ByteTable {
    u8 value[36][2];
};

extern "C" {
extern HalfTable lbl_1_data_6188;
extern ByteTable lbl_1_data_61D0;
extern char __files[];
extern const char lbl_1_data_62D0[];

gfTask* fn_31_2E3C();
void fn_31_3608(gfTask*, int);
int fn_803F86E4(void*, const char*, ...);
void fn_803FC984();
}

struct BitRef {
    u32* data;
    u32 index;

    bool test(char* files) const {
        if (index >= 51) {
            fn_803F86E4(files + 0xa0, lbl_1_data_62D0);
            fn_803FC984();
        }
        return (data[index >> 5] & (1 << (index & 31))) != 0;
    }
};

extern "C" int fn_1_1E2CC(Scene* self) {
    int result = self->result;
    int ready = 0;

    if (self->task == 0) {
        self->task = fn_31_2E3C();
        fn_31_3608(self->task, self->selection);
    }

    if (self->task->getStatus() == 5)
        ready = 1;

    if (ready) {
        self->task = 0;
        char* files;
        u32* bits;
        int i;
        u16* p;
        GameGlobal* const global = g_GameGlobal;
        Adv* adv = reinterpret_cast<Adv*>(global->m_advData);
        int selection;
        ByteTable bytes;
        HalfTable halves;

        halves = lbl_1_data_6188;
        bytes = lbl_1_data_61D0;

        p = halves.value;
        files = __files;
        bits = (u32*)((u8*)adv + 0x4898);
        for (i = 0; i < 36; i++, p++) {
            ready = (&bytes.value[0][0])[i * 2];
            BitRef a = { bits, (u32)ready };
            const BitRef b = a;

            if (b.test(files) && !((reinterpret_cast<Adv*>(global->m_advData)->flags[(u32)*p >> 5] >> (*p & 31)) & 1)) {
                int offset = i << 1;
                u32 n = halves.value[i];
                reinterpret_cast<Adv*>(global->m_advData)->flags[n >> 5] |= 1 << (n & 31);
                selection = (&bytes.value[0][0])[offset + 1];
                goto selected;
            }
        }

        selection = 61;

    selected:
        self->selection = selection;
        if (selection == 61) {
            Manager* manager = self->manager;
            if (manager->active)
                manager->state = 2;
            manager->active = 0;
            result = 1;
        } else {
            result = 0;
        }
    }

    return result;
}
