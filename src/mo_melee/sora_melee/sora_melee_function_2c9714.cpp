#include <mu/mu_msg.h>
#include <mu/menu.h>
#include <ec/ec_mgr.h>
#include <stdio.h>
#include <string.h>
#pragma force_active on

class SealObject {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6(int, bool);
};

struct SealEntry {
    int kind;
    char pad04[8];
    unsigned long title;
    char pad10[0x18];
    unsigned char special;
    char pad29[3];
    unsigned long description;
    float value;
    float showValue;
};

struct SealTask {
    char pad00000[0x67c];
    char materialData[8];
    MuMsg* title;
    MuMsg* description;
    MuMsg* number;
    MuMsg* empty;
    char pad00694[0xc];
    void* characters;
    char pad006a4[0x1a558];
    int selection;
    char pad1ac00[0x394];
    unsigned long texture;
    unsigned long specialObject;
    char pad1af9c[0x50];
    unsigned long icons[5];
};

extern SealTask* lbl_27_bss_7328;
extern char lbl_27_data_7B298[];
extern float lbl_27_rodata_6210;

extern "C" {
const char* getMsgData__5MuMsgFUlPPv(MuMsg*, unsigned long, void**);
void fn_800B92D8(MuMsg*, unsigned long, char*, unsigned long);
int fn_800AEE30(void*, int);
int fn_800AEF54(void*, int, int);
int exchangeGmCharacterKindToMuCharKind__6muMenuFiii(int);
int isCharUsable__6muMenuFiii(int);
SealObject* fn_800607C8(ecMgr*, unsigned long);
void fn_8006097C(ecMgr*, unsigned long, const char*, const char*, void*, int);
}

extern "C" void fn_27_2C9714(SealEntry* entry, int index)
{
    unsigned long length;
    unsigned long handle;
    bool special;
    unsigned int image;
    const char* data = lbl_27_data_7B298;
    int off;
    int i2;
    ecMgr* mgr = g_ecMgr;
    char iconName[0x40];

    if (entry != 0) {
        if (lbl_27_bss_7328->selection >= 0) {
            index++;
        }

        lbl_27_bss_7328->title->printIndex(0, entry->title, 0);

        if (entry->showValue < lbl_27_rodata_6210) {
            lbl_27_bss_7328->description->printIndex(0, entry->description, 0);
        } else {
            void* size;
            char number[0x20];
            char buffer[0x400];

            const char* msg = getMsgData__5MuMsgFUlPPv(
                lbl_27_bss_7328->description, entry->description, &size);
            if ((unsigned long)size > 0x3ff) {
                size = (void*)0x3ff;
            }
            memcpy(buffer, msg, (unsigned long)size);
            length = (unsigned long)size;
            sprintf(number, data + 0x170, (int)entry->value);
            size = (void*)strlen(number);
            if (length + (unsigned long)size > 0x3ff) {
                size = (void*)(0x3ff - length);
            }
            memcpy(buffer + length, number, (unsigned long)size);
            fn_800B92D8(lbl_27_bss_7328->description, 0, buffer,
                        length + (unsigned long)size);
        }

        if (entry->special == 0) {
            lbl_27_bss_7328->number->printf(0, data + 0x170, index);
        } else {
            lbl_27_bss_7328->number->printf(0, data + 0x188);
        }

        mgr->setMdlTexpat(lbl_27_bss_7328->texture, 0);
        lbl_27_bss_7328->empty->printf(0x2f, data + 0x188);

        int i;
        int count = fn_800AEE30(lbl_27_bss_7328->characters, entry->kind);
        int used;
        used = 0;
        if (count > 5) {
            count = 0;
        }

        for (i = 0, off = 0; i < count; i++) {
            int kind = fn_800AEF54(lbl_27_bss_7328->characters, entry->kind, i);
            if (isCharUsable__6muMenuFiii(
                    exchangeGmCharacterKindToMuCharKind__6muMenuFiii(kind))) {
                SealObject* object = fn_800607C8(mgr, *(unsigned long*)((char*)lbl_27_bss_7328 + off + 0x1AFEC));
                if (object != 0) {
                    object->slot6(1, false);
                    object->slot6(6, false);
                    object->slot6(7, false);
                }

                handle = *(unsigned long*)((char*)lbl_27_bss_7328 + off + 0x1AFEC);
                void* material = lbl_27_bss_7328->materialData;
                if (kind == 0x1d) {
                    image = 0x10f;
                } else {
                    image = (unsigned int)(float)(
                        muMenu::exchangeGmCharacterKind2Something(
                            muMenu::exchangeGmCharacterKind2MuStockchkind(kind)) * 10 + 1);
                }

                sprintf(iconName, data + 0x198, image);
                fn_8006097C(g_ecMgr, handle, data + 0x1a4, iconName, material, 0);
                off += 4;
                used++;
            }
        }

        for (i2 = used * 4; used < 5; i2 += 4, used++) {
            SealObject* object = fn_800607C8(mgr, *(unsigned long*)((char*)lbl_27_bss_7328 + i2 + 0x1AFEC));
            if (object != 0) {
                object->slot6(1, true);
                object->slot6(6, true);
                object->slot6(7, true);
            }
        }
    } else {
        lbl_27_bss_7328->title->printf(0, data + 0x188);
        lbl_27_bss_7328->description->printf(0, data + 0x188);
        lbl_27_bss_7328->number->printf(0, data + 0x188);
        mgr->setMdlTexpat(lbl_27_bss_7328->texture, 1);

        if (index < 0) {
            lbl_27_bss_7328->empty->printf(0x2f, data + 0x188);
        } else {
            lbl_27_bss_7328->empty->printIndex(0x2f, index, 0);
        }

        SealObject* object;
        int slotOffset;
        int slotIndex;
        for (slotIndex = 0, slotOffset = 0; slotIndex < 5; slotIndex++, slotOffset += 4) {
            object = fn_800607C8(mgr, *(unsigned long*)((char*)lbl_27_bss_7328 + slotOffset + 0x1AFEC));
            if (object != 0) {
                object->slot6(1, true);
                object->slot6(6, true);
                object->slot6(7, true);
            }
        }
    }

    special = false;
    if (entry != 0 && entry->special != 0) {
        special = true;
    }

    SealObject* object = fn_800607C8(mgr, lbl_27_bss_7328->specialObject);
    if (object != 0) {
        bool hidden = !special;
        object->slot6(1, hidden);
        object->slot6(6, hidden);
        object->slot6(7, hidden);
    }
}
