#include <mt/mt_prng.h>
#include <ai/ai_mgr.h>

#pragma force_active on
#pragma fp_contract off

// CodeWarrior reports a 99.3% match. Register assignments and two constant-pool relocations differ.
struct AiItem {
    unsigned char data[4];
    unsigned short action;
};

struct AiEntry {
    unsigned char pad[3];
    unsigned char count;
    AiItem items[64];
};

extern "C" {
unsigned char* fn_27_1F1F58(signed char*);
int fn_27_1F2CF8(signed char*);
float fn_27_210FE0(void*, unsigned int);
int fn_27_21E108(void*, int, int, signed char*, signed char*);
int fn_27_21E9BC(void*, void*, signed char*, unsigned int, int, void*);
unsigned short fn_27_21F7E4(void*, int, int);
unsigned char fn_27_21FB7C(AiItem*, signed char, float);
}

static inline unsigned int fixAction(const AiItem* item, int flag) {
    unsigned int action = item->action;
    switch (action) {
    case 0x1080:
        if (!flag) action = 0x2050;
        break;
    }
    return action;
}

static inline unsigned int chooseSingle(AiEntry* entry, unsigned char* self,
                                        unsigned char* fighter, signed char* target,
                                        int flags, unsigned char* config, int flag) {
    float maxWeight = 100.0f;
    unsigned int action = fixAction(&entry->items[0], flag);
    unsigned char level = self[8];
    float total = maxWeight * randf();
    if ((float)fn_27_21FB7C(&entry->items[0], (signed char)level,
                           0.01f * (float)(signed char)level * fn_27_210FE0(config, action)) >= total) {
        if (fn_27_21E9BC(fighter, self, target, action, flags, config) == 0) return action;
    }
    return 0;
}

static inline unsigned int chooseWeighted(AiEntry* entry, unsigned char* self,
                                          unsigned char* fighter, signed char* target,
                                          int flags, unsigned char* config, int flag) {
    float total;
    unsigned char level;
    int n = entry->count;
    int count = (n >= 64) ? 64 : n;
    unsigned char weights[64];
    total = 0.0f;
    int i;
    for (i = 0; i < count; i++) {
        unsigned char& weight = weights[i];
        unsigned int a = fixAction(&entry->items[i], flag);
        if (fn_27_21E9BC(fighter, self, target, a, flags, config) != 0) {
            weight = 0;
        } else {
            level = self[8];
            weight = fn_27_21FB7C(&entry->items[i], (signed char)level,
                                      0.01f * (float)(signed char)level * fn_27_210FE0(config, a));
            total += (float)weight;
        }
    }
    total *= randf();
    for (i = 0; i < count - 1; i++) {
        total -= (float)weights[i];
        if (total <= 0.0f) break;
    }
    return fixAction(&entry->items[i], flag);
}

static inline unsigned int adjustAction(unsigned int action, unsigned char* self, unsigned char* fighter,
                                        signed char* target, int flags, unsigned char* config) {
        if (!action) {
            action = 0x3010;
        } else {
            unsigned int type = action & 0x7ff0;
            if (type == 0x30 && (!(flags & 1) || (signed char)self[8] < 25)) {
                action -= 0x10;
            } else if (action == 0x10f0) {
                unsigned char* other = fn_27_1F1F58(target);
                if (!(*(unsigned int*)(other + 0x50) & 0x20000) && other[0x1ba] == 6 &&
                    fn_27_21F7E4(self, 9, 0)) {
                    action = 0x1170;
                }
            } else if (type == 0x70) {
                float direction;
                if (action == 0x71) direction = *(float*)(fighter + 0xa0);
                else direction = -*(float*)(fighter + 0xa0);
                if (direction > 0.0f) {
                    if (*(float*)(fighter + 0x5c) > *(float*)((unsigned char*)g_aiMgr + 0x364) - 40.0f) {
                        unsigned int result = 0x71;
                        if (action == 0x71) result = 0x72;
                        action = result;
                    }
                } else if (*(float*)(fighter + 0x5c) < 40.0f + *(float*)((unsigned char*)g_aiMgr + 0x360)) {
                    unsigned int result = 0x71;
                    if (action == 0x71) result = 0x72;
                    action = result;
                }
            } else if (*(unsigned int*)(fighter + 0x50) & 0x100) {
                if (action == 0x2050) action = 0x1080;
            } else if (action == 0x1080) {
                float chance = *(float*)(config + 0xa4);
                if (chance > 0.0f && randf() < chance) action = 0x2050;
            } else if (action == 0x3010 && randf() < 0.2f) {
                action = 0x30e0;
            }
        }
        return action;
}

