#include <gf/gf_pad_system.h>
#include <gf/gf_task.h>
#include <mu/mu_object.h>
#include <ms/ms_message.h>
#include <string.h>
#include <stdio.h>
#pragma force_active on
#pragma opt_propagation off
struct Menu;
struct MenuScene {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void remove(void*);
};
struct StateEntry { void (*enter)(Menu*); int (*update)(Menu*); };
extern "C" {
int fn_800CBCB0(void*, int*);
void fn_800BF830(gfTask*);
gfTask* fn_800BEEB8(int, void*, int, void*, MenuScene*, int, int, int, int, int, int, int);
int fn_800C9B00(int);
int fn_800C9B14(int);
void fn_800BF928(gfTask*, const char*);
void fn_80147C8C(void*);
void fn_800B9984(void*);
int fn_800342F4(void*, unsigned long long, void*);
void fn_800B70D0(MuObject*, const char*, void*);
void fn_800B7224(MuObject*, unsigned long, const char*, int);
void fn_14_F80(Menu*);
void fn_14_10C0(Menu*);
void fn_14_3508(Menu*);
void fn_14_35F4(Menu*);
void fn_14_8304(Menu*);
}
extern void* g_muWifiInterfaceTask;
extern void* lbl_805A0434;
extern char lbl_14_data_0[];
extern unsigned char lbl_14_rodata_28C[];
extern const StateEntry lbl_14_rodata_2D8[];
struct Menu { unsigned char data[0x2AC4]; };
#define FIELD(type, offset) (*(type*)(self->data + (offset)))
extern "C" void fn_14_3040(Menu* self) {
    const char* data = lbl_14_data_0;
    char buffer[0x80];
    gfPadStatus errorPad;
    gfPadStatus pad;
    unsigned char texture[0x20];
    char name[0x20];
    int error;
    unsigned long length;
    char* text;
    int errorCode;
    const char* material;
    int found;
    MuObject* model;
    MuObject* object;
    int result;
    if (!FIELD(unsigned char, 0x2A24)) {
        if (FIELD(unsigned char, 0x40)) {
            result = 0;
            g_gfPadSystem->getSysPadStatus(3, &errorPad);
            if (errorPad.m_buttonsPressedThisFrame.bits & 0x200) {
                FIELD(unsigned char, 0x2A24) = 1;
                result = 1;
                error = 12345;
            }
        } else {
            result = fn_800CBCB0(g_muWifiInterfaceTask, &error);
        }
        if (result) {
            errorCode = error;
            if (FIELD(gfTask*, 0x24EC)) {
                fn_800BF830(FIELD(gfTask*, 0x24EC));
                FIELD(gfTask*, 0x24EC)->exit();
                FIELD(gfTask*, 0x24EC) = 0;
            }
            FIELD(MenuScene*, 0x2A1C)->remove(FIELD(void*, 0x1E0));
            FIELD(MenuScene*, 0x2A1C)->remove(*(void**)(FIELD(char*, 0x190) + 0x10));
            FIELD(gfTask*, 0x24EC) = fn_800BEEB8(0, FIELD(void*, 0x24D0),
                fn_800C9B00(result), FIELD(void*, 0x24F0), FIELD(MenuScene*, 0x2A1C),
                0x1F, 0, 0x2A, 0x2B, 0, 0, 0xF0);
            if (fn_800C9B14(result)) {
                Message::getPrintIndexData(FIELD(void*, 0x24D0), 0x13, &text, &length);
                memcpy(buffer, text, length);
                length += sprintf(buffer + length, data + 0x42C, errorCode);
                fn_800BF928(FIELD(gfTask*, 0x24EC), buffer);
            }
            FIELD(unsigned char, 0x2A24) = 1;
        }
    }
    if (FIELD(unsigned char, 0x2A24)) {
        gfTask* task = FIELD(gfTask*, 0x24EC);
        if (task && *(int*)((char*)task + 0x104) == 3) {
            if (!FIELD(unsigned char, 0x40)) fn_80147C8C(lbl_805A0434);
            FIELD(int, 0x24C4) = 0x21;
            FIELD(int, 0x44) = 8;
        }
    } else {
        fn_14_F80(self);
        if (FIELD(int, 0x24C4) == 2) fn_14_10C0(self);
        fn_800B9984(self->data + 0x208);
        g_gfPadSystem->getSysPadStatus(FIELD(int, 0x2AC0), &pad);
        FIELD(MuObject*, 0x4C)->setFrameTex((float)lbl_14_rodata_28C[pad.m_controllerType]);
        int oldState = FIELD(int, 0x24C4);
        int (*update)(Menu*) = lbl_14_rodata_2D8[oldState].update;
        if (update) {
            int state = update(self);
            if (state != oldState) {
                if (state == 0x21 && !FIELD(unsigned char, 0x40)) fn_80147C8C(lbl_805A0434);
                FIELD(int, 0x24C4) = state;
                void (*enter)(Menu*) = lbl_14_rodata_2D8[state].enter;
                if (enter) enter(self);
            }
        }
        fn_14_3508(self);
        unsigned char icon = FIELD(unsigned char, 0x2300);
        if (icon != 0xFF) {
            sprintf(name, data + 0x80, icon < 0x80 ? (self->data + icon)[0x2A39] : 0);
            model = FIELD(MuObject*, 0x90);
            fn_800B7224(model, model->m_resMdl.GetResMat(data + 0x60)->m_id, name, 0);
        } else {
            void* p = FIELD(void*, 0x2A2C);
            material = data + 0x60;
            unsigned long long key = FIELD(unsigned long long, 0x2308);
            found = 0;
            object = FIELD(MuObject*, 0x90);
            if (p && fn_800342F4(p, key, texture)) {
                fn_800B70D0(object, material, texture);
                found = 1;
            }
            if (!found) {
                const char* fallback = data + 0x6C;
                fn_800B7224(object, object->m_resMdl.GetResMat(material)->m_id, fallback, 0);
            }
        }
        fn_14_35F4(self);
        fn_14_8304(self);
    }
}
