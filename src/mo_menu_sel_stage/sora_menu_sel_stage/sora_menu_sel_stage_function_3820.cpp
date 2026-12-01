#include <types.h>
#include <mu/mu_object.h>
#include <snd/snd_system.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#pragma force_active on

struct StageAnimationRow {
    int fields[3];
    int value;
    int last;
};

extern "C" {
extern const float lbl_11_rodata_0[];
extern char lbl_11_data_364[];
extern int lbl_11_data_43C;
extern StageAnimationRow lbl_11_data_440[];
extern int lbl_11_data_490;
extern StageAnimationRow lbl_11_data_498[];
extern int lbl_11_data_4E8;
extern StageAnimationRow lbl_11_data_4EC[];
extern StageAnimationRow lbl_11_data_528[];
extern int lbl_11_data_564;
extern StageAnimationRow lbl_11_data_568[];
extern signed char lbl_11_bss_C;
extern signed char lbl_11_bss_D;
extern signed char lbl_11_bss_E;
extern signed char lbl_11_bss_F;
extern signed char lbl_11_bss_10;

struct StageMenuGlobal {
    char padding[0x388];
    int entryFlag;
    int entryIndex;
    int hasEntry;
    char padding394[4];
    unsigned char randomSelected;
};
extern StageMenuGlobal* lbl_11_bss_8;

int __cntlzw(unsigned int);
void fn_11_E4C(void*);
void fn_11_5698(void*);
void fn_11_58E8(void*);
int fn_11_4CAC(void*);
void fn_800B6C38(Vec3f*, void*, const char*);
void fn_800B6838(MuObject*, const Vec3f*);
void fn_800B753C(MuObject*, float);
void fn_800B3C5C(MuObject*, void*, int);
void fn_80073F84(void*, int);
void* fn_800BEEB8(int, void*, int, void*, nw4r::g3d::ScnGroup*,
                  int, int, int, int, int, int, int);
int exchangeMuStageKindToSrStageKind__6muMenuFiii(int);
}

struct StageSelection {
    int kind;
    int index;
    int extra;
};

extern "C" void fn_11_6B6C(StageSelection*, void*, int);

typedef nw4r::g3d::ScnGroup StageGroup;

#define FIELD(type, offset) (*(type*)((char*)self + (offset)))
#define OBJECT(offset) FIELD(MuObject*, offset)
#define GROUP(offset) FIELD(StageGroup*, offset)

inline void resetColor(MuObject* obj, const float* ro) {
    obj->setFrameMatCol(ro[0]);
    obj->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(ro[0]);
}
#define RESET_COLOR(object) resetColor((object), ro)

template<int Rows>
inline void initStageAnimation(signed char& initialized, StageAnimationRow* rows, int& value) {
    if (!initialized) {
        rows[0].value = value;
        rows[1].value = value;
        rows[2].value = value;
        if (Rows == 4)
            rows[3].value = value;
        initialized = 1;
    }
}

#define REMOVE_MODEL(group, object) \
    (group)->Remove((object)->m_sceneModel)

#define INSERT_MODEL(group, object) \
    (group)->Insert((group)->sceneItemsCount, (object)->m_sceneModel)

inline void setStageIcon(void* self, char* cursor, int i) {
    initStageAnimation<4>(lbl_11_bss_C, lbl_11_data_440, lbl_11_data_43C);
    initStageAnimation<4>(lbl_11_bss_D, lbl_11_data_498, lbl_11_data_490);
    if (i >= 0)
        fn_800B3C5C(*(MuObject**)(cursor + 0x8c), &lbl_11_data_440[3], 1);
    else
        fn_800B3C5C(OBJECT(0x1f4), &lbl_11_data_498[3], 1);
    if (i >= 0)
        fn_800B3C5C(*(MuObject**)(cursor + 0x128), &lbl_11_data_440[3], 1);
}

inline void initializeStageObjects(void* self) {
    int i = 0;
    char* cursor = (char*)self;
    while ((unsigned int)i < (FIELD(unsigned int, 0x228) <= 1
        ? *((unsigned char*)self + 0x230 + FIELD(unsigned int, 0x228) * 8)
        : 0)) {
        setStageIcon(self, cursor, i);
        cursor += 4;
        ++i;
    }
    setStageIcon(self, (char*)self, -1);
    REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));
    REMOVE_MODEL(GROUP(0x214), OBJECT(0x204));
}