static inline AiEntry* fetchEntry(unsigned char* self, int index) {
    unsigned char* table = *(unsigned char**)self;
    return (AiEntry*)(table + *(unsigned int*)(table + 0x1e0 + index * 4));
}

extern "C" int fn_27_21DC0C(unsigned char* self, int kind, signed char* id,
                            signed char* target, int flags, unsigned char* config) {
    (void)0.5f;
    (void)0.0f;
    (void)30.0f;
    (void)4503601774854144.0;
    (void)0.01f;
    (void)1.0f;
    (void)70.0f;
    (void)10.0f;
    (void)90.0f;
    (void)4503599627370496.0;
    (void)100.0f;
    (void)40.0f;
    (void)0.2f;

    int flag;
    int index;
    unsigned int action;
    unsigned char level;
    float total;
    unsigned char* fighter;
    fighter = fn_27_1F1F58(id);
    if (!fn_27_1F2CF8(target)) return 0x10;

    unsigned char* data;
    int start;
    int end;
    switch (kind) {
    case 0:
        data = *(unsigned char**)self;
        start = data[0x130];
        end = data[0x131];
        break;
    case 2:
        data = *(unsigned char**)self;
        start = data[0x134];
        end = data[0x135];
        break;
    case 1:
        data = *(unsigned char**)self;
        start = data[0x132];
        end = data[0x133];
        break;
    }

    flag = flags & 2;
    do {
        index = fn_27_21E108(self, start, end, id, target);
        unsigned char* table = *(unsigned char**)self;
        struct {
            AiEntry* entry;
        } selected;
        selected.entry = (AiEntry*)(table + *(unsigned int*)(table + 0x1e0 + index * 4));
        AiEntry* entry = selected.entry;
        if (entry->count <= 1) {
            action = chooseSingle(entry, self, fighter, target, flags, config, flag);
        } else {
            int n = entry->count;
            int count = (n >= 64) ? 64 : n;
            unsigned char weights[64];
            total = 0.0f;
            int i;
            for (i = 0; i < count; i++) {
                unsigned int a = fixAction(&entry->items[i], flag);
                unsigned char& weight = weights[i];
                if (fn_27_21E9BC(fighter, self, target, a, flags, config) != 0) {
                    weight = 0;
                } else {
                    level = self[8];
                    weight = fn_27_21FB7C(&entry->items[i], (signed char)level,
                                              0.01f * (float)(signed char)level * fn_27_210FE0(config, a));
                    total += (float)weight;
                }
            }
            total *= randf();
            for (i = 0; i < count - 1; i++) {
                total -= (float)weights[i];
                if (total <= 0.0f) break;
            }
            action = fixAction(&entry->items[i], flag);
        }

        if (action || index >= end) break;
        start = index + 1;
    } while (true);

    if (!action) {
        action = 0x3010;
    } else {
        unsigned int type = action & 0x7ff0;
        if (type == 0x30 && (!(flags & 1) || (signed char)self[8] < 25)) {
            action -= 0x10;
        } else if (action == 0x10f0) {
            unsigned char* other = fn_27_1F1F58(target);
            if (!(*(unsigned int*)(other + 0x50) & 0x20000) && other[0x1ba] == 6 &&
                fn_27_21F7E4(self, 9, 0)) {
                action = 0x1170;
            }
        } else if (type == 0x70) {
            float direction;
            if (action == 0x71) direction = *(float*)(fighter + 0xa0);
            else direction = -*(float*)(fighter + 0xa0);
            if (direction > 0.0f) {
                if (*(float*)(fighter + 0x5c) > *(float*)((unsigned char*)g_aiMgr + 0x364) - 40.0f) {
                    unsigned int result = 0x71;
                    if (action == 0x71) result = 0x72;
                    action = result;
                }
            } else if (*(float*)(fighter + 0x5c) < 40.0f + *(float*)((unsigned char*)g_aiMgr + 0x360)) {
                unsigned int result = 0x71;
                if (action == 0x71) result = 0x72;
                action = result;
            }
        } else if (*(unsigned int*)(fighter + 0x50) & 0x100) {
            if (action == 0x2050) action = 0x1080;
        } else if (action == 0x1080) {
            float chance = *(float*)(config + 0xa4);
            if (chance > 0.0f && randf() < chance) action = 0x2050;
        } else if (action == 0x3010 && randf() < 0.2f) {
            action = 0x30e0;
        }
    }
    return action;
}
