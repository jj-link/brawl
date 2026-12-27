#pragma force_active on
#include <types.h>
#include <mu/mu_msg.h>

struct State {
    MuObject* object;
    MuObject* objects[11];
    MuMsg* msg;
};

struct MessageSettings {
    u8 modelIndex;
    u8 boneIndex;
    u8 colorMode;
    u8 padding[5];
};

extern "C" {
extern MessageSettings lbl_805A5128;
#define MODEL_INDEX lbl_805A5128.modelIndex
#define BONE_INDEX lbl_805A5128.boneIndex
#define COLOR_MODE lbl_805A5128.colorMode
extern const f32 lbl_805A25A0;
extern f32 lbl_805A25A4;
extern f32 lbl_805A25A8;

void fn_8006B660(void*, int, int);
void FUN_800b9448__5MuMsgFUlb(MuMsg*, u32, bool);
void FUN_800b9460__5MuMsgFUlUcUcUcf(MuMsg*, u32, u8, u8, u8, f32);
void fn_800B9488(MuMsg*, u32, u32);
MuMsg* create__5MuMsgFUlQ25Heaps8HeapTypeUl(u32, HeapType, u32);

void fn_800EFF2C(State* self) {
    MuMsg* msg = create__5MuMsgFUlQ25Heaps8HeapTypeUl(10, static_cast<HeapType>(42), 42);
    self->msg = msg;
    msg->allocMsgBuf(0x100, 1);
    u8* settings = &lbl_805A5128.boneIndex;
    MuObject* object = self->objects[settings[-1]];
    msg->attachScnMdlSimple(0, object->m_sceneModel, *settings, lbl_805A25A0);
    fn_8006B660(*reinterpret_cast<void**>(reinterpret_cast<char*>(msg) + 8), 0, 7);
    switch (settings[1]) {
    case 1:
        msg->setFontColor(0, 0xff, 0xff, 0xff, 0xff);
        FUN_800b9448__5MuMsgFUlb(msg, 0, true);
        FUN_800b9460__5MuMsgFUlUcUcUcf(msg, 0, 0, 0, 0, lbl_805A25A4);
        break;
    case 2:
        msg->setFontColor(0, 0x80, 0x80, 0x80, 0xff);
        break;
    }
    fn_800B9488(msg, 0, 4);
    fn_800B9488(msg, 0, 1);
    msg->setHScale(0, lbl_805A25A8);
    msg->getHScale(0, lbl_805A25A8);
    msg->setFontColor(0, 0xf0, 0xf0, 0xf0, 0xff);
}
}