inline void openStageDialog0_0(void* self, const float* ro, void* resource, MuObject* colorObject) {
            RESET_COLOR(colorObject);
            colorObject = OBJECT(0x1fc);
            RESET_COLOR(colorObject);
            REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));

            FIELD(void*, 0x606c) = fn_800BEEB8(
                3, resource ? resource : FIELD(void*, 0x6070), 0,
                FIELD(void*, 0x6068), GROUP(0x50), 0x17, 0, 0x2a,
                0x2a, 0, 0, 0xf0);
}
inline void openStageDialog1_0(void* self, const float* ro, void* resource, MuObject* colorObject) {
    FIELD(int, 0x244) = 0;
            RESET_COLOR(colorObject);
            colorObject = OBJECT(0x1fc);
            RESET_COLOR(colorObject);
            REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));

            FIELD(void*, 0x606c) = fn_800BEEB8(
                3, resource ? resource : FIELD(void*, 0x6070), 0,
                FIELD(void*, 0x6068), GROUP(0x50), 0x17, 0, 0x2a,
                0x2a, 0, 0, 0xf0);
}

inline void openStageDialog0_1(void* self, const float* ro, MuObject* colorObject, void* resource) {
            RESET_COLOR(colorObject);
            colorObject = OBJECT(0x1fc);
            RESET_COLOR(colorObject);
            REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));

            FIELD(void*, 0x606c) = fn_800BEEB8(
                3, resource ? resource : FIELD(void*, 0x6070), 0,
                FIELD(void*, 0x6068), GROUP(0x50), 0x17, 0, 0x2a,
                0x2a, 0, 0, 0xf0);
}
inline void openStageDialog1_1(void* self, const float* ro, MuObject* colorObject, void* resource) {
    FIELD(int, 0x244) = 0;
            RESET_COLOR(colorObject);
            colorObject = OBJECT(0x1fc);
            RESET_COLOR(colorObject);
            REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));

            FIELD(void*, 0x606c) = fn_800BEEB8(
                3, resource ? resource : FIELD(void*, 0x6070), 0,
                FIELD(void*, 0x6068), GROUP(0x50), 0x17, 0, 0x2a,
                0x2a, 0, 0, 0xf0);
}

inline void openStageDialog0_2(void* resource, MuObject* colorObject, void* self, const float* ro) {
            RESET_COLOR(colorObject);
            colorObject = OBJECT(0x1fc);
            RESET_COLOR(colorObject);
            REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));

            FIELD(void*, 0x606c) = fn_800BEEB8(
                3, resource ? resource : FIELD(void*, 0x6070), 0,
                FIELD(void*, 0x6068), GROUP(0x50), 0x17, 0, 0x2a,
                0x2a, 0, 0, 0xf0);
}
inline void openStageDialog1_2(void* resource, MuObject* colorObject, void* self, const float* ro) {
    FIELD(int, 0x244) = 0;
            RESET_COLOR(colorObject);
            colorObject = OBJECT(0x1fc);
            RESET_COLOR(colorObject);
            REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));

            FIELD(void*, 0x606c) = fn_800BEEB8(
                3, resource ? resource : FIELD(void*, 0x6070), 0,
                FIELD(void*, 0x6068), GROUP(0x50), 0x17, 0, 0x2a,
                0x2a, 0, 0, 0xf0);
}

inline void openStageDialog0_3(MuObject* colorObject, void* resource, void* self, const float* ro) {
            RESET_COLOR(colorObject);
            colorObject = OBJECT(0x1fc);
            RESET_COLOR(colorObject);
            REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));

            FIELD(void*, 0x606c) = fn_800BEEB8(
                3, resource ? resource : FIELD(void*, 0x6070), 0,
                FIELD(void*, 0x6068), GROUP(0x50), 0x17, 0, 0x2a,
                0x2a, 0, 0, 0xf0);
}
inline void openStageDialog1_3(MuObject* colorObject, void* resource, void* self, const float* ro) {
    FIELD(int, 0x244) = 0;
            RESET_COLOR(colorObject);
            colorObject = OBJECT(0x1fc);
            RESET_COLOR(colorObject);
            REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));

            FIELD(void*, 0x606c) = fn_800BEEB8(
                3, resource ? resource : FIELD(void*, 0x6070), 0,
                FIELD(void*, 0x6068), GROUP(0x50), 0x17, 0, 0x2a,
                0x2a, 0, 0, 0xf0);
}

