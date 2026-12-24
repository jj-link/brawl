#include <types.h>
#include <mt/mt_vector.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <gf/gf_3d_scene.h>
#include <snd/snd_system.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <mu/menu.h>

#pragma force_active on

extern "C" {
int sprintf(char* buf, const char* fmt, ...);
void* memset(void* p, int c, unsigned long n);
s32 fn_800BA3D8(void* p);
void fn_800B6838(MuObject* obj, const Vec3f* pos);
s32 fn_29_1F38(void* self, s32 idx, s32 sel);
s32 fn_29_F18(void* self);
}

extern char lbl_29_data_11C[];
extern const f32 lbl_29_rodata_70;

#define SHOW_SLOT(SLOT, MODE)                                                    \
    do {                                                                         \
        char* entry = self + (SLOT) * 0x14;                                      \
        s32 kind = *(s8*)(entry + 0x26C);                                        \
        f32 y = *(f32*)(entry + 0x27C);                                          \
        f32 x = *(f32*)(entry + 0x278);                                          \
        s32 stock = muMenu::exchangeMuSelchkind2MuStockchkind(kind);              \
        const char* name = muMenu::exchangeMuStockchkind2MuCharName(stock);       \
        char buf[0x100];                                                         \
        sprintf(buf, lbl_29_data_11C, name);                                     \
        MuMsg* msg = *(MuMsg**)(self + 0x34C);                                   \
        msg->printf((MODE) == 1, buf);                                           \
        s32 oldIndex = 0x18;                                                     \
        oldIndex += (MODE) == 1;                                                 \
        g_gfSceneRoot->remove((*(MuObject**)(self + (oldIndex << 2) + 0x4C))->m_sceneModel);\
        MuObject* obj = objs[(MODE) == 1 ? 0x19 : 0x18];                         \
        g_gfSceneRoot->add((gfSceneRoot::LayerType)8,                            \
                           *(nw4r::g3d::ScnMdl**)((char*)obj + 0x10));           \
        Vec3f position(x, y, lbl_29_rodata_70);                                  \
        fn_800B6838(obj, &position);                                             \
    } while (0)

struct PlayerSelection {
    char pad[0xD0];
    s32 count;
    s32 cursor;
};

struct SelectionRow {
    char pad[0xBC];
    char controller[0xA8];
    s32 indices[10];
    s32 count;
    s32 cursor;
};

static inline int inLists(char* self, s32 value) {
    for (s32 i = 0; i < 2; ++i) {
        SelectionRow* row = (SelectionRow*)(self + i * 0xD8);
        for (s32 j = 0; j < row->count; ++j) {
            if (value == row->indices[j])
                return 1;
        }
    }
    return 0;
}

static inline int available(char* self, s32 row, s32 value) {
    if (inLists(self, value))
        return 0;

    s32 i = row - 1;
    for (char* p = self + i * 0xD8; i >= 0; p -= 0xD8, --i) {
        if (value == *(s32*)(p + 0x190))
            return 0;
    }
    return 1;
}

static inline int countFree2(char* self) {
    int total = *(s32*)(self + 0x334);
    int n = 0;
    for (int i = 0; i < total; i++) {
        if (!inLists(self, i)) n++;
    }
    return n;
}

static inline Vec2f getPosition(char* self, int n) {
    char* p = self + n * 0x14;
    Vec2f result;
    result.m_y = *(f32*)(p + 0x274);
    result.m_x = *(f32*)(p + 0x270);
    return result;
}

static inline void setXY(Vec3f& pos, char* self, int selected) {
    Vec2f copy = getPosition(self, selected);
    pos.m_x = copy.m_x;
    pos.m_y = copy.m_y;
}

static inline MuObject* getMarker(char* self, s32 row, s32 slot) {
    s32 index = row == 0 ? 4 : 14;
    index += slot;
    return *(MuObject**)(self + (index << 2) + 0x4C);
}

