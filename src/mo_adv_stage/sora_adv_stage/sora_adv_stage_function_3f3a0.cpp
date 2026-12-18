#pragma force_active on
#include <types.h>
#include <mu/mu_object.h>
#include <gf/gf_3d_scene.h>
#include <mt/mt_vector.h>

extern "C" {
void fn_40_41918();
void fn_40_41AC0();
void fn_40_41B40();
void fn_40_41F18();
void fn_40_424A4();
void fn_40_427C8();
void fn_40_42D20();
void fn_40_42D98();
void fn_40_42DC4();
void fn_40_42DC8();
void fn_8000E590(void* base, int index, unsigned val);
void fn_40_3EEBC(void*);
void fn_40_3F07C(void*);
float fn_40_3FC48(void*, int, int);
void fn_800B6784(void*, void*);
void fn_800B6838(void*, void*);
int fn_800BA3D8(void*);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
int sprintf(char*, const char*, ...);
}

extern const char lbl_40_data_17B6C[];
extern const char lbl_40_data_17B80[];
extern const char lbl_40_data_17B94[];
extern const char lbl_40_data_17BA8[];
extern const char lbl_40_data_17BBC[];
extern const char lbl_40_data_17BD4[];
extern const char lbl_40_data_17BEC[];
extern const char lbl_40_data_17C04[];
extern const char lbl_40_data_17C1C[];
extern const char lbl_40_data_17C34[];
extern char lbl_40_data_17C50[];
extern char lbl_40_data_17C58[];

class Object_vptr_0 {
public:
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
    virtual void slot13(void*);
};

struct Obj {
    char pad0[0x10];
    void* mdl;
    char pad1[0x28];
    Vec3f pos;
};

struct Group {
    char pad0[0xa8];
    int ids[40];
    int count;
    char pad1[4];
};

struct Stage {
    char pad0[0x6f8];
    int count;
    char pad1[0x710 - 0x6fc];
    Obj* objs[0x88];
    Obj* obj930;
    void* mdls[15];
    Group groups[2];
    char pad3[0xc1c - 0xc10];
    int sel;
    u8 flagC20;
    char pad4[0xc2a - 0xc21];
    u8 active;
};

extern "C" void fn_40_3F3A0(Stage* self) {
    int id;
    char buf[8];
    Vec3f pos;
    Vec3f b;
    Vec3f a;
    static void (*const callbacks[10])() = {
        fn_40_41918, fn_40_41AC0, fn_40_41B40, fn_40_41F18, fn_40_424A4,
        fn_40_427C8, fn_40_42D20, fn_40_42D98, fn_40_42DC4, fn_40_42DC8
    };
    static const float zero[1] = {0.0f};
    static const float up[1] = {2.0f};
    static const float down[1] = {-2.0f};
    static const struct {
        float reserved;
        u32 header[2];
        struct {
            const char* name;
            u32 range;
        } entries[11];
        u32 trailer[4];
    } poolTail = {
        0.0f,
        {0x1b071c01, 0x1d021e04},
        {
            {lbl_40_data_17B6C, 0x02024300},
            {lbl_40_data_17B80, 0x030d4300},
            {lbl_40_data_17B94, 0x35354e00},
            {lbl_40_data_17BA8, 0x88884100},
            {lbl_40_data_17BBC, 0x01014200},
            {lbl_40_data_17BD4, 0x0d354d00},
            {lbl_40_data_17BEC, 0x00004000},
            {lbl_40_data_17C04, 0x36364f00},
            {lbl_40_data_17C1C, 0x37374f00},
            {lbl_40_data_17C34, 0x38605000},
            {lbl_40_data_17C34, 0x60885000}
        },
        {0x00000101, 0x0101020b, 0x020c0352, 0}
    };
    (void)poolTail;
    (void)4503601774854144.0;
    (void)0.0625f;
    (void)1.0f;
    Stage* cursor;
    int n;
    void* mdl;
    Obj* rot;
    Obj* o;
    fn_8000E590(g_gfSceneRoot, 8, 1);
    {
        Stage* p = self;
        for (id = 0; id < 40; id++) {
            ((MuObject*)p->objs[0x60])->setFrameMatCol(1.0f);
            p = (Stage*)((char*)p + 4);
        }
    }
    fn_40_3EEBC(self);
    a.m_x = zero[0];
    a.m_y = up[0];
    a.m_z = zero[0];
    b.m_x = zero[0];
    b.m_y = down[0];
    b.m_z = zero[0];
    fn_800B6784(self->objs[0x36], &a);
    fn_800B6784(self->objs[0x37], &a);
    fn_800B6784(self->objs[0x38], &b);
    mdl = self->mdls[0];
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(mdl, self->mdls[1], lbl_40_data_17C58);
    g_gfSceneRoot->add(gfSceneRoot::Layer_Info, (nw4r::g3d::ScnMdl*)mdl);
    fn_40_3F07C(self);
    g_gfSceneRoot->add(gfSceneRoot::Layer_Info, (nw4r::g3d::ScnMdl*)self->obj930->mdl);
    if (self->count <= 1 || self->active) {
        rot = self->objs[2];
        pos = rot->pos;
        pos.m_y = fn_40_3FC48(self, self->active ? self->sel : 0, 0);
        fn_800B6838(rot, &pos);
        self->flagC20 = 0;
    }
    if (self->active) {
        Group* g;
        Group* entry;
        int j;
        int k;
        g = self->groups;
        k = 0;
        do {
            if ((((u32)fn_800BA3D8(g) >> 31) ^ 1) != 0) {
                entry = g;
                j = 0;
                for (; j < g->count; entry = (Group*)((char*)entry + 4), j++) {
                    id = entry->ids[0];
                    o = self->objs[(k == 0 ? 0x38 : 0x60) + j];
                    ((MuObject*)o)->setFrameTex((float)(j + 1));
                    void* m = ((Stage*)((char*)self + (self->sel + 2) * 4))->mdls[0];
                    sprintf(buf, lbl_40_data_17C50, id);
                    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(m, o->mdl, buf);
                }
            }
            k++;
            g++;
        } while (k < 2);

        Object_vptr_0* c;
        int sel;
        int i;
        Stage* item;
        sel = self->sel;
        item = self;
        c = (Object_vptr_0*)self->mdls[1];
        for (i = 0; i < self->count; item = (Stage*)((char*)item + 4), i++) {
            if (i != sel) {
                c->slot13(item->mdls[2]);
            }
        }
        c->slot13(self->objs[0x35]->mdl);
    }
}
