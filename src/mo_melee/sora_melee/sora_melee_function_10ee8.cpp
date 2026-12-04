#include <so/so_module_accesser.h>
#include <types.h>
#include <cstring>
#include <new>
#pragma force_active on
struct Resource { char pad[0x20]; u8 byte20; char pad2[0xc8]; u8 byteE9; };
struct Holder { Resource* first; Resource* second; u8 b8; u8 b9; };
struct Base { u32 a,b; };

class Object : public Base { public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual u32 first();
virtual u32 second();
char pad[0x18]; soModuleAccesser* accessor; u32 unk28; Holder* holder; char pad2[0x14]; u8 flags;
};
extern "C" void fn_8008AD64(Holder*);
extern "C" void fn_8008B320(Resource*, Matrix*, nw4r::g3d::ScnMdl*, int, int);
extern "C" int fn_8008DFDC(Holder*, u32*, nw4r::g3d::ResMdl*);
extern "C" void fn_80092250(Resource*);
extern "C" void fn_800957FC(Resource*, Matrix*, nw4r::g3d::ResMdl*);
extern u8 lbl_27_data_DEC;
extern "C" void fn_27_10EE8(Object* self,u32 mode) {
 if (self->holder && !((self->flags >> 7) & 1) && ((mode == 0 && self->first() == 1) || (mode == 1 && self->second() == 1))) {
 Matrix* matrices = self->accessor->getModelModule().getWorldMtxArray();
 u32 buffer[0xc8];
 nw4r::g3d::ResMdl value = self->accessor->getModelModule().getScnMdl()->m_resMdl;
 int result = fn_8008DFDC(self->holder, buffer, &value);
 self->accessor->getModelModule().setUpMtx(buffer, result);
 Holder* holder;
 nw4r::g3d::ScnMdl* state = self->accessor->getModelModule().getScnMdl();
 holder = self->holder;
 if (holder->first) {
 holder->first->byteE9 = 1;
 if (holder->b9) {
 nw4r::g3d::ResMdl value2 = state->m_resMdl;
 fn_800957FC(holder->first,matrices,&value2);
 fn_80092250(holder->first);
 fn_8008AD64(holder);
 Resource* first;
 __memcpy(&first, &holder->first, sizeof(first));
 first->byte20 = lbl_27_data_DEC;
 holder->b9 = 0;
 } else { fn_8008B320(holder->first,matrices,state,1,0); }
 }
 if (holder->second) {
 holder->second->byteE9 = 1;
 fn_8008B320(holder->second,matrices,state,1,0);
 }
 self->accessor->getModelModule().setLockMtx(true);
 self->flags |= 0x80;
 }
}
