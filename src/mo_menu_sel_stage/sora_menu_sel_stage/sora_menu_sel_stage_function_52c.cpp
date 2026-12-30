#include <types.h>
#include <gf/gf_heap_manager.h>
#include <gm/gm_global.h>
#include <mu/wifi/mu_wifi_interface.h>
#include <mu/menu.h>
#include <mu/mu_object.h>
#include <mt/mt_vector.h>
#include <nw4r/g3d/g3d_scngroup.h>

#pragma force_active on

struct StageInit {
    int mode;
    char pad04[0x10];
    nw4r::g3d::ScnGroup* group;
    int value18;
    int value1c;
    int value20;
    int value24;
    int value28;
    unsigned char value2c;
    char pad2d[3];
    int value30;
    int value34;
    int value38;
    int value3c;
    int value40;
    int value44;
    int value48;
    unsigned char value4c;
};

struct StageMenu {
    char pad0000[0x40];
    int mode;
    char pad0044[4];
    void* resource;
    nw4r::g3d::ScnGroup* parent;
    nw4r::g3d::ScnGroup* group;
    char pad0054[8];
    MuObject* object5c;
    char pad0060[0x20];
    MuObject* object80;
    char pad0084[8];
    MuObject* objects8c[39];
    MuObject* objects128[39];
    char pad01c4[0x30];
    MuObject* object1f4;
    char pad01f8[8];
    MuObject* object200;
    char pad0204[0x10];
    nw4r::g3d::ScnObj* scene214;
    char pad0218[0x10];
    unsigned int selected;
    char pad022c[4];
    struct {
        unsigned char count;
        char pad[7];
    } sets[2];
    char pad0240[4];
    int value244;
    int value248;
    char pad024c[0x2c];
    int controller;
    char pad027c[0xc];
    int value288;
    char pad028c[0x5ddc];
    int value6068;
    char pad606c[4];
    int value6070;
    int value6074;
    char pad6078[4];
    int value607c;
    char pad6080[0x18];
    char controllerData[0xac];
    unsigned char wifiFlag;
    char pad6145[3];
    int value6148;
    int value614c;
    unsigned char value6150;
    char pad6151[0x18];
    unsigned char value6169;
};

struct AnimationEntry {
    char pad[0x0c];
    int value;
    char tail[4];
};

extern "C" {
extern void* lbl_11_bss_8;
extern signed char lbl_11_bss_C;
extern signed char lbl_11_bss_D;
extern signed char lbl_11_bss_E;
extern signed char lbl_11_bss_F;
extern signed char lbl_11_bss_10;
extern int lbl_11_data_43C;
extern AnimationEntry lbl_11_data_440[];
extern int lbl_11_data_490;
extern AnimationEntry lbl_11_data_498[];
extern int lbl_11_data_4E8;
extern AnimationEntry lbl_11_data_4EC[];
extern AnimationEntry lbl_11_data_528[];
extern int lbl_11_data_564;
extern AnimationEntry lbl_11_data_568[];

void fn_800B96E8(void*, int);
void* fn_11_7590(int);
void* fn_800B08A8(int);
void fn_11_1018(StageMenu*, int, int, int, int, int);
nw4r::g3d::ScnGroup* fn_801AB6CC(MEMAllocator*, int, int);
void fn_11_C10(StageMenu*);
void fn_11_1468(StageMenu*);
void fn_11_1294(StageMenu*);
void fn_11_15D4(StageMenu*, unsigned int);
void fn_800B3C5C(MuObject*, AnimationEntry*, int);
unsigned char fn_11_C04();
void fn_800D0A58(void*, int, int);
void fn_800B6838(MuObject*, const Vec3f*);
}

extern "C" void* __memcpy(void*, const void*, unsigned long);
extern "C" int __cntlzw(unsigned int);
#define MODE2CHK ((static_cast<unsigned int>(__cntlzw(self->mode - 2)) >> 5) == 0)
inline void setPosition2(MuObject* object, const Vec2f& pos) {
    const Vec3f& current = *reinterpret_cast<const Vec3f*>(
        reinterpret_cast<const char*>(object) + 0x3c);
    Vec3f position;
    position = current;
    position.m_x = pos.m_x;
    position.m_y = pos.m_y;
    fn_800B6838(object, &position);
}

