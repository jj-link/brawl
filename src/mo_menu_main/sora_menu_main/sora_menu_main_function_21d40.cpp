#include <types.h>
#include <snd/snd_system.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <gf/gf_scene.h>
#include <stdio.h>
#pragma force_active on

struct MenuObjects {
    char pad[0x1f8];
    MuObject* arr[6];
    MuObject* m210;
    MuObject* m214;
};
struct P650 { char pad[0x2c]; nw4r::g3d::ScnGroup* m2c; };
struct Class_728_base { char pad[0x3c]; };
class Class_728 : public Class_728_base {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void slot7(); virtual void slot8();
    virtual void slot9(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14();
    virtual void slot15(); virtual void slot16(); virtual void slot17();
    virtual void slot18(); virtual void slot19(); virtual void slot20();
    virtual void slot21(); virtual void slot22();
    virtual void slot23(int, int, int);
};
struct Q67C { char pad[4]; int m4; };
struct Menu {
    char pad[0x634]; s32 s634; char pad638[0x14]; MenuObjects* o64c;
    P650* p650; char pad654[4]; Class_728* view; char pad65c[8];
    s32 s664; char pad668[4]; u8 s66c; char pad66d[3]; s32 s670;
    s32* s674; u8 s678; u8 s679; u8 s67a; u8 s67b; Q67C* s67c;
};
static const u8 sRows[6][2] = {{1,0},{2,0},{3,0},{2,2},{3,2},{3,3}};
struct IdTable { u16 ids[5][2]; f32 f[2]; };
static const IdTable sTab = {{{0,6},{1,7},{2,8},{3,9},{4,10}}, {0.0625f, 1.0f}};
extern "C" {
extern char lbl_2_data_2B48[];
extern char lbl_2_data_2B98[];
extern char lbl_2_data_19A0[];
extern char lbl_2_data_19D0[];
extern char lbl_2_data_2BC0[];
extern char lbl_2_data_1AB8[];
u32 fn_18_12E0(Menu*);
s32 fn_2_228C0(Menu*, u32);
void fn_800B330C(MuObject*, void*, int);
void* __dynamic_cast(void*, long, const void*, const void*, short);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
}
static f32 fn_dummy_pool(f32 x) {
    if (x > 1.0f) return 0.0625f;
    return 1.0f;
}
inline int pageCount(Menu* self) {
    int count = self->s678 - self->s679 * 6;
    if (count > 6) count = 6;
    return count;
}
inline u8 position(Menu* self, u8 column, u8 row) {
    int index = 0;
    for (int i = 0; i < row; i++) {
        index += sRows[pageCount(self) - 1][i];
    }
    index += column;
    return index;
}
inline u8 positionFirst(Menu* self, u8 column, u8 row) {
    int i;
    int index = 0;
    for (i = 0; i < row; i++) {
        index += sRows[pageCount(self) - 1][i];
    }
    index += column;
    return index;
}
inline void updateCursorImpl(Menu* self, u8 column, u8 row) {
    nw4r::g3d::ScnMdl* node = self->o64c->m214->m_sceneModel;
    self->p650->m2c->Remove((nw4r::g3d::ScnObj*)node);
    char buffer[8];
    sprintf(buffer, lbl_2_data_2B98, position(self, column, row));
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(self->p650->m2c, node, buffer);
    u8 pos = positionFirst(self, column, row);
    int entry = self->s674[self->s679 * 6 + pos];
    u16 id;
    switch (entry) {
    default: id = sTab.ids[entry][1]; break;
    case 0x79: id = 11; break;
    }
    self->view->slot23(id, 1, self->s67c->m4);
}
inline void updateCursor(Menu* self, u8 column, u8 row) {
    updateCursorImpl(self, column, row);
}
inline int currentEntry(Menu* self) {
    u8 pos = positionFirst(self, self->s67a, self->s67b);
    return self->s674[self->s679 * 6 + pos];
}
inline void setAll(Menu* self, char* anim) {
    for (int i = 0; i < 6; i++)
        fn_800B330C(self->o64c->arr[i], anim, 0);
    fn_800B330C(self->o64c->m210, anim, 0);
}
inline void closeMenuObjects(Menu* self) {
    self->p650->m2c->Remove((nw4r::g3d::ScnObj*)self->o64c->m214->m_sceneModel);
    for (int i = 0; i < 6; i++)
        fn_800B330C(self->o64c->arr[i], lbl_2_data_2B48 + 0x3c, 0);
    fn_800B330C(self->o64c->m210, lbl_2_data_2B48 + 0x3c, 0);
}
extern "C" s32 fn_2_21D40(Menu* self) {
    s32 r = 0;
    u32 flags;
    int i;
    switch (self->s664) {
    case 0:
    case 1: {
        if (self->s670 == 2) {
            self->s664 = 2;
            r = 4;
            break;
        }
        flags = fn_18_12E0(self);
        if (fn_2_228C0(self, flags) != 0) {
            self->s664 = 2;
            r = 4;
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        }
        if (flags & 0x10) {
            self->s664 = 2;
            r = 4;
        }
        if (flags & 0x20) {
            closeMenuObjects(self);
            self->s670 = 3;
            r = 1;
            self->s634 = 6;
            self->s664 = 3;
        }
        break;
    }
    case 2: {
        if (!((self->s66c >> 6) & 1)) {
            updateCursorImpl(self, self->s67a, self->s67b);
            self->s66c |= 0x40;
        }
        flags = fn_18_12E0(self);
        fn_2_228C0(self, flags);
        if (flags & 0x10) {
            closeMenuObjects(self);
            self->s670 = 3;
            int val = currentEntry(self);
            if (val == 0x79) self->s634 = 0x13;
            else {
                g_sndSystem->playSE((SndID)0x13, -1, 0, 0, -1);
                char* sm = (char*)gfSceneManager::getInstance();
                void* p1 = __dynamic_cast(*(void**)(sm + 4), 4, lbl_2_data_19A0, lbl_2_data_19D0, 0);
                void* p2 = __dynamic_cast(*(void**)((char*)p1 + 0x3ac), 0x668, lbl_2_data_2BC0, lbl_2_data_1AB8, 0);
                *(s32*)((char*)p2 + 0x66c) = val;
                self->s634 = 0x14;
            }
            self->s664 = 3;
            r = 2;
        } else if (flags & 0x20) {
            closeMenuObjects(self);
            self->s670 = 3;
            r = 1;
            self->s634 = 6;
            self->s664 = 3;
        }
        break;
    }
    case 3:
        if (self->s670 == 0) r = 3;
        break;
    }
    switch (self->s670) {
    case 0: case 2: break;
    case 1:
        if (self->o64c->arr[0]->m_modelAnim->m_anmObjChrRes->GetUpdateRate() == 0.0f) {
            setAll(self, lbl_2_data_2B48 + 0x28);
            self->s670 = 2;
        }
        break;
    case 3:
        if (self->o64c->arr[0]->m_modelAnim->m_anmObjChrRes->GetUpdateRate() == 0.0f) {
            setAll(self, lbl_2_data_2B48);
            self->s670 = 0;
        }
        break;
    }
    return r;
}
