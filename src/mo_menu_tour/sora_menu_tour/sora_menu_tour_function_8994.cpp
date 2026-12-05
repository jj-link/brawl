#pragma opt_propagation off
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <gm/gm_global.h>
#include <gf/gf_file_io_handle.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <string.h>
#include <stdio.h>

#pragma force_active on

extern "C" {
extern char lbl_3_data_110[];
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
const char* getMsgData__5MuMsgFUlPPv(MuMsg*, unsigned long, void**);
void fn_3_14F0(void*);
void fn_800B3C5C(MuObject*, const void*, int);
void fn_800B92D8(MuMsg*, unsigned long, char*, unsigned long);
void fn_800B7224(MuObject*, int, const char*, void*);
int exchangeSrStageKindToMuStageKind__6muMenuFiii(int);
float getStageFrameNo__6muMenuFiii(int);
}

struct Scene {
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void insert(int, void*);
    virtual void f14();
    virtual void remove(void*);
    char pad[0xe0];
    int priority;
};

struct Holder {
    char pad[0x48];
    Scene* scene;
};

struct Tour {
    char pad0[0x40];
    Holder* holder;
    char pad44[0xb4];
    MuMsg* msg;
    char padfc[0x818];
    MuObject* obj914;
    MuObject* obj918;
    void* obj91c;
    char pad920[4];
    Scene* obj924;
    void* obj928;
    char pad92c[0x94];
    void** obj9c0;
    char pad9c4[0x11c];
    int ae0;
    char padae4[0x20];
    gfFileIOHandle file;
};

extern "C" void fn_3_8994(Tour* self) {
    char* data = lbl_3_data_110;
    Scene* scene = self->holder->scene;
    scene->remove(self->obj91c);
    scene = self->obj924;
    scene->remove(*self->obj9c0);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
        self->obj928, *self->obj9c0, data + 0x570);
    scene = self->holder->scene;
    scene->insert(scene->priority, self->obj928);
    scene = self->holder->scene;
    scene->insert(scene->priority, self->obj914->m_scnMdl);
    fn_3_14F0(self->obj9c0);
    fn_800B3C5C(self->obj914, data + 0x348, 1);
    fn_800B3C5C(self->obj918, data + 0x3a0, 1);

    MuObject* animObj = self->obj914;
    const char* anim = data + 0x5a0;
    if (self->ae0 == 0)
        anim = data + 0x588;
    animObj->changeClrAnimNIf(anim);

    unsigned char* rule = (unsigned char*)g_GameGlobal->m_setRule;
    unsigned long len = 0;
    int size;
    char buffer[0x40];
    char name[0x20];
    memset(buffer, 0, 0x40);

    switch (rule[2]) {
    case 0:
        self->msg->printIndex(14, 6, 0);
        if (rule[3] >= 10) {
            const char* p = getMsgData__5MuMsgFUlPPv(
                self->msg, rule[3] / 10 + 0x2b, (void**)&size);
            memcpy(buffer, p, size);
            len = size;
        }
        {
            const char* p = getMsgData__5MuMsgFUlPPv(
                self->msg, rule[3] % 10 + 0x2b, (void**)&size);
            memcpy(buffer + len, p, size);
            len += size;
            p = getMsgData__5MuMsgFUlPPv(
                self->msg, 0x35, (void**)&size);
            memcpy(buffer + len, p, size);
            len += size;
        }
        break;

    case 1:
        self->msg->printIndex(14, 7, 0);
        if (rule[4] >= 10) {
            const char* p = getMsgData__5MuMsgFUlPPv(
                self->msg, rule[4] / 10 + 0x2b, (void**)&size);
            memcpy(buffer, p, size);
            len = size;
        }
        {
            const char* p = getMsgData__5MuMsgFUlPPv(
                self->msg, rule[4] % 10 + 0x2b, (void**)&size);
            memcpy(buffer + len, p, size);
            len += size;
            p = getMsgData__5MuMsgFUlPPv(
                self->msg, 0x36, (void**)&size);
            memcpy(buffer + len, p, size);
            len += size;
        }
        break;

    case 2:
        self->msg->printIndex(14, 8, 0);
        if (rule[3] >= 10) {
            const char* p = getMsgData__5MuMsgFUlPPv(
                self->msg, rule[3] / 10 + 0x2b, (void**)&size);
            memcpy(buffer, p, size);
            len = size;
        }
        {
            const char* p = getMsgData__5MuMsgFUlPPv(
                self->msg, rule[3] % 10 + 0x2b, (void**)&size);
            memcpy(buffer + len, p, size);
            len += size;
            p = getMsgData__5MuMsgFUlPPv(
                self->msg, 0x35, (void**)&size);
            memcpy(buffer + len, p, size);
            len += size;
        }
        break;
    }

    fn_800B92D8(self->msg, 15, buffer, len);
    self->msg->printIndex(16, 0x27, 0);

    GameGlobal* gg = g_GameGlobal;
    unsigned char* tour = (unsigned char*)gg->m_tournamentData;
    switch (tour[5]) {
    case 1: {
        self->msg->printIndex(17, 0x29, 0);
        MuObject* obj = self->obj918;
        const char* tex = data + 0x704;
        fn_800B7224(
            obj, obj->m_resMdl.GetResMat(data + 0x718)->m_id, tex, 0);
        break;
    }

    case 0: {
        self->msg->printIndex(17, 0x28, 0);
        MuObject* obj = self->obj918;
        const char* tex = data + 0x720;
        fn_800B7224(
            obj, obj->m_resMdl.GetResMat(data + 0x718)->m_id, tex, 0);
        break;
    }

    case 2: {
        int frame;
        if (((unsigned char*)gg->m_tournamentData)[0x50a] == 1) {
            frame = 0x3e;
        } else {
            int stage = exchangeSrStageKindToMuStageKind__6muMenuFiii(
                *(unsigned short*)((char*)gg->m_selStageData + 0x22));
            self->msg->printIndex(17, stage, self->file.getBuffer());
            frame = (int)getStageFrameNo__6muMenuFiii(stage);
        }
        sprintf(name, data + 0x734, frame);
        MuObject* obj = self->obj918;
        fn_800B7224(
            obj, obj->m_resMdl.GetResMat(data + 0x718)->m_id, name, 0);
        break;
    }
    }

    self->msg->printIndex(18, 0x2a, 0);
}
