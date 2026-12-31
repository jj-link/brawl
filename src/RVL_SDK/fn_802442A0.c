#include <types.h>
#pragma force_active on

typedef struct Entry {
    u32 unk0;
    void (*callback)(u16, void *);
    u32 unk8;
    u16 event;
    u8 unkE;
    u8 active;
} Entry;

typedef struct Result {
    s16 status;
    u8 count;
} Result;

typedef struct GapMessages {
    char inquiry[0x3C];
    char discoveryError[0x34];
    char discoveryComplete[0x28];
    char remoteName[0x34];
} GapMessages;

extern u8 lbl_8052C4C0[];
extern GapMessages lbl_80482038;
extern void fn_802319E4(int, const char *);
extern void fn_802319FC(int, const char *, int);
extern void fn_80231A14(int, const char *, u16, u8);

#pragma optimization_level 4
#pragma push
#pragma opt_propagation off
void fn_802442A0(u32 arg0, u16 *arg1)
{
    Result result;
    const GapMessages *strings = &lbl_80482038;
    Entry *entry;
    void *data = arg1;
    u16 status;

    if (arg0 < 2U) {
        entry = (Entry *)(lbl_8052C4C0 + (u16)arg0 * 16);
        if (entry->active != 0) {
            u32 event = entry->event;
            switch (event) {
            case 2:
                data = &result;
                result.count = ((u8 *)arg1)[1];
                if (((u8 *)arg1)[0] == 0) {
                    result.status = 0;
                } else {
                    result.status = 0x114;
                }
                if (lbl_8052C4C0[0x28] >= 4U) {
                    const char *first = strings->discoveryError;
                    const char *const *address = &first;
                    first = *address - 0x3C;
                    fn_80231A14(0xE0003, &first[0], (unsigned int)result.status & 0xFFFFU, (unsigned int)result.count);
                }
                break;
            case 3:
                if (*arg1 != 0) {
                    if (lbl_8052C4C0[0x28] >= 4U) {
                        fn_802319FC(0xE0003, (const char *)&strings->discoveryError[0], *arg1);
                    }
                } else if (lbl_8052C4C0[0x28] >= 4U) {
                    fn_802319E4(0xE0003, (const char *)&strings->discoveryComplete[0]);
                }
                break;
            case 4:
                switch ((u8)*arg1) {
                case 0: status = 0; break;
                case 1: status = 0x10B; break;
                case 2: status = 0x103; break;
                case 4:
                case 5: status = 0x109; break;
                case 6: status = 0x10C; break;
                case 7: status = 0x10D; break;
                case 8: status = 0x115; break;
                default: status = 0x114; break;
                }
                *arg1 = status;
                if (lbl_8052C4C0[0x28] >= 4U) {
                    fn_802319FC(0xE0003, (const char *)&strings->remoteName[0], status);
                }
                break;
            }
            if (entry->callback != 0) {
                entry->callback(entry->event, data);
            }
            if (entry != 0) {
                entry->callback = 0;
                entry->active = 0;
            }
        }
    }
}
#pragma pop
