#include <types.h>
#include <gf/gf_task.h>
#include <gm/gm_global.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <mu/adv/mu_adv_name.h>
#include <stdio.h>
#include <string.h>

#pragma force_active on

struct NameMarker {
    char value[6];
};

// The name marker shares a read-only pool with the task defaults.
static const struct {
    NameMarker marker;
    u8 poolBytes[0x4A];
} markerPool = {
    { { 0x7f, 0x7e, 0x7d, 0x7c, 0x7b, 0 } },
    {
        0, 0,
        0, 0, 0, 0,   0, 0, 0, 0,   0, 0, 0, 0x01,
        0, 0, 0, 0,   0, 0, 0, 0,   0xff, 0xff, 0xff, 0xff,
        0, 0, 0, 0,   0, 0, 0, 0,   0xff, 0xff, 0xff, 0xff,
        0x41, 0x10, 0, 0,   0, 0, 0, 0,   0, 0, 0, 0,
        0x01, 0, 0, 0,   0, 0, 0, 0,   0, 0, 0, 0,
        0, 0, 0, 0,   0, 0, 0, 0,   0, 0, 0, 0
    }
};

extern "C" {
extern char lbl_1_data_6178[];
extern char lbl_1_data_6290[];
extern char lbl_1_data_6294[];
extern char lbl_1_data_6298[];
extern char lbl_1_data_62A0[];
extern char lbl_1_data_62A8[];
extern char lbl_1_data_62B0[];
extern char lbl_1_data_62B8[];

gfTask* fn_28_0(const muAdvNameTaskParam*);
int getLanguage__10GameGlobalFv(GameGlobal*);
void fn_800B753C(MuObject*, float);
}

extern "C" s32 fn_1_1DE04(void* arg0) {
    char* self = (char*)arg0;
    s32 result = *(s32*)(self + 0x1C);
    s32 done = 0;

    if (*(gfTask**)(self + 0x10) == NULL) {
        muAdvNameTaskParam param = { 1, 0, 0, 1 };
        param.unk8 = *(u32*)(*(char**)(self + 8) + 0x60);
        gfTask* task = fn_28_0(&param);
        *(gfTask**)(self + 0x10) = task;
        *(s32*)((char*)task + 0x118) = *(s32*)(self + 0x34);
        *(s32*)(*(char**)(self + 0x10) + 0x110) = *(s32*)(self + 0x2C);
    }

    char* record;
    s32 value;
    char* task = *(char**)(self + 0x10);
    s32 taskState = *(s32*)(task + 0x44);
    switch (taskState) {
    case 2: {
        value = *(s32*)(task + 0x110);
        record = *(char**)(self + 0x4C);
        *(s32*)(self + 0x2C) = value;
        *(s32*)(self + 0x34) = *(s32*)(task + 0x118);
        *(s32*)(record + 4) = value;
        *(s32*)(*(char**)(self + 8) + 0x5D0) = *(s32*)(self + 0x2C);
        *(s32*)(*(char**)(self + 8) + 0x54) =
            *(s32*)(*(char**)(self + 0x10) + 0x118);

        if (*(s32*)(self + 0x2C) == 0 && *(s32*)(self + 0x34) == 0) {
            char* menu = *(char**)(self + 8);
            NameMarker marker = markerPool.marker;
            const char* name = lbl_1_data_6178;
            char second[0x1C];
            char first[0x1C];

            if (getLanguage__10GameGlobalFv(g_GameGlobal) == 0) {
                sprintf(first, lbl_1_data_62B0);
                sprintf(second, lbl_1_data_62A8);
            } else {
                sprintf(first, lbl_1_data_62A0);
                sprintf(second, lbl_1_data_6298);
            }
            sprintf(first, lbl_1_data_6294);
            sprintf(second, lbl_1_data_6290);

            if (strcmp(marker.value, name) == 0) {
                (*(MuMsg**)(menu + 0x1C0))->printIndex(5, 0x23, NULL);
                *(u8*)(menu + 0x5A) = 1;
            } else {
                strcat(second, name);
                (*(MuMsg**)(menu + 0x1C0))->printf(5, second);
                strcpy(menu + 0x549, second);
                *(u8*)(menu + 0x5A) = 1;
            }
        } else {
            const char* name = *(char**)(self + 0x10) + 0x323;
            char* menu = *(char**)(self + 8);
            NameMarker marker = markerPool.marker;
            char second[0x1C];
            char first[0x1C];

            if (getLanguage__10GameGlobalFv(g_GameGlobal) == 0) {
                sprintf(first, lbl_1_data_62B0);
                sprintf(second, lbl_1_data_62A8);
            } else {
                sprintf(first, lbl_1_data_62A0);
                sprintf(second, lbl_1_data_6298);
            }

            if (strcmp(marker.value, name) == 0) {
                (*(MuMsg**)(menu + 0x1C0))->printIndex(5, 0x23, NULL);
                *(u8*)(menu + 0x5A) = 1;
            } else {
                strcat(second, name);
                (*(MuMsg**)(menu + 0x1C0))->printf(5, second);
                strcpy(menu + 0x549, second);
                *(u8*)(menu + 0x5A) = 1;
            }
        }

        char* menu = *(char**)(self + 8);
        s32 state = *(s32*)(menu + 0x40);
        s32 flag;
        if (state == 2 || state == 3 || state == 4 ||
            state == 8 || state == 9 || (u32)(state - 5) <= 1) {
            flag = 1;
        } else {
            flag = 0;
        }
        if (flag != 0) {
            *(s32*)(menu + 0x40) = 0;
            *(s32*)(menu + 0x1BC) = 10;
        }

        char* info = *(char**)(self + 0x4C);
        result = 1;
        done = 1;
        if (info != NULL) {
            *(s32*)(info + 4) = *(s32*)(self + 0x2C) + *(s32*)(self + 0x34);
            *(s32*)(*(char**)(self + 0x4C) + 0xC) =
                *(s32*)(*(char**)(self + 8) + 0x60);
            *(u8*)(*(char**)(self + 0x4C) + 0x11) = 1;
        }
        break;
    }

    case 3: {
        char* menu = *(char**)(self + 8);
        *(s32*)(menu + 0x40) = 0;
        *(u8*)(menu + 0x5A) = 0;
        MuObject* object = *(MuObject**)(menu + 0x3F8);
        object->changeAnimN(lbl_1_data_62B8);
        fn_800B753C(object, 0.0f);
        object->m_modelAnim->setUpdateRate(1.0f);

        menu = *(char**)(self + 8);
        s32 state = *(s32*)(menu + 0x40);
        s32 flag;
        if (state == 2 || state == 3 || state == 4 ||
            state == 8 || state == 9 || (u32)(state - 5) <= 1) {
            flag = 1;
        } else {
            flag = 0;
        }
        if (flag != 0) {
            *(s32*)(menu + 0x40) = 0;
            *(s32*)(menu + 0x1BC) = 10;
        }
        result = 1;
        done = 1;
        break;
    }
    }

    if (done != 0) {
        (*(gfTask**)(self + 0x10))->exit();
        *(gfTask**)(self + 0x10) = NULL;
    }
    return result;
}
