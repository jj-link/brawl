#include <gf/gf_3d_scene.h>
#include <gf/gf_application.h>
#include <gf/gf_file_io_handle.h>
#include <gf/gf_heap_manager.h>
#include <gm/gm_global.h>
#include <ut/ut_list.h>
#include <string.h>
#pragma force_active on

namespace {
struct MenuTaskBase { char pad[0x3c]; };

class MenuTask : public MenuTaskBase {
public:
    virtual void fn_800FB098();
    virtual void processBegin();
    virtual void processAnim();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void processFixCamera();
    virtual void processEffect();
    virtual void processGameProc();
    virtual void processEnd();
    virtual void renderPre();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void renderDebug();
    virtual void init();
    virtual void fn_800FAEB8();
    virtual int fn_800FB3A4();
    virtual void vfn68();
    virtual int vfn6C();
    virtual void vfn70();
    virtual void vfn74();
    virtual void vfn78();

    union { unsigned int w40; unsigned char b40[4]; struct { signed int state : 16; unsigned int flags : 16; } bits; };
    int m44;
    int m48;
    utListNode listNode;
    int m54;
    char pad58[0x6c - 0x58];
    gfFileIOHandle handle;
    unsigned char m70;
    char pad71[3];
    unsigned char m74;
};
}

struct utListNode_base {
    utListNode_base* next;
    char pad[8];
};

class utListNodeObj : public utListNode_base {
public:
    virtual int isExistNode();
};

extern "C" {
extern const char lbl_8045B5BC[];
extern const char lbl_8059E33C[7];
extern utList lbl_8049E550;
void fn_8000DB40(gfSceneRoot*, int);
}

struct Path { char text[129]; };

inline void appendSuffix(char* buf, bool wide) {
    strcat(buf, wide ? lbl_8045B5BC : lbl_8059E33C);
}

inline bool allReady() {
    utListNodeObj* n = *(utListNodeObj**)&lbl_8049E550;
    utListNodeObj*& node = n;
    utListNodeObj* end = 0;
    utListNodeObj*& sentinel = end;
    for (; node != sentinel; node = (utListNodeObj*)node->next) {
        if (!node->isExistNode()) return false;
    }
    return true;
}

extern "C" void fn_800FB098(MenuTask* self) {
    Path buf;
    switch ((int)self->w40 >> 16) {
    case 0x0:
        self->bits.state = 0x147;
        /* fallthrough */
    case 0x147:
        if (self->fn_800FB3A4() == 0) {
            return;
        }
        if (self->m44 != 0xFF && self->m48 == 0) {
            buf = *(Path*)((char*)self + 0x7c);
            appendSuffix(buf.text, g_GameGlobal->getGlobalRecordMenuDatap()->m_isWidescreen);
            Heaps::HeapType id = static_cast<Heaps::HeapType>(self->m44);
            char* p = buf.text;
            if (self->m70 != 0) {
                if (self->handle.isReady()) {
                    gfHeapManager::free(self->handle.getBuffer());
                } else {
                    self->handle.cancelRequest();
                }
                self->handle.release();
                self->m70 = 0;
            }
            self->m48 = 0;
            self->m74 = 0;
            if (self->m70 != 0) {
                if (self->handle.isReady()) {
                    gfHeapManager::free(self->handle.getBuffer());
                } else {
                    self->handle.cancelRequest();
                }
                self->handle.release();
                self->m70 = 0;
            }
            self->m70 = 1;
            self->handle.readRequest(p, id, 0, 0);
        } else {
            lbl_8049E550.removeExist(&self->listNode);
            self->m54 = 0;
        }
        self->vfn68();
        self->bits.state = 0x14F;
        break;
    case 0x14f:
        if (!allReady() || self->vfn6C() == 0) return;
        self->vfn70();
        self->vfn74();
        self->b40[2] |= 0x40;
        self->vfn78();
        if ((self->b40[2] >> 5) & 1) {
            g_gfApplication->unkD0.endKeepScreen();
        }
        self->bits.state = 0x166;
        break;
    case 0x166:
        self->vfn78();
        break;
    default:
        break;
    }
updateScene:
    if ((self->b40[2] >> 7) & 1) {
        fn_8000DB40(g_gfSceneRoot, 8);
    }
exit:
    return;
}
