#include <types.h>
#include <ai/ai_mgr.h>
#pragma force_active on

struct AiFighterState {
    char pad0[0x50];
    s32 unk50;
    char pad54[0x20];
    f32 unk74;
    char pad78[0x54];
    s32 unkCC;
};

struct AiManagerView {
    char pad0[0x100];
    void* unk100;
    char pad104[0x26C];
    s32 unk370;
};

struct AiResult {
    char pad0[4];
    u8 unk4;
};

union AiByteSlot {
    s8 v;
    s32 w;
};

extern "C" {
extern const f32 lbl_27_rodata_2CF0;
AiFighterState* fn_27_1F1F58(s8* fighterId);
f32 fn_27_20B898(AiFighterState*, s8*, f32);
void* fn_27_21C900(void*, void*, f32*);
}

static inline void distance(AiFighterState* own, s8 nid, f32* out) {
    if (out != NULL) {
        AiByteSlot sp8;
        sp8.v = nid;
        *out = fn_27_20B898(own, &sp8.v, lbl_27_rodata_2CF0);
    }
}

static inline s8 fallback(char* self, f32* arg1) {
    switch (((AiManagerView*)g_aiMgr)->unk370) {
    case 0x1C: {
        AiFighterState* st = fn_27_1F1F58((s8*)(self + 0x42));
        AiResult* r = (AiResult*)fn_27_21C900(
            ((AiManagerView*)g_aiMgr)->unk100, &st->unk74, arg1);
        if (r != NULL) return (s8)(r->unk4 + 0xE);
    }
        break;
    }
    return *(s8*)(self + 0x42);
}

static inline s8 special(char* self, f32* arg1, u8 sel, AiByteSlot* slot) {
    {
        AiFighterState* own;
        s8 nid;
        nid = (s8)(sel - 0xE);
        own = fn_27_1F1F58((s8*)(self + 0x42));
        AiFighterState* other;
        slot->v = nid;
        other = fn_27_1F1F58(&slot->v);
        if (nid == *(s8*)(self + 0x42) ||
            ((other->unk50 & 0x8000) && !(other->unk50 & 0x40000000)) ||
            other->unkCC == own->unkCC) return -1;
        if (arg1 != NULL) {
            AiByteSlot sp8;
            sp8.v = nid;
            *arg1 = fn_27_20B898(own, &sp8.v, lbl_27_rodata_2CF0);
        }
        return nid;
    }
}

extern "C" s8 fn_27_1FE478(char* self, f32* arg1) {
    AiByteSlot spC;
    u8 sel = *(u8*)(self + 0x113);
    if (sel >= 0xE && sel <= 0x11) {
        s8 nid = (s8)(sel - 0xE);
        AiFighterState* own = fn_27_1F1F58((s8*)(self + 0x42));
        spC.v = nid;
        AiFighterState* other = fn_27_1F1F58(&spC.v);
        if (nid != *(s8*)(self + 0x42) &&
            (!(other->unk50 & 0x8000) || (other->unk50 & 0x40000000)) &&
            other->unkCC != own->unkCC) {
            if (arg1 != NULL) {
                AiByteSlot sp8;
                sp8.v = nid;
                *arg1 = fn_27_20B898(own, &sp8.v, lbl_27_rodata_2CF0);
            }
            return nid;
        }
    }
    return fallback(self, arg1);
}
