#include <types.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <snd/snd_system.h>
#include <mt/mt_vector.h>
#include <mu/mu_object.h>
#include <mu/menu.h>

#pragma force_active on

extern "C" {
int exchangeMuStageKindToSrStageKind__6muMenuFiii(int);
int fn_11_85CC(int, int);
void fn_11_15D4(void*);
int fn_11_6898(void*, Vec2f*, void*, int);
void fn_800B6C38(Vec3f*, void*, const char*);
void fn_800B6838(void*, Vec3f*);
void fn_801AAFF0(int, int);
void fn_801AB014(int, int);

extern void* g_GameGlobal;
extern const float lbl_11_rodata_0;
extern const float lbl_11_rodata_1C;
extern const char lbl_11_data_2B8[];
extern const char lbl_11_data_2B0[];
}

struct PadMask {
    u32 a;
    u32 b;
};
extern "C" PadMask lbl_11_rodata_1B0[];

struct VTObj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10(float);
    virtual void v11(void*, void*);
    virtual void v12();
    virtual void v13(void*);
    virtual void v14();
    virtual void v15();
};

struct Ref {
    char pad0[0x10];
    void* p10;
};

struct Pos {
    char pad0[0x10];
    void* p10;
    char pad14[0x28];
    float fx, fy, fz;
};

struct StageList {
    u8* ids;
    u8 num;
    char pad[3];
};

struct PlayerEntry {
    u8 b0;
    u8 active;
    char pad2[5];
    u8 port;
    char pad8[0x10];
    u8 rumble;
    char pad19[0x5C - 0x19];
};

struct GlobalData {
    char pad[0xB8];
    PlayerEntry entries[4];
};

struct SelStageData {
    char pad000[0x40];
    int unk40;
    char pad044[0xC];
    VTObj* unk50;
    void* unk54[11];
    Ref* unk80;
    char pad084[0x144];
    MuObject* unk1C8[7];
    char pad1E4[0xC];
    void* unk1F0;
    MuObject* unk1F4;
    char pad1F8[8];
    Pos* unk200;
    Ref* unk204;
    char pad208[0xC];
    VTObj* unk214;
    char pad218[0x10];
    int unk228;
    StageList lists[2];
    char pad23C[0x8];
    int unk244;
    int unk248;
    int unk24C;
    char pad250[4];
    int unk254;
    int unk258;
    u8 unk25C;
    char pad25D[3];
    int unk260;
    char pad264[0x14];
    int unk278;
    u8 unk27C;
    char pad27D[3];
    int unk280;
    int unk284;
    char pad288[0x604C - 0x288];
    int unk604C;
    char pad6050[0x608C - 0x6050];
    int unk608C;
    char pad6090[0x6094 - 0x6090];
    u8 unk6094;
    char pad6095[0x60A4 - 0x6095];
    int unk60A4;
    int unk60A8;
    char pad60AC[0x614C - 0x60AC];
    int unk614C;
    u8 unk6150;
};

static inline u32 getNum(SelStageData* self, u32 idx) {
    return idx <= 1 ? self->lists[idx].num : 0;
}

static inline u8 getStageId(SelStageData* self, int idx, int sel) {
    u8 id;
    if (sel < 0 || (u32)sel >= getNum(self, idx))
        id = 0xFF;
    else
        id = self->lists[idx].ids[sel];
    return id;
}

static inline int getKind(SelStageData* self, int idx, int sel) {
    u8 id = getStageId(self, idx, sel);
    if (id == 0xFF)
        return 0x29;
    return fn_11_85CC(idx, id);
}

static inline int findPad() {
    gfPadStatus st;
    for (int i = 0; i < 8; i++) {
        g_gfPadSystem->getSysPadStatus(i, &st);
        if ((st.m_buttonsPressedThisFrame.bits & 0x100) ||
            (st.m_buttonsPressedThisFrame.bits & 0x1000))
            return i;
    }
    return -1;
}

