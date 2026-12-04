#include <gf/gf_3d_scene.h>
#include <mu/menu.h>
#include <mu/mu_msg.h>
#include <mt/mt_vector.h>
#include <stdio.h>

#pragma force_active on

extern "C" {
extern const float lbl_29_rodata_70;
extern const float lbl_29_rodata_28;
extern char lbl_29_data_11C[];

int fn_800BA3D8(void*);
void fn_800B6838(MuObject*, const Vec3f*);
void fn_800B5854(MuObject*, int, int, int, int);
}

struct Menu {
    Vec2f position(int n) {
        char* p = (char*)this + n * 0x14;
        Vec2f result;
        result.m_y = *(float*)(p + 0x274);
        result.m_x = *(float*)(p + 0x270);
        return result;
    }
};

static inline void setXY(Vec3f& pos, Menu* self, int selected) {
    Vec2f copy = self->position(selected);
    pos.m_x = copy.m_x;
    pos.m_y = copy.m_y;
}

static inline void printCharacterName(
    char* base, char* entry, int state, const char* format) {
    char buf[256];
    sprintf(
        buf, format,
        muMenu::exchangeMuStockchkind2MuCharName(
            muMenu::exchangeMuSelchkind2MuStockchkind(
                *(signed char*)(entry + 0x26c))));
    (*(MuMsg**)(base + 0x34c))->printf(state == 1, buf);
}

extern "C" void fn_29_23D8(char* base) {
    int state;
    char* controller;
    char* objects;
    char* row;
    char* second;
    int i;
    Menu* self = (Menu*)base;
    const float& zero = lbl_29_rodata_70;

    second = base + 0x194;
    objects = base;
    row = base;
    controller = base + 0xbc;
    i = 0;

    do {
        if ((int)(((unsigned int)fn_800BA3D8(controller) >> 31) ^ 1)) {
            MuObject* object = *(MuObject**)(objects + 0x54);
            g_gfSceneRoot->add(gfSceneRoot::Layer_Info, object->m_sceneModel);

            int selected = *(int*)(row + 0x190);
            char* entry = base + selected * 0x14;
            MuObject* model = *(MuObject**)(objects + 0x54);
            Vec3f pos;
            Vec3f position;
            position = *(Vec3f*)((char*)model + 0x3c);
            setXY(position, self, selected);
            fn_800B6838(model, &position);

            state = 3;
            if (i == 0) {
                state = 0;
                if ((int)(((unsigned int)fn_800BA3D8(second) >> 31) ^ 1) &&
                    *(int*)(base + 0x33c) <= 0) {
                    state = 2;
                }
            } else if (*(int*)(base + 0x33c) > 0) {
                state = 1;
            }

            if (state != 3) {
                float y = *(float*)(entry + 0x27c);
                float x = *(float*)(entry + 0x278);
                printCharacterName(base, entry, state, lbl_29_data_11C);
                g_gfSceneRoot->remove(
                    (*(MuObject**)(base + ((state == 1) + 0x18) * 4 + 0x4c))
                        ->m_sceneModel);
                MuObject* text = *(MuObject**)(base + ((state == 1) + 0x18U) * 4 + 0x4c);
                g_gfSceneRoot->add(gfSceneRoot::Layer_Info, text->m_sceneModel);
                pos.m_x = x;
                pos.m_y = y;
                pos.m_z = zero;
                fn_800B6838(text, &pos);
            }
        }

        ++i;
        controller += 0xd8;
        objects += 4;
        row += 0xd8;
    } while (i < 2);

    if ((int)(((unsigned int)fn_800BA3D8(second) >> 31) ^ 1) &&
        *(int*)(base + 0x33c) <= 0) {
        MuObject* object = *(MuObject**)(base + 0x58);
        fn_800B5854(object, 0, 0x11, 0, 0);
        object->setFrameNode(lbl_29_rodata_28);
        object->setFrameMatCol(lbl_29_rodata_28);
    }
}