static inline s32 cursorMode(char* self, s32 row) {
    s32 mode = 3;
    if (row == 0) {
        mode = 0;
        if ((((unsigned int)fn_800BA3D8(self + 0x194) >> 31) ^ 1) != 0 &&
            *(s32*)(self + 0x33C) <= 0) {
            mode = 2;
        }
    } else if (*(s32*)(self + 0x33C) > 0) {
        mode = 1;
    }
    return mode;
}

static inline void getCursorMode(char* self, s32 row, s32& mode) {
    mode = 3;
    if (row == 0) {
        mode = 0;
        if ((((unsigned int)fn_800BA3D8(self + 0x194) >> 31) ^ 1) != 0 &&
            *(s32*)(self + 0x33C) <= 0) {
            mode = 2;
        }
    } else if (*(s32*)(self + 0x33C) > 0) {
        mode = 1;
    }
}

static inline gfPadStatus getStatus(void* p) {
    gfPadStatus status;
    int index = fn_800BA3D8(p);
    if (index >= 0)
        g_gfPadSystem->getSysPadStatus(index, &status);
    else
        memset(&status, 0, sizeof(status));
    return status;
}

struct PadVec2 {
    float x, y;
    PadVec2() {}
    PadVec2(const PadVec2& v) : x(v.x), y(v.y) {}
};

struct PadCopy {
    gfPadButtons buttonsCurrentFrame;
    gfPadButtons buttonsCurrentFrame2;
    gfPadButtons buttonsHeld;
    gfPadButtons buttonsPressedThisFrame;
    gfPadButtons buttonsReleasedThisFrame;
    gfPadButtons buttonsPressedThisFrame2;
    PadVec2 vectors[3];
    unsigned char bytes[9];
    int last;
};

struct Input {
    PadCopy status;
    Input(const PadCopy& v) : status(v) {}
};

