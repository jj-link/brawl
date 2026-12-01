#include <types.h>
#pragma force_active on

extern "C" {
int exchangeSrStageKindToMuStageKind__6muMenuFiii(int);
int exchangeMuStageKindToMsgID__6muMenuFiii(int);
void* getBuffer__14gfFileIOHandleCFv(const void*);
void getPrintIndexData__7MessageFPvUlPPcPUl(void*, u32, char**, u32*);
void printIndex__5MuMsgFUlUlPv(void*, u32, u32, void*);
void printf__5MuMsgFUlPCce(void*, u32, const char*, ...);
void fn_8006BCA8(char*, const char*);
void fn_800B92D8(void*, u32, char*, u32);
void* memcpy(void*, const void*, u32);
char* strcat(char*, const char*);
}

struct Data {
    char pad0[0x194];
    void* f194;
    char pad1[0x1C7C - 0x198];
    void* msg;
    char pad2[0x1C90 - 0x1C80];
};

struct OwnerPrefix {
    char pad[0x3C];
};

struct OwnerVBase : OwnerPrefix {
    virtual void extra0();
    virtual void extra1();
    virtual void extra2();
    virtual void extra3();
};

struct OwnerMethods : OwnerVBase {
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
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot44(void*);
    virtual void slot45(void*, Data*);
};

struct Owner : OwnerMethods {
    char pad1[0x1AC - 0x40];
    Data* data;
    virtual void slot44(void*);
    virtual void slot45(void*, Data*);
};

struct Replay {
    char pad0[0x54];
    u8 kind;
    char pad1[0x92 - 0x55];
    u8 n92;
    char pad2[0x94 - 0x93];
    u16 stage;
    char pad3[0x98 - 0x96];
    char name[0x20];
};

struct Names {
    u16 a;
    u16 pad;
    char b[0x44];
    char c[0x44];
};

struct Accum {
    char buf[0x100];
    u32 len;
};

extern "C" void fn_7_11A8(Owner* self, Replay* r) {
    u32 sp14;
    char* sp10;
    u32 spC;
    char* sp8;
    char sp18[0x20];
    Names nm;
    int var;
    u32 size2;
    u32 total;

    self->slot45(self->data->f194, self->data);
    self->slot44(self->data->f194);

    var = 0;
    switch (r->kind) {
    case 8:
        var = r->n92 + 2;
        break;
    case 9:
    case 18:
        var = 7;
        break;
    case 10:
    case 16:
        var = 8;
        break;
    default:
        if (r->stage == 0x35) {
            var = 1;
        }
        break;
    }

    switch (var) {
    case 0: {
        int k = exchangeSrStageKindToMuStageKind__6muMenuFiii(r->stage);
        if (k < 0x29) {
            int msg = exchangeMuStageKindToMsgID__6muMenuFiii(k);
            printIndex__5MuMsgFUlUlPv(self->data->msg, 0x11, msg,
                getBuffer__14gfFileIOHandleCFv((char*)self->data + 0x1D2C));
        }
        break;
    }
    case 1:
        memcpy(sp18, r->name, 0x20);
        nm.a = 0;
        nm.c[0] = 0;
        fn_8006BCA8(nm.b, sp18);
        strcat(nm.c, nm.b);
        printf__5MuMsgFUlPCce(self->data->msg, 0x11, nm.c);
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6: {
        Accum acc;
        size2 = (u32)getBuffer__14gfFileIOHandleCFv((char*)self->data + 0x1C90);
        acc.len = 0;
        getPrintIndexData__7MessageFPvUlPPcPUl((void*)size2, var + 4, &sp8, &spC);
        getPrintIndexData__7MessageFPvUlPPcPUl((void*)size2, 5, &sp10, &sp14);
        s32 len1 = sp14;
    u32 offset;
        offset = acc.len;
        memcpy(acc.buf + offset, sp10, len1);
        offset += len1;
        acc.len = offset;
        s32 len2 = spC;
        memcpy(acc.buf + offset, sp8, len2);
        total = offset + len2;
        acc.len = total;
        fn_800B92D8(self->data->msg, 0x11, acc.buf, total);
        break;
    }
    case 7:
        printIndex__5MuMsgFUlUlPv(self->data->msg, 0x11, 3,
            getBuffer__14gfFileIOHandleCFv((char*)self->data + 0x1C90));
        break;
    case 8:
        printIndex__5MuMsgFUlUlPv(self->data->msg, 0x11, 4,
            getBuffer__14gfFileIOHandleCFv((char*)self->data + 0x1C90));
        break;
    }
}
