#pragma force_active on
#include <types.h>
#include <gf/gf_model.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_resfile.h>
struct MenuObject {
 char pad0[0x2c];
 u8 flags;
 char pad2d[0xf];
 void* vtable;
 char pad40[0x8];
 MuMsg* msg;
 float scale;
 u32 state50;
 u32 state54;
 u32 state58;
 void* resourceData;
 void* resource;
 MuObject* objects[3];
 char pad70[0xc];
 u32 state7c;
 u32 state80;
};

extern "C" {
extern char lbl_2_data_4220[];
extern char lbl_2_data_451C[];
extern const float lbl_2_rodata_1598[];
void* fn_18_10E0(void*, void*);
void* fn_800B08A8(int);
MuMsg* create__5MuMsgFUlQ25Heaps8HeapTypeUl(u32,u32,u32);
void FUN_800b9448__5MuMsgFUlb(void*,u32,bool);
}
extern "C" void* fn_2_35B90(void* arg0, void* input1, void* input2) {
 u32 counter;
 u32 data;
 int offset;
 u32 ro;
 char* arg2;
 char* arg1;
 char* self;
 ro=(u32)lbl_2_rodata_1598;
 data=(u32)lbl_2_data_4220;
 arg2=(char*)input2;
 arg1=(char*)input1;
 self=(char*)arg0;
 fn_18_10E0(self, arg1);
 MenuObject* menu=(MenuObject*)self;
 const u32 flags=menu->flags;
 menu->vtable=lbl_2_data_451C;
 menu->scale=((const float*)ro)[0];
 menu->state50=0;
 menu->state54=0;
 menu->state58=0;
 menu->resourceData=0;
 menu->state7c=0;
 menu->state80=0;
 menu->flags=flags&~2;
 char* resource=(char*)fn_800B08A8(0x2a);
 menu->resource=resource;
 *(void**)(resource+0x40)=menu->objects;
 *(u32*)(resource+0x44)=3;
 menu->objects[0]=0;
 menu->objects[1]=0;
 menu->objects[2]=0;
 menu->resourceData=arg1;
 nw4r::g3d::ResFile::Init(&menu->resourceData);
 menu->objects[0]=MuObject::create((nw4r::g3d::ResFile*)&menu->resourceData,(char*)data+0x2c0,0x10,0,(HeapType)0x2a);
 menu->objects[1]=MuObject::create((nw4r::g3d::ResFile*)&menu->resourceData,(char*)data+0x2d0,0x1e,0,(HeapType)0x2a);
 menu->objects[2]=MuObject::create((nw4r::g3d::ResFile*)&menu->resourceData,(char*)data+0x2e4,0x1f,0,(HeapType)0x2a);
 counter=0;
 offset=0;
 for(;counter<3;counter++,offset+=4) (*(MuObject**)(self+offset+0x64))->m_modelAnim->setUpdateRate(((const float*)ro)[1]);
 menu->objects[0]->m_modelAnim->m_anmObjChrRes->SetUpdateRate(((const float*)ro)[0]);
 MuMsg* msg=create__5MuMsgFUlQ25Heaps8HeapTypeUl(1,0x2a,0x2b);
 menu->msg=msg;
 msg->allocMsgBuf(0x200,1);
 menu->msg->setMsgData(arg2);
 menu->msg->attachScnMdlSimple(0,(nw4r::g3d::ScnMdlSimple*)menu->objects[2]->m_sceneModel,0,((const float*)ro)[2]);
 menu->msg->setAlignMode(0,MuMsg::Align_Center);
 menu->msg->setFontColor(0,0x2f,0x2e,0x2e,0xff);
 FUN_800b9448__5MuMsgFUlb(menu->msg,0,false);
 return self;
}
