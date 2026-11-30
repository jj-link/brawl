#include <types.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <st/loader/st_loader_manager.h>
#pragma force_active on

struct SceneLoaderBase { char pad[0x3c]; };
class SceneLoader : public SceneLoaderBase {
public:
    virtual void processDefault();
    virtual void fn_1_8AE0();
    virtual void processAnim();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void processFixCamera();
    virtual void processEffect();
    virtual void processGameProc();
    virtual void processEnd();
    virtual void renderPre();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void renderDebug();
    virtual void init();
    virtual void fn_1_8B3C();
    virtual void fn_1_8ADC();
    virtual void fn_1_8AD4();
    virtual void fn_1_8ACC();
    virtual int fn_1_8AC8();
};

extern "C" {
u32 fn_800D9D4C(void* self, s32 slot, s32* out32, u8* out2, u8* out4);
u8 fn_800CB624(char* self, s32 idx);
int exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(int kind);
int getCharColorNo__6muMenuFiii(int kind, int color);
int getFighterColorFileNo__6muMenuFiii(int kind, int color);
void fn_1_379C(int index, u32 character, u32 color);
s32 fn_27_23EB6C(void* p);
void fn_800DA0B4(char arg0);
extern u8 lbl_1_rodata_0[];
}

inline int loadersReady() {
    int off;
    int i;
    i = 0;
    off = 0;
    while (i < 7) {
        void* p = *(void**)((char*)g_stLoaderManager + off);
        if (p != 0 && ((SceneLoader*)p)->fn_1_8AC8() == 0) {
            void* q = *(void**)((char*)g_stLoaderManager + off);
            if (fn_27_23EB6C(q) == 0) return 0;
        }
        i++;
        off += 4;
    }
    return 1;
}

inline u8 collectPlayers(u8* colors, u8* kinds, s32& out32, u8& out2, u8& out4) {
    s32 i;
    u8 n = 0;
    {
        n = 0;
        colors[0] = 0;
        kinds[0] = 0;
        colors[1] = 0;
        kinds[1] = 0;
        colors[2] = 0;
        kinds[2] = 0;
        colors[3] = 0;
        kinds[3] = 0;
        for (i = 0; i < 4; i++) {
            out2 = 0;
            out4 = 0;
            u32 r = fn_800D9D4C(g_muWifiInterfaceTask, i, &out32, &out2, &out4);
            if (out4 != 0 && out32 != 0x3E && r != 1) {
                if (*(s32*)((char*)g_muWifiInterfaceTask + 0x6C) == 7) {
                    u8 c = fn_800CB624((char*)g_muWifiInterfaceTask, i);
                    s32 idx = c;
                    if (idx >= 3) idx = 0;
                    if (idx < 0) idx = 0;
                    u8 ch = lbl_1_rodata_0[idx];
                    s32 m = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(out32);
                    s32 col;
                    if (m == 0x28) {
                        col = 0;
                    } else {
                        col = getCharColorNo__6muMenuFiii(m, ch);
                        col = col & ~(col >> 31);
                    }
                    out2 = (u8)col;
                    colors[n] = out2;
                } else {
                    colors[n] = out2;
                }
                kinds[n] = (u8)out32;
                n++;
            }
        }
    }
    return n;
}

inline int colorFile(int kind, int color) {
    int m = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(kind);
    return m == 0x28 ? 0 : getFighterColorFileNo__6muMenuFiii(m, color);
}

extern "C" void fn_1_34E4(void) {
    u8 kinds[4];
    u8 colors[4];
    s32 out32;
    u8 slots[4];
    u8 out2;
    u8 out4;
    s32 k;
    s32 lim;
    if (g_muWifiInterfaceTask != 0) {
        u8 n = collectPlayers(colors, kinds, out32, out2, out4);
        stLoaderManager* L = g_stLoaderManager;
        u8 cnt = 0;
        for (int j = 0; j < 4; j++) {
            if (!((((u8*)L->m_loaderPlayers[j])[0x5D] >> 2) & 1)) {
                slots[cnt++] = j;
            }
        }
        lim = (u32)cnt > (u32)n ? (u32)n : (u32)cnt;
        for (k = 0; k < lim; k++) {
            fn_1_379C(slots[k], kinds[k], (u8)colorFile(kinds[k], colors[k]));
        }
        fn_800DA0B4(loadersReady());
    }
}