inline void openStageDialog0_4(MuObject* colorObject, void* self, const float* ro, void* resource) {
            RESET_COLOR(colorObject);
            colorObject = OBJECT(0x1fc);
            RESET_COLOR(colorObject);
            REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));

            FIELD(void*, 0x606c) = fn_800BEEB8(
                3, resource ? resource : FIELD(void*, 0x6070), 0,
                FIELD(void*, 0x6068), GROUP(0x50), 0x17, 0, 0x2a,
                0x2a, 0, 0, 0xf0);
}
inline void openStageDialog1_4(MuObject* colorObject, void* self, const float* ro, void* resource) {
    FIELD(int, 0x244) = 0;
            RESET_COLOR(colorObject);
            colorObject = OBJECT(0x1fc);
            RESET_COLOR(colorObject);
            REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));

            FIELD(void*, 0x606c) = fn_800BEEB8(
                3, resource ? resource : FIELD(void*, 0x6070), 0,
                FIELD(void*, 0x6068), GROUP(0x50), 0x17, 0, 0x2a,
                0x2a, 0, 0, 0xf0);
}

inline void openStageDialog0_5(void* resource, void* self, const float* ro, MuObject* colorObject) {
            RESET_COLOR(colorObject);
            colorObject = OBJECT(0x1fc);
            RESET_COLOR(colorObject);
            REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));

            FIELD(void*, 0x606c) = fn_800BEEB8(
                3, resource ? resource : FIELD(void*, 0x6070), 0,
                FIELD(void*, 0x6068), GROUP(0x50), 0x17, 0, 0x2a,
                0x2a, 0, 0, 0xf0);
}
inline void openStageDialog1_5(void* resource, void* self, const float* ro, MuObject* colorObject) {
    FIELD(int, 0x244) = 0;
            RESET_COLOR(colorObject);
            colorObject = OBJECT(0x1fc);
            RESET_COLOR(colorObject);
            REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));

            FIELD(void*, 0x606c) = fn_800BEEB8(
                3, resource ? resource : FIELD(void*, 0x6070), 0,
                FIELD(void*, 0x6068), GROUP(0x50), 0x17, 0, 0x2a,
                0x2a, 0, 0, 0xf0);
}
extern "C" void fn_11_3820(void* self) {
    const float* ro;
    int i;
    void* resource;
    int j;
    MuObject* colorObject;
    char* cursor2;
    char* cursor;
    int timer = ++FIELD(int, 0x250);
    ro = lbl_11_rodata_0;
    Vec3f copy;
    Vec3f menuPosition;
    Vec3f animationPosition;

    if (timer <= 9) {
        if (timer == 9) {
            if (FIELD(int, 0x40) == 0)
                fn_11_E4C(self);

            if (FIELD(unsigned char, 0x44)) {
                if ((((unsigned int)__cntlzw(
                          (unsigned int)(FIELD(int, 0x40) - 2))) >> 5) != 0) {
                    Vec2f xy;
                    Vec3f current;
                    fn_800B6C38(&menuPosition, FIELD(void*, 0x84),
                                lbl_11_data_364);
                    MuObject* object = OBJECT(0x200);
                    current.m_x = *(float*)((char*)object + 0x3c);
                    copy = menuPosition;
                    current.m_y = *(float*)((char*)object + 0x40);
                    xy = *copy.xy();
                    current.m_z = *(float*)((char*)object + 0x44);
                    *current.xy() = xy;
                    fn_800B6838(object, &current);
                }
                FIELD(unsigned char, 0x44) = 0;
            }
            REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));
            INSERT_MODEL(GROUP(0x50), OBJECT(0x200));
        }
        return;
    }

    if (!FIELD(unsigned char, 0x6094)) {
        fn_11_5698(self);
        fn_11_58E8(self);
    }

    switch (fn_11_4CAC(self)) {
    case 1:
        if (FIELD(int, 0x40) == 2) {
    i = 0;
    cursor = (char*)self;
    while ((unsigned int)i < (FIELD(unsigned int, 0x228) <= 1
        ? *((unsigned char*)self + 0x230 + FIELD(unsigned int, 0x228) * 8)
        : 0)) {
        setStageIcon(self, cursor, i);
        cursor += 4;
        ++i;
    }
    setStageIcon(self, (char*)self, -1);
    REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));
    REMOVE_MODEL(GROUP(0x214), OBJECT(0x204));
            FIELD(int, 0x224) = 3;
            FIELD(int, 0x274) = 1;
        } else if (FIELD(int, 0x254) == 3) {
            FIELD(int, 0x244) = 0;
            openStageDialog0_0(self, ro, FIELD(void*, 0x288), OBJECT(0x5c));

            char* entry = (char*)self + 0x28c + FIELD(int, 0x258) * 12;
            int flag = (unsigned int)__cntlzw(
                ((static_cast<unsigned char>(*entry) >> 7) & 1) - 1) >> 5;
            int index = *(int*)(entry + 4);
            StageMenuGlobal* state = lbl_11_bss_8;
            if (state->hasEntry == 0) {
                state->hasEntry = 1;
                state->entryFlag = flag;
                state->entryIndex = index;
            }

            MuObject* object = OBJECT(0x20c);
            FIELD(int, 0x6140) = 0x78;
            animationPosition.m_x = ro[0];
            animationPosition.m_y = ro[0x1a8 / 4];
            animationPosition.m_z = ro[0];
            fn_800B6838(object, &animationPosition);
            fn_800B753C(object, ro[0]);
            object->m_modelAnim->setUpdateRate(ro[0x114 / 4]);
            INSERT_MODEL(GROUP(0x50), object);
            FIELD(int, 0x224) = 5;
        } else {
            MuObject* object = OBJECT(0x210);
            FIELD(int, 0x224) = 2;
            if (FIELD(int, 0x40) != 2) {
                INSERT_MODEL(GROUP(0x50), object);
                object->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(
                    ro[0x114 / 4]);
                if (FIELD(unsigned char, 0x6169)) {
                    fn_80073F84(g_sndSystem, 0);
                    g_sndSystem->playSE((SndID)0x16, -1, 0, 0, -1);
                }
            }
            int wifiMode = 0;
            unsigned int mode = FIELD(int, 0x40) - 1;
            if (mode <= 5 && ((1 << mode) & 0x29))
                wifiMode = 1;
            if (wifiMode)
                OBJECT(0x200)->setFrameVisible(ro[0x114 / 4]);
        }
        break;

    case 2:
        if (FIELD(int, 0x40) == 2) {
    j = 0;
    cursor2 = (char*)self;
    while ((unsigned int)j < (FIELD(unsigned int, 0x228) <= 1
        ? *((unsigned char*)self + 0x230 + FIELD(unsigned int, 0x228) * 8)
        : 0)) {
        setStageIcon(self, cursor2, j);
        cursor2 += 4;
        ++j;
    }
    setStageIcon(self, (char*)self, -1);
    REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));
    REMOVE_MODEL(GROUP(0x214), OBJECT(0x204));
            initStageAnimation<3>(lbl_11_bss_E, lbl_11_data_4EC, lbl_11_data_4E8);
            initStageAnimation<3>(lbl_11_bss_F, lbl_11_data_528, lbl_11_data_4E8);
            if (((unsigned int)__cntlzw(FIELD(int, 0x40) - 2) >> 5) == 0)
                fn_800B3C5C(OBJECT(0x80), (char*)lbl_11_data_4EC + 0x28, 1);
            else
                fn_800B3C5C(OBJECT(0x80), (char*)lbl_11_data_528 + 0x28, 1);
            if (((unsigned int)__cntlzw(FIELD(int, 0x40) - 2) >> 5) == 0) {
                initStageAnimation<3>(lbl_11_bss_10, lbl_11_data_568, lbl_11_data_564);
                fn_800B3C5C(OBJECT(0x5c), (char*)lbl_11_data_568 + 0x28, 1);
            }
        }

        if (FIELD(int, 0x40) == 1) {
            FIELD(int, 0x244) = 0;
            RESET_COLOR(OBJECT(0x5c));
            RESET_COLOR(OBJECT(0x1fc));
            REMOVE_MODEL(GROUP(0x50), OBJECT(0x200));
            FIELD(void*, 0x606c) = fn_800BEEB8(
                1, FIELD(void*, 0x6070), 0x1a, FIELD(void*, 0x6068),
                GROUP(0x50), 0x17, 0, 0x2a, 0x2a, 0, 0, 0xf0);
            FIELD(int, 0x224) = 7;
        } else {
            FIELD(int, 0x224) = 1;
            FIELD(int, 0x274) = 2;
        }
        break;

    case 3: {
        FIELD(int, 0x244) = 0;
        RESET_COLOR(OBJECT(0x5c));
        RESET_COLOR(OBJECT(0x1fc));

        StageSelection returned;
        fn_11_6B6C(&returned, self, 1);
        StageSelection selection = returned;
        if (selection.kind != 2) {
            FIELD(int, 0x254) = 1;
            FIELD(int, 0x258) = exchangeMuStageKindToSrStageKind__6muMenuFiii(
                selection.extra);
        } else {
            FIELD(int, 0x258) = selection.index;
            FIELD(int, 0x254) = 3;
        }

        if (selection.kind == 2) {
            int index = selection.index;
            lbl_11_bss_8->randomSelected = 1;
            StageMenuGlobal* state = lbl_11_bss_8;
            if (state->hasEntry == 0) {
                state->hasEntry = 1;
                state->entryFlag = 0;
                state->entryIndex = index;
            }
            FIELD(int, 0x6160) = 1;
        }

        FIELD(StageSelection, 0x6154) = selection;
        FIELD(int, 0x224) = 4;
        break;
    }
    }
}
