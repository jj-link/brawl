#include <ty/ty_fig_listmng.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <mu/mu_msg.h>
#include <ms/ms_message.h>
#include <string.h>
#pragma force_active on

extern "C" {
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
char* getMsgData__5MuMsgFUlPPv(void*, unsigned long, void**);
void fn_800B7224(void*, unsigned long, const char*, void*);
void fn_800B6EBC(void*, const Vec3f*);
void fn_800B6838(void*, const Vec3f*);
void* fn_8018D3F0(void*, const char*);
void fn_800B92D8(void*, unsigned long, char*, unsigned long);
extern char lbl_80456F38[];
extern char lbl_8059E100[6];
extern const float lbl_805A22D4, lbl_805A22F0, lbl_805A22F4, lbl_805A22F8;
}

struct Model {
    char pad[8];
    nw4r::g3d::ResMdl mdl;
    char padC[4];
    void* scene;
};

struct Entry {
    char pad[4];
    unsigned short id;
    char pad6[10];
};

struct Self {
    char pad[0x40];
    MuObject* visible;
    Model* model44;
    Model* model48;
    char pad4c[8];
    nw4r::g3d::ScnMdl* scene;
    char pad58[4];
    MuMsg* msg;
    char pad60[0xc0];
    Entry entries[16];
    char pad220[8];
    tyFigListDataManager* manager;
    char pad22c[4];
    void* message;
    char pad234[4];
    char tex[1][8];
};

inline void setPos(Vec2f& p, float x, float y) {
    p.m_x = x;
    p.m_y = y;
}

extern "C" void fn_800C0C74(Self* self, int index) {
    char buffer[1024];
    char name[32];
    int size;
    unsigned long textSize;
    char* text;
    Self* indexed;
    nw4r::g3d::ScnMdl* scene;
    void* message;
    unsigned long used;
    unsigned long msgid;
    Model* model;
    unsigned long end;
    unsigned short id;

    id = self->entries[index].id;
    indexed = (Self*)((char*)self + index * 8);
    model = self->model48;
    scene = self->scene;

    self->manager->getBilTexNameFigId(id, name);
    fn_800B7224(model, model->mdl.GetResMat(lbl_80456F38).ref().m_id,
                name, indexed->tex);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
        scene, self->model44->scene, lbl_8059E100);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
        scene, model->scene, lbl_8059E100);

    char* texdata = (char*)fn_8018D3F0(indexed->tex, name);
    Vec2f dimensions;
    dimensions.m_x = lbl_805A22F0 * *(unsigned short*)(texdata + 0x1c);
    dimensions.m_y = lbl_805A22F0 * *(unsigned short*)(texdata + 0x1e);

    tyFigListData* data = self->manager->getFigDataId(id);
    Vec2f pos;
    Vec2f scale(*(float*)((char*)data + 0x58),
                *(float*)((char*)data + 0x5c));
    Vec3f v;
    v.m_x = dimensions.m_x * scale.m_x;
    v.m_y = dimensions.m_y * scale.m_y;
    v.m_z = lbl_805A22F4;
    fn_800B6EBC(model, &v);

    setPos(pos, *(float*)((char*)data + 0x50),
           *(float*)((char*)data + 0x54));
    Vec3f p(pos.m_x, pos.m_y, lbl_805A22D4);
    fn_800B6838(model, &p);

    msgid = *(unsigned long*)((char*)data + 0x14);
    message = self->message;

    text = getMsgData__5MuMsgFUlPPv(self->msg, 0x75, (void**)&size);
    memcpy(buffer, text, size);
    used = size;
    Message::getPrintIndexData(message, msgid, &text, &textSize);
    memcpy(buffer + used, text, textSize);
    end = used + textSize;

    text = getMsgData__5MuMsgFUlPPv(self->msg, 0x76, (void**)&size);
    memcpy(buffer + end, text, size);
    end += size;
    buffer[end] = 0;
    fn_800B92D8(self->msg, 0, buffer, end + 1);
    self->visible->setFrameVisible(lbl_805A22F8);
}