extern "C" void fn_29_1120(char* self, s32 idx) {
    s32 cur;
    s32 nxt;
    MuObject* obj2;
    const s32 rowOffset = idx * 0xD8;
#define limits ((s32*)(self + 0x338))
#define objs ((MuObject**)(self + 0x4C))
    s32 sel;
    SelectionRow* row = (SelectionRow*)(self + idx * 0xD8);
    cur = row->cursor;
    sel = cur;

#define ent ((SelectionRow*)(self + rowOffset))
#define LIST(k) (*(s32*)(self + 0x164 + rowOffset + (k) * 4))
    Input input(*(PadCopy*)&getStatus(ent->controller));
#define pressed (input.status.buttonsPressedThisFrame.bits)
#define ROW_COUNT (((PlayerSelection*)(self + 0xBC))[idx].count)

    s32 count;
    if ((count = ROW_COUNT) < limits[idx]) {
        s32 n = fn_29_1F38(self, idx, cur);
        if (n != cur) {
            ent->cursor = n;
            s32 mode = cursorMode(self, idx);
            if (mode != 3) {
                SHOW_SLOT(n, mode);
            }
            sel = n;
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        }
    }

    if (pressed & 0x1100) {
        s32 cnt = ROW_COUNT;
        if (cnt < limits[idx] && !inLists(self, sel)) {
            LIST(cnt) = sel;
            ROW_COUNT = cnt + 1;

            MuObject* obj = getMarker(self, idx, cnt);
            obj->setFrameTex((f32)(cnt + 1));
            Vec3f v;
            v.m_x = *(f32*)((char*)obj + 0x3C);
            v.m_y = *(f32*)((char*)obj + 0x40);
            v.m_z = *(f32*)((char*)obj + 0x44);
            setXY(v, self, sel);
            fn_800B6838(obj, &v);
            g_gfSceneRoot->add(
                (gfSceneRoot::LayerType)8,
                *(nw4r::g3d::ScnMdl**)((char*)obj + 0x10));

            s32 limit = limits[idx];
            if (limit - (cnt + 1) == 1 &&
                *(s32*)(self + 0x334) - (cnt + 1) == 1) {
                s32 n2 = fn_29_F18(self);
                obj2 = getMarker(self, idx, cnt + 1);
                obj2->setFrameTex((f32)(cnt + 2));
                Vec3f v2;
                v2.m_x = *(f32*)((char*)obj2 + 0x3C);
                v2.m_y = *(f32*)((char*)obj2 + 0x40);
                v2.m_z = *(f32*)((char*)obj2 + 0x44);
                setXY(v2, self, n2);
                fn_800B6838(obj2, &v2);
                g_gfSceneRoot->add(
                    (gfSceneRoot::LayerType)8,
                    *(nw4r::g3d::ScnMdl**)((char*)obj2 + 0x10));
                LIST(cnt + 1) = n2;
                ROW_COUNT = cnt + 2;
            } else if (ROW_COUNT < limit) {
                while (!available(self, idx, sel)) {
                    sel++;
                    if (sel >= *(s32*)(self + 0x334)) {
                        sel = 0;
                    }
                }
                ent->cursor = sel;
                s32 mode = cursorMode(self, idx);
                if (mode != 3) {
                    SHOW_SLOT(sel, mode);
                }
            }
            g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
        }
    }

    s32 cnt2 = ROW_COUNT;
    if (cnt2 < limits[idx]) {
        if (countFree2(self) <= 1) {
            LIST(cnt2) = sel;
            ROW_COUNT = cnt2 + 1;
            MuObject* obj = getMarker(self, idx, cnt2);
            obj->setFrameTex((f32)(cnt2 + 1));
            Vec3f v;
            v.m_x = *(f32*)((char*)obj + 0x3C);
            v.m_y = *(f32*)((char*)obj + 0x40);
            v.m_z = *(f32*)((char*)obj + 0x44);
            setXY(v, self, sel);
            fn_800B6838(obj, &v);
            g_gfSceneRoot->add(
                (gfSceneRoot::LayerType)8,
                *(nw4r::g3d::ScnMdl**)((char*)obj + 0x10));
            return;
        }
    }

    if ((pressed & 0x200) && cnt2 > 0) {
        s32 start = idx == 0 ? 4 : 14;
        start += cnt2;
        s32 markerIndex = start - 1;
        MuObject* marker = objs[markerIndex];
        g_gfSceneRoot->remove(marker->m_sceneModel);
        s32 lastIndex = --*(s32*)(self + 0x18C + rowOffset);
        s32 last = LIST(lastIndex);
        ent->cursor = last;
        s32 mode = cursorMode(self, idx);
        if (mode != 3) {
            SHOW_SLOT(last, mode);
        }
        g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
    }

    nxt = idx + 1;
    if (nxt < 2) {
        s32 nOff = nxt * 0xD8;
        if ((((unsigned int)fn_800BA3D8(self + 0xBC + nOff) >> 31) ^ 1) != 0) {
            PlayerSelection* next = ((PlayerSelection*)(self + 0xBC)) + nxt;
            count = next->cursor;
            s32 limit2 = limits[nxt];
            if (limit2 > 0) {
                if (limit2 > next->count && !available(self, nxt, count)) {
                    if (available(self, nxt, cur)) {
                        count = cur;
                    } else {
                        do {
                            count++;
                            if (count >= *(s32*)(self + 0x334)) {
                                count = 0;
                            }
                        } while (!available(self, nxt, count));
                    }
                }
            } else {
                count = sel;
            }
            next->cursor = count;
            getCursorMode(self, nxt, nOff);
            if (nOff != 3) {
                SHOW_SLOT(count, nOff);
            }
        }
    }
}

#undef pressed
#undef objs
#undef limits
#undef SHOW_SLOT
#undef LIST
#undef ent
#undef ROW_COUNT

// The checker reported a 98.9% match with 126 differing lines.
// Register allocation, instruction scheduling, and constant-pool relocations still differ.