extern "C" void fn_11_52C(StageMenu* self, StageInit* init) {
    gmSelCharData* state = g_GameGlobal->m_selCharData;
    unsigned int i;
    StageMenu* cursor;
    nw4r::g3d::ScnGroup* parent;
    int controller;
    int v288;
    int v614c;
    __memcpy(&parent, &init->group, sizeof(parent));
    __memcpy(&controller, &init->value24, sizeof(controller));
    __memcpy(&v288, &init->value28, sizeof(v288));
    __memcpy(&v614c, &init->value18, sizeof(v614c));
    self->parent = parent;
    self->controller = controller;
    self->value288 = v288;
    self->value614c = v614c;

    if (reinterpret_cast<const u8*>(state)[4] == 3) {
        self->value6150 = init->value2c;
    }
    if (reinterpret_cast<const u8*>(state)[4] == 3 && init->value2c != 0) {
        self->value6169 = 0;
    }

    fn_800B96E8(self->controllerData, self->controller >= 0 ? (unsigned char)self->controller : 0xf0);

    int initial6068;
    int initMode;
    __memcpy(&initial6068, &init->value38, sizeof(int));
    __memcpy(&initMode, &init->mode, sizeof(int));
    self->value6068 = initial6068;
    if (initMode == 1) {
        int size = init->value48;
        __memcpy(&self->value6070, &init->value40, sizeof(init->value40) + sizeof(init->value44));
        if (size > 0) self->value607c = size;
        else self->value607c = -1;
    }
    if (init->mode == 0) {
        lbl_11_bss_8 = fn_11_7590(0xff);
    }

    self->resource = fn_800B08A8(0x2a);
    fn_11_1018(self, init->value1c, init->value30, init->value34,
               init->value3c, init->value18);
    nw4r::g3d::ScnGroup* group =
        fn_801AB6CC(gfHeapManager::getMEMAllocator((Heaps::HeapType)0x2a), 0, 0x70);
    self->group = group;
    self->parent->Insert(self->parent->sceneItemsCount,
                         reinterpret_cast<nw4r::g3d::ScnObj*>(group));

    if (init->mode != 2) {
        fn_11_C10(self);
    }
    self->selected = 0;
    fn_11_1468(self);

    self->object1f4->m_modelAnim->setUpdateRate(0.0f);
    self->object80->m_modelAnim->m_anmObjVisRes->SetUpdateRate(0.0f);

    {
        int j;
        StageMenu* modelCursor = self;
        for (j = 0; j < 39; ++j) {
            modelCursor->objects8c[0]->m_modelAnim->setUpdateRate(0.0f);
            modelCursor->objects128[0]->m_modelAnim->setUpdateRate(0.0f);
            modelCursor = (StageMenu*)((char*)modelCursor + 4);
        }
    }

    self->group->Insert(self->group->sceneItemsCount, self->scene214);
    if (MODE2CHK) {
        fn_11_1294(self);
    }
    fn_11_15D4(self, self->selected);

    for (cursor = self, i = 0;
         i < (self->selected <= 1 ? self->sets[self->selected].count : 0);
         cursor = (StageMenu*)((char*)cursor + 4), ++i) {
        if (!lbl_11_bss_C) {
            lbl_11_data_440[0].value = lbl_11_data_43C;
            lbl_11_data_440[1].value = lbl_11_data_43C;
            lbl_11_data_440[2].value = lbl_11_data_43C;
            lbl_11_data_440[3].value = lbl_11_data_43C;
            lbl_11_bss_C = 1;
        }
        if (!lbl_11_bss_D) {
            lbl_11_data_498[0].value = lbl_11_data_490;
            lbl_11_data_498[1].value = lbl_11_data_490;
            lbl_11_data_498[2].value = lbl_11_data_490;
            lbl_11_data_498[3].value = lbl_11_data_490;
            lbl_11_bss_D = 1;
        }
        if ((int)i >= 0) {
            fn_800B3C5C(cursor->objects8c[0], &lbl_11_data_440[2], 1);
        } else {
            fn_800B3C5C(self->object1f4, &lbl_11_data_498[2], 1);
        }
        if ((int)i >= 0) {
            fn_800B3C5C(cursor->objects128[0], &lbl_11_data_440[2], 1);
        }
    }

    if (!lbl_11_bss_C) {
        lbl_11_data_440[0].value = lbl_11_data_43C;
        lbl_11_data_440[1].value = lbl_11_data_43C;
        lbl_11_data_440[2].value = lbl_11_data_43C;
        lbl_11_data_440[3].value = lbl_11_data_43C;
        lbl_11_bss_C = 1;
    }
    if (!lbl_11_bss_D) {
        lbl_11_data_498[0].value = lbl_11_data_490;
        lbl_11_data_498[1].value = lbl_11_data_490;
        lbl_11_data_498[2].value = lbl_11_data_490;
        lbl_11_data_498[3].value = lbl_11_data_490;
        lbl_11_bss_D = 1;
    }
    fn_800B3C5C(self->object1f4, &lbl_11_data_498[2], 1);

    if (!lbl_11_bss_E) {
        lbl_11_data_4EC[0].value = lbl_11_data_4E8;
        lbl_11_data_4EC[1].value = lbl_11_data_4E8;
        lbl_11_data_4EC[2].value = lbl_11_data_4E8;
        lbl_11_bss_E = 1;
    }
    if (!lbl_11_bss_F) {
        lbl_11_data_528[0].value = lbl_11_data_4E8;
        lbl_11_data_528[1].value = lbl_11_data_4E8;
        lbl_11_data_528[2].value = lbl_11_data_4E8;
        lbl_11_bss_F = 1;
    }
    if (MODE2CHK) {
        fn_800B3C5C(self->object80, &lbl_11_data_4EC[1], 1);
    } else {
        fn_800B3C5C(self->object80, &lbl_11_data_528[1], 1);
    }
    if (MODE2CHK) {
        if (!lbl_11_bss_10) {
            lbl_11_data_568[0].value = lbl_11_data_564;
            lbl_11_data_568[1].value = lbl_11_data_564;
            lbl_11_data_568[2].value = lbl_11_data_564;
            lbl_11_bss_10 = 1;
        }
        fn_800B3C5C(self->object5c, &lbl_11_data_568[1], 1);
    }

    MuObject* object = self->object200;
    object->setFrameTex((float)(init->value20 + 1));
    object->m_modelAnim->m_anmObjTexPatRes->SetUpdateRate(0.0f);
    object->setFrameVisible(0.0f);
    object->m_modelAnim->m_anmObjVisRes->SetUpdateRate(0.0f);

    self->value244 = 0;
    self->value248 = -1;
    bool isWifi = false;
    unsigned int mode = self->mode - 1;
    if (mode <= 5 && ((1 << mode) & 0x29)) {
        isWifi = true;
    }
    if (isWifi) {
        u8* wifi = reinterpret_cast<u8*>(g_muWifiInterfaceTask);
        unsigned char index = fn_11_C04();
        if (index == 0xff) {
            index = 4;
        }
        (wifi + index * 0x218)[0xc5] = 2;
        fn_800D0A58(wifi, 0, 0xfe);
        unsigned char flag = init->value4c;
        self->value6148 = 0;
        self->wifiFlag = flag;
    }

    Vec2f pos(3.5f, -17.5f);
    setPosition2(self->object200, pos);

    int port = self->controller;
    if (port >= 0) {
        gmPlayerInitData* entry = g_GameGlobal->m_selCharData->m_playersInitData;
        int i = 0;
        for (; i < 4; ++i, ++entry) {
            if (entry->m_state == 0 && static_cast<u8>(entry->m_controllerNo) - 1 == port) {
                break;
            }
        }
        if (i < 4) {
            int rumble = entry->m_nameIndex;
            if (rumble == 0x78) {
                rumble = -1;
            }
            muMenu::startRumbleController(port, 10, rumble);
        }
    }
}
