#include <types.h>
#include <st/st_trigger.h>
#include <string.h>

#pragma force_active on
#pragma schedule_prologue on

struct TriggerInfo {
    u8 flags;
    u16 kind;
    u32 data[4];
};

extern "C" void fn_27_2323EC(stTriggerMng*, u32, TriggerInfo*);
struct Config {
    unsigned char pad10[0x10];
    u32 trigger;
    unsigned char pad14[8];
    unsigned int : 24;
    signed int mode : 8;
};
struct Self { u32 pad; unsigned char* flag; };
extern "C" void fn_40_DF14(Self* self, void*, const Config* config) {
    if (config->mode == 2) {
        TriggerInfo result;
        memset(&result, 0, sizeof(result));
        fn_27_2323EC(g_stTriggerMng, config->trigger, &result);
        if (result.kind == 0x3b) {
            *self->flag = 1;
        }
    }
}