static inline void rumble(SelStageData* self, int pad) {
    if (self->unk40 != 2) {
        PlayerEntry* e = ((GlobalData*)*(void**)((u8*)g_GameGlobal + 0x10))->entries;
        int k;
        for (k = 0; k < 4; k++, e++) {
            if (e->active == 0 && (int)e->port - 1 == pad)
                break;
        }
        if (k < 4) {
            int v = e->rumble;
            if (v == 0x78)
                v = -1;
            muMenu::startRumbleController(pad, 10, v);
        }
    }
}

static inline u8 padFlag(int pad) {
    gfPadStatus st;
    g_gfPadSystem->getSysPadStatus(pad, &st);
    if (st.m_buttonsCurrentFrame2.bits & lbl_11_rodata_1B0[st.m_controllerType].a)
        return 1;
    if (st.m_buttonsCurrentFrame2.bits & lbl_11_rodata_1B0[st.m_controllerType].b)
        return 2;
    return 0;
}

extern "C" int fn_11_4CAC(SelStageData* self) {
    int ret = 0;
    gfPadStatus st130;
    Vec3f up;
    Vec3f down;
    Vec3f a;
    Vec3f b;
    Vec3f current;
    Vec3f pos3;
    Vec2f xyA;
    Vec2f xy;
    Vec2f xy2;
    Vec2f arg;

    g_gfPadSystem->getSysPadStatus(self->unk278, &st130);
    if (self->unk6150 != 0 &&
        (st130.m_buttonsPressedThisFrame.bits & 0x200)) {
        g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
        return 2;
    }

    if (self->unk6094 != 0) {
        int var4 = 0;
        int bt;
        int oldCur = self->unk608C;
        int pad = self->unk60A4;

        if (oldCur >= self->unk604C - 6 && (pad & 4)) {
            var4 = 1;
            self->unk608C = 0;
        }
        if (self->unk608C <= 0 && (pad & 8)) {
            var4 = 1;
            self->unk608C = self->unk604C - 6;
        }
        if (var4 == 0) {
            bt = self->unk60A8;
            if (bt & 4) {
                int lim = self->unk604C - 6;
                int v = self->unk608C + 6;
                if (v > lim)
                    v = lim;
                self->unk608C = v;
            }
            if (bt & 8) {
                int v = self->unk608C - 6;
                if (v < 0)
                    v = 0;
                self->unk608C = v;
            }
        }

        if (oldCur != self->unk608C)
            g_sndSystem->playSE((SndID)7, -1, 0, 0, -1);

        u32 held = st130.m_buttonsCurrentFrame2.bits;
        if (!(held & 0x100) && !(held & 0x1000)) {
            self->unk6094 = 0;
            VTObj* o = self->unk50;
            o->v11(*(void**)((u8*)o + 0xE4), self->unk200->p10);

            fn_800B6C38(&a, self->unk1F0, lbl_11_data_2B8);
            up = a;
            fn_800B6C38(&b, self->unk1F0, lbl_11_data_2B0);
            down = b;
            Pos* obj = self->unk200;
            float s = up.m_y + down.m_y;
            up.m_y = s * lbl_11_rodata_1C;
            current.m_x = obj->fx;
            current.m_y = obj->fy;
            xyA = *up.xy();
            current.m_z = obj->fz;
            *current.xy() = xyA;
            fn_800B6838(obj, &current);
        }
    }

    if ((st130.m_buttonsPressedThisFrame.bits & 0x100) ||
        (st130.m_buttonsPressedThisFrame.bits & 0x1000)) {
        int r30 = self->unk278;
        if (r30 == 0xF0)
            r30 = findPad();

        switch (self->unk244) {
        case 0x35: {
            int idx = self->unk228;
            for (;;) {
                if (++idx >= 3)
                    idx = 0;
                if ((u32)idx <= 1) {
                    if (getNum(self, idx) != 0)
                        break;
                } else if (self->unk40 == 0 && self->unk604C > 0) {
                    break;
                }
            }
            self->unk228 = idx;
            fn_11_15D4(self);
            self->unk214->v13(self->unk204->p10);

            int i;
            int y;
            MuObject* m;
            MuObject* o;
            u8* cursor;
            cursor = (u8*)self;
            i = 0;
            do {
                m = ((SelStageData*)cursor)->unk1C8[0];
                if (m != 0) {
                    m->setFrameVisible(lbl_11_rodata_0);
                    y = i + self->unk614C + 0xC;
                    fn_801AAFF0((int)m->m_scnMdl, y);
                    fn_801AB014((int)m->m_scnMdl, y);
                }
                ++i;
                cursor += 4;
            } while (i < 7);

            self->unk50->v13(self->unk80->p10);
            o = self->unk1F4;
            self->unk248 = -1;
            self->unk24C = -1;
            o->setFrameMatCol(lbl_11_rodata_0);
            o->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(lbl_11_rodata_0);
            ret = 0;
            g_sndSystem->playSE((SndID)0x23, -1, 0, 0, -1);
            break;
        }
        case 0x36:
            ret = 3;
            g_sndSystem->playSE((SndID)0x13, -1, 0, 0, -1);
            break;
        case 0x37:
            g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
            ret = 2;
            break;
        case 0x30: {
            int v = self->unk608C - 1;
            if (v < 0)
                v = self->unk604C - 6;
            self->unk608C = v;
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            break;
        }
        case 0x31: {
            int v = self->unk608C + 1;
            if (v > self->unk604C - 6)
                v = 0;
            self->unk608C = v;
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            break;
        }
        case 0x32:
            self->unk6094 = 1;
            self->unk50->v13(self->unk200->p10);
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            break;
        case 0x33: {
            int v = self->unk608C - 6;
            if (v < 0)
                v = 0;
            self->unk608C = v;
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            break;
        }
        case 0x34: {
            int lim = self->unk604C - 6;
            int v = self->unk608C + 6;
            if (v > lim)
                v = lim;
            self->unk608C = v;
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            break;
        }
        default:
            if (self->unk228 != 2) {
                int sel = self->unk248;
                if (sel >= 0) {
                    int kind = getKind(self, self->unk228, sel);
                    if (kind == 0x29) {
                        self->unk254 = 2;
                    } else {
                        self->unk254 = 1;
                        self->unk258 = exchangeMuStageKindToSrStageKind__6muMenuFiii(kind);
                    }
                    Pos* obj = self->unk200;
                    pos3 = *(Vec3f*)&obj->fx;
                    xy = *pos3.xy();
                    Vec2f::copy(xy2, xy);
                    arg = xy2;
                    if (fn_11_6898(self, &arg, self->unk54[sel + 0xE], -1) == 0) {
                        self->unk27C = 1;
                        self->unk280 = 0;
                        self->unk284 = self->unk248;
                    }
                    g_sndSystem->playSE((SndID)0x13, -1, 0, 0, -1);
                    rumble(self, r30);
                    self->unk25C = padFlag(r30);
                    ret = 1;
                    self->unk260 = r30;
                }
            } else {
                int v = self->unk24C;
                if (v >= 0) {
                    self->unk258 = v;
                    self->unk254 = 3;
                    g_sndSystem->playSE((SndID)0x13, -1, 0, 0, -1);
                    rumble(self, r30);
                    self->unk25C = padFlag(r30);
                    ret = 1;
                    self->unk260 = r30;
                }
            }
            if (ret != 1) {
                if ((st130.m_buttonsPressedThisFrame.bits & 0x1000) &&
                    self->unk40 != 2) {
                    ret = 3;
                    g_sndSystem->playSE((SndID)0x13, -1, 0, 0, -1);
                } else {
                    ret = 0;
                }
            }
            break;
        }
    }
    return ret;
}
