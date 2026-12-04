#include <types.h>
#pragma force_active on

typedef struct PowerRequest {
    u16 max;
    u16 min;
    u16 attempt;
    u16 timeout;
    u8 mode;
    u8 reserved;
} PowerRequest;

typedef struct LinkRecord {
    u8 unknown0[8];
    u8 address[6];
    u8 unknownE[0x119 - 0xE];
    u8 inUse;
    u8 unknown11A[2];
} LinkRecord;

typedef struct PowerLink {
    PowerRequest requests[2];
    u8 unknown14[0xA];
    u16 interval;
    u8 state;
    u8 changed;
} PowerLink;

typedef struct PowerClient {
    u8 unknown0[4];
    u8 mask;
    u8 unknown5[3];
} PowerClient;

typedef struct PowerManager {
    u8 unknown0[0x34];
    LinkRecord links[4];
    u8 unknown4A4[0x28];
    PowerLink power[4];
    PowerClient clients[2];
    u8 pendingLink;
} PowerManager;

extern PowerManager lbl_80529CF8;
extern const u8 lbl_805A3A90[4];
extern const u8 lbl_805A3A94[4];
extern int fn_803F6150(const void *, const void *, u32);
extern u8 *fn_8023B434(void);
extern int fn_8023E048(u32, u8, PowerRequest *);

int fn_8023D97C(u32 client, const void *address, PowerRequest *request)
{
    u32 id = client;
    u32 i;
    u8 link;
    u8 mode;
    LinkRecord *record;
    PowerLink *power;
    int changed = 1;

    if (client >= 2U)
        client = 0x80;
    id = client;
    if (request == 0)
        return 5;

    mode = request->mode & ~0x10;
    i = 0;
    record = lbl_80529CF8.links;
    do {
        if (record->inUse && fn_803F6150(record->address, address, 6) == 0)
            break;
        ++i;
        ++record;
    } while (i < 4);

    link = i;
    if ((int)link == 4)
        return 7;

    power = &lbl_80529CF8.power[link];
    if (mode != 0) {
        int feature = mode - 1;
        u8 *features = fn_8023B434();
        if (!(lbl_805A3A94[feature] & features[lbl_805A3A90[feature]]))
            return 4;
    }

    if (mode == power->state) {
        if (mode == 0 || (request->max >= power->interval && request->min <= power->interval))
            return 0;
    }

    if (id != 0x80 && (lbl_80529CF8.clients[(u8)id].mask & 1)) {
        power->requests[id] = *request;
        power->changed = changed;
    }

    if (power->state == 1 || power->state == 4 || lbl_80529CF8.pendingLink != 4)
        return 0xD;

    return fn_8023E048(id, link, request);
}