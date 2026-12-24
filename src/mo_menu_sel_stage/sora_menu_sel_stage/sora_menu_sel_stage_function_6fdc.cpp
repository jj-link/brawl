#include <types.h>
#include <gm/gm_global.h>
#pragma force_active on

extern "C" s32 fn_11_7CE0(void*, s32);
extern "C" s32 fn_11_85CC(s32, s32);
extern "C" u64 fn_803F1798(u64, s32);

extern void* lbl_11_bss_8;

typedef gmGlobalRecord::MenuData MenuData;

static inline u64 stageFlags(const MenuData* record) {
    return *reinterpret_cast<const u64*>(&record->m_stageSwitch);
}

static inline bool recordBitsAreZero(u64 flags, u64 bit, s32 zero) {
    const u64 masked = flags & bit;
    return masked == (u64)zero;
}

static inline bool recordRejectsStage(s32 stage) {
    MenuData* rec = g_GameGlobal->getGlobalRecordMenuDatap();
    s32 empty[2] = { 0, 0 };
    s64 bit;
    if (stage >= 0x1F) {
        bit = fn_803F1798(1ULL, stage + 9);
    } else {
        bit = fn_803F1798(1ULL, stage);
    }
    u64 flags = stageFlags(rec);
    const u64 masked = flags & bit;
    return !masked;
}

static inline bool recordRejectsCustomStages() {
    s32 empty[2] = { 0, 0 };
    return recordBitsAreZero(stageFlags(g_GameGlobal->getGlobalRecordMenuDatap()),
                             0x4000000000000ULL, empty[1]);
}

static inline u32 limitOf(u8* base, s32 kind) {
    u8 r;
    if (!(kind != 0 && kind != 1)) {
        r = base[0x230];
    } else {
        r = 0;
    }
    return r;
}

static inline u8 getEntry(u8* base, s32 kind, s32 idx) {
    if (idx < 0 || (u32)idx >= limitOf(base, kind)) {
        return 0xFF;
    }
    return (*(u8**)(base + 0x22C))[idx];
}

extern "C" s32 fn_11_6FDC(u8* arg0, s32* out, u64 mask, s32 arg4, s32 arg5) {
    s32 n;
    u8* base = arg0;
    s32 kind;
    s32 count;
    count = 0;
    kind = 0;

    for (; kind < 3; kind++, base += 8) {
        if (kind != 2) {
            s32 idx;
            for (idx = 0; (u32)idx < limitOf(base, kind); idx++) {
                u8 b = getEntry(base, kind, idx);
                s32 stage;
                if (b == 0xFF) {
                    stage = 0x29;
                } else {
                    stage = fn_11_85CC(kind, b);
                }

                if (arg4 != 0 && recordRejectsStage(stage)) {
                    continue;
                }

                if ((mask & fn_803F1798(1ULL, stage)) == 0) {
                    out[0] = kind;
                    count++;
                    out[1] = idx;
                    out[2] = stage;
                    out += 3;
                }
            }
        } else if (lbl_11_bss_8 != 0 && arg5 != 0 &&
                   (arg4 == 0 ||
                    !recordRejectsCustomStages())) {
            n = fn_11_7CE0(lbl_11_bss_8, 0);
            if (n > 0x3E8) {
                n = 0x3E8;
            }
            for (s32 i = 0; i < n; i++) {
                if ((*(u32**)(arg0 + 0x268))[i / 32] & (1 << (i % 32))) {
                } else {
                    out[0] = kind;
                    count++;
                    out[1] = i;
                    out[2] = 0x29;
                    out += 3;
                }
            }
        }
    }

    return count;
}
