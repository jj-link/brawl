#pragma force_active on
#include <gm/gm_global.h>
#include <cm/cm_camera_controller.h>

struct SaveRequest {
    char pad0[0xA0];
    int result;
    char padA4[0x4C];
    int busy;
};

struct Bss {
    char pad0[4];
    SaveRequest* unk4;
    unsigned long state;
    int unkC;
    int unk10;
    unsigned char unk14;
    char pad15[3];
    int unk18;

    inline void tick();
    inline bool isIdle();
};

inline bool saveRequestIdle(const SaveRequest* request) {
    return request->busy == 0;
}

inline bool Bss::isIdle() {
    unkC++;
    return saveRequestIdle(unk4);
}

inline void Bss::tick() {
    unkC++;
    if (saveRequestIdle(unk4)) {
        state = 6;
    }
}

inline bool tickRequest(SaveRequest* request, int& frames) {
    ++frames;
    return saveRequestIdle(request);
}

inline bool tickContext(Bss* context) {
    context->unkC++;
    return saveRequestIdle(context->unk4);
}

extern "C" {
extern Bss lbl_2_bss_58;
extern int lbl_2_data_5220;
extern float lbl_2_rodata_17F0;
extern float lbl_2_rodata_17F4;
extern void* g_gfHomeMenu;
void fn_8004DF30(void*);
void fn_8004DFF0(void*);
void fn_8004E13C(void*);
SaveRequest* fn_80030548(int);
int fn_800305B0(int);
void fn_800307B4();
int fn_800309F8(void*, int, int);
unsigned int fn_2_3D0D8(void*);
unsigned int setBan__10gfHomeMenuFUlUl(void*, unsigned long, unsigned long);
}

extern "C" void fn_2_3CD28(void* arg) {
    Bss* s = (Bss*)&lbl_2_bss_58;
    switch (s->state) {
    case 0:
    case 8:
        break;
    case 1:
        s->unkC = 0;
        s->state = 2;
        break;
    case 2:
        switch (s->unk10) {
        case 0:
            fn_8004DF30(g_GameGlobal);
            break;
        case 1:
            fn_8004DFF0(g_GameGlobal);
            break;
        case 4:
        {
            fn_8004E13C(g_GameGlobal);
            unsigned char* rec = (unsigned char*)g_GameGlobal->getGlobalRecordMenuDatap();
            float f;
            if (((rec[0x28] >> 7) & 1) == 0) {
                f = lbl_2_rodata_17F0;
            } else {
                f = lbl_2_rodata_17F4;
            }
            void* inst = CameraController::getInstance();
            void* ctrl = *(void**)((char*)inst + 0x48);
            *(float*)((char*)*(void**)ctrl + 0xE4) = f;
            break;
        }
        }
        s->state = (s->unk14 == 0) ? 8 : 3;
        break;
    case 3:
        if (setBan__10gfHomeMenuFUlUl(g_gfHomeMenu, 1, 0) == 1) {
            s->state = 4;
        }
        break;
    case 4:
    {
        unsigned int ok = 0;
        switch (s->unk10) {
        case 0:
        case 1:
            ok = fn_2_3D0D8(arg);
            break;
        case 2:
            if (fn_800305B0(0) == 0) {
                ok = 0;
                s->unk18 = 1;
            } else {
                SaveRequest* obj = fn_80030548(lbl_2_data_5220);
                s->unk4 = obj;
                if (obj == 0) {
                    ok = 0;
                    s->unk18 = 2;
                } else if (fn_800309F8(obj, lbl_2_data_5220, 1) == 0) {
                    ok = 0;
                    s->unk18 = 4;
                } else {
                    ok = 1;
                }
            }
            break;
        case 3:
            if (fn_800305B0(0) == 0) {
                ok = 0;
                s->unk18 = 1;
            } else {
                SaveRequest* obj = fn_80030548(lbl_2_data_5220);
                s->unk4 = obj;
                if (obj == 0) {
                    ok = 0;
                    s->unk18 = 2;
                } else if (fn_800309F8(obj, lbl_2_data_5220, 3) == 0) {
                    ok = 0;
                    s->unk18 = 4;
                } else {
                    ok = 1;
                }
            }
            break;
        case 4:
            if (fn_800305B0(0) == 0) {
                ok = 0;
                s->unk18 = 1;
            } else {
                SaveRequest* obj = fn_80030548(lbl_2_data_5220);
                s->unk4 = obj;
                if (obj == 0) {
                    ok = 0;
                    s->unk18 = 2;
                } else if (fn_800309F8(obj, lbl_2_data_5220, 8) == 0) {
                    ok = 0;
                    s->unk18 = 4;
                } else {
                    ok = 1;
                }
            }
            break;
        }
        s->state = (ok == 1) ? 5 : 7;
        break;
    }
    case 5:
    {
        s->unkC++;
        if (s->unk4->busy == 0) {
            s->state = 6;
        }
        break;
    }
    case 6:
        switch (s->unk4->result) {
        case 3:
        default:
            s->unk18 = 5;
            break;
        case 1:
            s->unk18 = 6;
            break;
        case 2:
            s->unk18 = 7;
            break;
        case 0:
            s->unk18 = 0;
            break;
        }
        s->state = 7;
        break;
    case 7:
        if (s->unk4 != 0) {
            fn_800307B4();
            s->unk4 = 0;
        }
        setBan__10gfHomeMenuFUlUl(g_gfHomeMenu, 0, 0);
        s->state = 8;
        break;
    }
}
