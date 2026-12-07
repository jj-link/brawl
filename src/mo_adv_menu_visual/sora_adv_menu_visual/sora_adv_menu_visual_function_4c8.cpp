// The instruction sequence matches. Two relocations still refer to the
// compiler-generated constant pool instead of lbl_29_rodata_0.

#include <types.h>
#include <gf/gf_file_io_handle.h>
#include <gf/gf_pad_status.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_3d_scene.h>
#include <gm/gm_global.h>
#include <mt/mt_vector.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <string.h>
#pragma force_active on

struct Vec2 : Vec2f {
    Vec2() {}
    Vec2(const Vec2& v) {
        m_x = v.m_x;
        m_y = v.m_y;
    }
};

struct PadStatusCopy {
    int w[6];
    Vec2 v[3];
    u8 b0, b1, b2, b3, b4, b5, b6, b7, b8;
    gfPadType::PadType last;
};

struct Menu {
    char pad0[0x40];
    void* resource40;
    void* resource44;
    char pad48[4];
    MuObject* objects[0x51];
    int state190;
    char input194[0xd4];
    int state268;
    char pad26c[0xcc];
    int count338;
    int count33c;
    char pad340[0xc];
    MuMsg* msg;
    char pad350[8];
    gfFileIOHandle h358;
    gfFileIOHandle h35c;
    char pad360[8];
    u32 option368;
};

extern "C" {
extern const char lbl_29_rodata_38[];
extern const char lbl_29_rodata_48[];
extern const u8 lbl_29_rodata_74[];

void fn_29_AFC(Menu*, const void*, int, void*);
void fn_29_8C8(Menu*, float);
MuMsg* create__5MuMsgFUlQ25Heaps8HeapTypeUl(u32, HeapType, u32);
void FUN_800b9448__5MuMsgFUlb(MuMsg*, u32, bool);
int fn_29_998(Menu*, u8);
int fn_800BA3D8(void*);
}

inline gfPadStatus getRaw(void* input) {
    gfPadStatus status;
    int port = fn_800BA3D8(input);
    if (port >= 0)
        g_gfPadSystem->getSysPadStatus(port, &status);
    else
        memset(&status, 0, sizeof(status));
    return status;
}

inline int getType(PadStatusCopy status) {
    return status.last;
}

inline void loadRes(gfFileIOHandle* h, void*& r) {
    void* buffer;
    r = 0;
    if (h->getReturnStatus() == 0x15)
        buffer = 0;
    else {
        buffer = h->getBuffer();
        h->release();
    }
    if (buffer) {
        r = buffer;
        nw4r::g3d::ResFile::Init(&r);
    }
}

extern "C" {
void fn_29_230C(Menu*);
int fn_29_2378(Menu*);
void fn_29_23D8(Menu*);
int fn_29_266C(Menu*);
void fn_29_2AD0(Menu*);
int fn_29_2B74(Menu*);
void fn_29_2BA0(Menu*);
int fn_29_2BA4(Menu*);
}

struct StateEntry {
    void (*enter)(Menu*);
    int (*update)(Menu*);
};

static const StateEntry stateTable[4] = {
    {fn_29_230C, fn_29_2378},
    {fn_29_23D8, fn_29_266C},
    {fn_29_2AD0, fn_29_2B74},
    {fn_29_2BA0, fn_29_2BA4},
};

extern "C" void fn_29_4C8(Menu* self) {
    (void)stateTable;
    void* rb;
    void* ra;

    loadRes(&self->h358, ra);
    self->resource44 = ra;
    fn_29_AFC(self, lbl_29_rodata_38, 2, &self->resource44);

    loadRes(&self->h35c, rb);
    self->resource40 = rb;
    fn_29_AFC(self, lbl_29_rodata_48, 5, &self->resource40);

    if (!g_GameGlobal->getGlobalRecordMenuDatap()->m_isWidescreen)
        fn_29_8C8(self, 0.75f);

    int i;
    MuMsg* msg = create__5MuMsgFUlQ25Heaps8HeapTypeUl(1, (HeapType)0x2a, 0x2b);
    self->msg = msg;
    msg->allocMsgBuf(0x100, 2);

    for (i = 0; i < 2; i++) {
        MuObject* o = *(MuObject**)((char*)self + ((i + 0x18) << 2) + 0x4c);
        msg->attachScnMdlSimple(i, (nw4r::g3d::ScnMdlSimple*)o->m_sceneModel,
                                0, 0.0625f);
        FUN_800b9448__5MuMsgFUlb(msg, i, true);
    }

    int count;
    int opt = self->option368;
    if (opt != 0xffff) {
        count = fn_29_998(self, (u8)opt);
        if (self->option368 & 0x100) {
            if (fn_800BA3D8(self->input194) >= 0)
                ++count;
        }
    } else {
        count = fn_29_998(self, 0);
    }

    self->count338 = count;
    self->count33c = 0;
    if (fn_800BA3D8(self->input194) >= 0 && self->count338 > 1) {
        --self->count338;
        ++self->count33c;
    }

    self->state190 = 0;
    if (self->count33c > 0)
        self->state268 = 1;
    else
        self->state268 = 0;

    g_gfSceneRoot->add(gfSceneRoot::Layer_Info,
                       self->objects[1]->m_sceneModel);

    int j;
    Menu* cursor = self;
    for (j = 0; j < 10; j++) {
        cursor->objects[14]->setFrameMatCol(1.0f);
        cursor = (Menu*)((char*)cursor + 4);
    }

    self->objects[1]->setFrameTex(
        (float)lbl_29_rodata_74[
            getType(*(PadStatusCopy*)&getRaw((char*)self + 0xbc))]);
}
