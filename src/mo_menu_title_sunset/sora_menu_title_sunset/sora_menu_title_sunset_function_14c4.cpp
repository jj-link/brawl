#include <types.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <revolution/GX.h>
#pragma force_active on
struct MatAccess : nw4r::g3d::ScnMdl::CopiedMatAccess {
u32 padding;
MatAccess(nw4r::g3d::ScnMdl* model,u32 id):nw4r::g3d::ScnMdl::CopiedMatAccess(model,id){}
};
extern "C" {
extern const float lbl_25_rodata_28;
u32 fn_8018F394(void*);
void* fn_8018F2EC(void*,u32);
void* fn_801B01BC(void*);
void fn_80191AA4(void*,u32,GXColor);
}
extern "C" void fn_25_14C4(void* self,float farg0,float farg1,float farg2,float farg3) {
u32 count;
nw4r::g3d::ScnMdl* scnMdl;
void* res_ptr;
u32 i;
res_ptr=(u8*)*(void**)((u8*)self+0x48)+8;
count=fn_8018F394(res_ptr);
for(i=0;i<count;i++){
scnMdl=*(nw4r::g3d::ScnMdl**)((u8*)*(void**)((u8*)self+0x48)+0xc);
MatAccess access(scnMdl,*(u32*)((u8*)fn_8018F2EC(res_ptr,i)+0xc));
void* channels=fn_801B01BC(&access);
GXColor color;
color.r=(u8)(lbl_25_rodata_28*(float)(double)farg0);
color.g=(u8)(lbl_25_rodata_28*(float)(double)farg1);
color.b=(u8)(lbl_25_rodata_28*(float)(double)farg2);
color.a=(u8)(lbl_25_rodata_28*(float)(double)farg3);
*(float*)((u8*)self+0x98)=farg0;
*(float*)((u8*)self+0x9c)=farg1;
*(float*)((u8*)self+0xa0)=farg2;
*(float*)((u8*)self+0xa4)=farg3;
fn_80191AA4(&channels,4,color);
}
}
