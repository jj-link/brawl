#include <types.h>
#include <mu/mu_msg.h>

struct V {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(float);
    virtual void v9();
    virtual void v10();
    virtual void v11(void*, int);
};

struct Class_728_base {
    char pad[0x3c];
};

class Class_728 : public Class_728_base {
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
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23(int, int, int);
};

struct Part {
    char pad0[0xC];
    V* p0c;
    V* p10;
    V* p14;
    V* p18;
};

struct MuObj {
    char pad0[0x10];
    nw4r::g3d::ScnMdlSimple* scn;
    Part* part;
};

struct MuObjs {
    char pad0[0x218];
    MuObj* tex;
    MuObj* node;
};

struct Aux {
    char pad0[0x30];
    int f30;
};

struct Menu {
    char pad0[0x64C];
    MuObjs* objs;
    Aux* aux;
    V* owner;
    Class_728* sub;
    char pad1[8];
    int s664;
    char pad2[4];
    u8 flag66c : 1;
    u8 rest66c : 7;
    char pad3[3];
    int s670;
    char* s674;
    u8 s678;
    u8 s679;
    u8 s67a;
    char pad4[1];
    MuMsg* msg;
    void* msgData;
};

#pragma force_active on

extern "C" {
extern char lbl_2_data_2C10[];

MuMsg* create__5MuMsgFUlQ25Heaps8HeapTypeUl(u32, u32, u32);
void fn_2_2341C(Menu*);
void fn_2_234F8(Menu*, u32);
void fn_800B330C(MuObj*, void*, int);
}

extern "C" void fn_2_22E40(Menu* self, V* arg) {
    static const u16 sMsgTable[116] = {
    0x0C, 0x0E, 0x0D, 0x0F,
    0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0x18, 0x19, 0x1A, 0x1B, 0x1C, 0x1D, 0x1E, 0x1F,
    0x20, 0x21, 0x22, 0x23, 0x24, 0x25, 0x26, 0x27, 0x28, 0x29, 0x2A, 0x2B, 0x2C, 0x2D, 0x2E, 0x2F,
    0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39, 0x3A, 0x3B, 0x3C, 0x3D, 0x3E, 0x3F,
    0x40, 0x41, 0x42, 0x43, 0x44, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4A, 0x4B, 0x4C, 0x4D, 0x4E, 0x4F,
    0x50, 0x51, 0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5A, 0x5B, 0x5C, 0x5D, 0x5E, 0x5F,
    0x60, 0x61, 0x62, 0x63, 0x64, 0x65, 0x66, 0x67, 0x68, 0x69, 0x6A, 0x6B, 0x6C, 0x6D, 0x6E, 0x6F,
    0x70, 0x71, 0x72, 0x73, 0x74, 0x75, 0x76, 0x77, 0x78, 0x79, 0x7A, 0x7B, 0x7C, 0x7D, 0x7E, 0x7F,
    };

    self->owner = arg;
    self->s670 = 0;
    self->s674 = 0;
    self->s678 = 0;
    self->flag66c = 0;

    arg->v11(*(void**)((char*)arg + 0xE4), self->aux->f30);

    MuMsg* msg = create__5MuMsgFUlQ25Heaps8HeapTypeUl(4, 0x2A, 0x2B);
    self->msg = msg;
    msg->allocMsgBuf(0x100, 9);
    self->msg->setMsgData(self->msgData);

    for (u32 i = 0; (int)i < 9; i++) {
        self->msg->attachScnMdlSimple(
            i, self->objs->tex->scn, i + 1, 0.0625f
        );
    }

    self->objs->node->part->p18->v8(1.0f);
    fn_2_2341C(self);
    fn_2_234F8(self, self->s67a);
    ((MuObject*)self->objs->node)->setFrameNode((float)self->s679);
    self->objs->node->part->p0c->v8(0.0f);
    self->sub->slot23(0xB, 1, *(int*)((char*)self->msg + 4));

    int v = *(int*)(self->s674 + self->s679 * 4 + self->s67a * 4) - 5;
    if (v == 1) {
        v = 2;
    } else if (v == 2) {
        v = 1;
    }

    ((MuObject*)self->objs->tex)->setFrameTex((float)(v + 1));
    self->objs->tex->part->p10->v8(0.0f);
    fn_800B330C(self->objs->tex, lbl_2_data_2C10 + 0x14, 0);
    self->s670 = 1;
    self->s664 = 0;
}
