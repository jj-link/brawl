#include <types.h>
#include <gf/gf_scene.h>
#include <mu/menu.h>
#include <mt/mt_prng.h>
#include <snd/snd_system.h>
#pragma force_active on

#pragma pack(push, 1)
struct Sub { u32 b, c, d, e, f, g, h; u8 i; };
#pragma pack(pop)
struct Tmp { u32 a; Sub s; };
struct Pair { u8 kind, color; };
struct EventData { u32 a; u16 b; u8 c, flags; Pair pairs[4]; };
struct EventWork {
    Tmp sceneResult;
    Tmp lookupResult;
    u32 padding;
    Sub lookupSettings;
};
struct SceneData { char pad[0x360]; Tmp tmp; EventData event; };
struct Self { char pad[0x80]; void* resource; char pad2[0x1765]; u8 flag; char pad3[2]; int state; };

extern "C" {
extern char lbl_9_data_0[];
extern char lbl_9_data_268[];
extern char lbl_9_data_298[];
int searchSequence__14gfSceneManagerFv(gfSceneManager*, const char*);
void fn_9_23A4(Tmp*, void*);
void fn_1_33094(int, int, int, int, EventData*);
void fn_1_379C(int, int, int);
void fn_800B5854(void*, int, int, int, int);
void* __dynamic_cast(void*, long, const void*, const void*, long);
int exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(int);
int getFighterColorFileNo__6muMenuFiii(int, int);
void fn_80073F84(sndSystem*, int);
}

static inline void getEvent(int seq, void* self, EventData* event, EventWork& work) {
    fn_9_23A4(&work.lookupResult, self);
    work.lookupSettings = work.lookupResult.s;
    fn_1_33094(seq, work.lookupSettings.h, work.lookupSettings.b, work.lookupSettings.c, event);
}

static inline void setEvent(void* self, EventData* event, Tmp& t, EventWork& work) {
    fn_9_23A4(&work.sceneResult, self);
    struct Words { u32 values[9]; };
    *(Words*)&t = *(const Words*)&work.sceneResult;
    SceneData* scene = (SceneData*)__dynamic_cast(gfSceneManager::getInstance()->m_currentScene, 4, lbl_9_data_268, lbl_9_data_298, 0);
    scene->tmp.a = t.a;
    scene->tmp.s = t.s;
    if ((u32)event != 0) {
        scene->event = *event;
    }
}

#pragma opt_propagation off
#pragma optimization_level 2
extern "C" void fn_9_31CC(Self* self) {
    Sub s;
    Tmp tt;
    int empty = 0;
    EventData event;
    Tmp t;
    EventWork work;
    u8* choices49;
    u8* choices4A;
    u8* choices48;
    char* base = lbl_9_data_0;
    int color;
    EventData* p;
    int seq;
    int i;
    int kind;
    seq = searchSequence__14gfSceneManagerFv(gfSceneManager::getInstance(), base + 0x1B8);
    if (seq) {
        getEvent(seq, self, &event, work);
        p = &event;
        choices49 = (u8*)base + 0x1B4;
        choices4A = (u8*)base + 0x1B0;
        i = 0;
        choices48 = (u8*)base + 0x1AC;
        for (; i < ((event.flags >> 5) & 7); p = (EventData*)((char*)p + 2), i++) {
            kind = p->pairs[0].kind;
            if (kind != 0x3E) {
                switch (kind) {
                case 0x48: kind = choices48[randi(3)]; break;
                case 0x4A: kind = choices4A[randi(2)]; break;
                case 0x49: kind = choices49[randi(2)]; break;
                }
                p->pairs[0].kind = kind;
                color = p->pairs[0].color;
                int ch = exchangeGmCharacterKind2MuSelchkind__6muMenuFiii(kind);
                int result = ch == 0x28 ? 0 : getFighterColorFileNo__6muMenuFiii(ch, color);
                fn_1_379C(i, (u8)kind, (u8)result);
            }
        }
        if (event.pairs[0].kind == 0x3E) empty = 1;
    }
    fn_800B5854(self->resource, 1, 0x10, empty == 0, 0);
    setEvent(self, &event, t, work);
    if (empty == 0) self->flag = 1;
    else self->flag = 0;
    self->state = 2;
    if (self->flag) {
        fn_80073F84(g_sndSystem, 0);
        g_sndSystem->playSE((SndID)0x16, -1, 0, 0, -1);
    }
}
