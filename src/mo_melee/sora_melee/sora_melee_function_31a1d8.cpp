#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>
#include <mt/mt_common.h>
#pragma force_active on
struct Vec2 { float x,y; };
struct Words { unsigned long x,y; };
class soPostureModuleImpl {
public:
virtual void isNull(); virtual ~soPostureModuleImpl();
virtual void fn_27_2362C(); virtual void fn_27_236B0(); virtual void fn_27_25088(); virtual void fn_27_23E84(); virtual void fn_27_25184(); virtual void fn_27_2370C(); virtual void fn_27_23728(); virtual void fn_27_23E28(); virtual void fn_27_23CC0(); virtual void fn_27_25068(); virtual void fn_27_23A9C(); virtual Words fn_27_23B18(short*);
};
struct Class_90D8_base { char pad[8]; };
class Class_90D8 : public Class_90D8_base {
public:
virtual void fn_27_7B274(); virtual void fn_27_7AC18(); virtual void fn_27_7AC28(); virtual void fn_27_7AB50(); virtual float fn_27_7B2EC(void*,unsigned int,int);
};
class Class_14370 {
public:
virtual void fn_27_93100(); virtual void fn_27_9329C(); virtual void fn_27_932A0(); virtual void fn_27_93778(); virtual void fn_27_95264(); virtual void fn_27_93860(); virtual void fn_27_94198(); virtual void fn_27_942B4(); virtual void fn_27_943C4(); virtual void fn_27_944D4(); virtual void fn_27_94748(); virtual void fn_27_9483C(); virtual void fn_27_94930(); virtual void fn_27_94E00(); virtual void fn_27_94C38(); virtual void fn_27_93B80(); virtual void fn_27_93F8C(); virtual void fn_27_94A40(); virtual void fn_27_94000(); virtual void fn_27_940C8(); virtual void fn_27_96C50(); virtual void fn_27_96CEC(); virtual void fn_27_96D0C(); virtual Class_90D8* fn_27_96D20();
};
struct Modules { char pad0[0x64]; Class_14370* accessor; char pad1[0x14]; soPostureModuleImpl* posture; };
struct Object { char pad[0xd8]; Modules* modules; };
struct Result { char pad0[0x15]; unsigned char flags; char pad1[2]; float unk18,unk1C,unk20,unk24,unk28,unk2C,unk30,unk34,unk38,unk3C; };
extern "C" const float lbl_27_rodata_74D8;
extern "C" const float lbl_27_rodata_74DC;
#pragma pool_data on
#pragma optimization_level 4
extern "C" void fn_27_31A1D8(void*,Result* result,Object* object) {
soPostureModuleImpl* posture=object->modules->posture;
short sentinel=-1;
Vec2 position;
Words returnedPosition=posture->fn_27_23B18(&sentinel);
__memcpy(&position, &returnedPosition, sizeof(position));
posture->fn_27_23A9C();
Class_90D8* values=object->modules->accessor->fn_27_96D20();
values->fn_27_7B2EC(object,0xFA2,0);
float value=values->fn_27_7B2EC(object,0xFA1,0);
float sum=position.x*position.x+position.y*position.y;
float length;
if ((float)(double)nw4r::math::FAbs(sum)<=lbl_27_rodata_74DC) length=lbl_27_rodata_74D8;
else length=sum*rsqrtf(sum);
int sign;
if(position.x<lbl_27_rodata_74D8) sign=-1; else sign=1;
float signedLength=length*sign;
Vec2 v4, v3, v2, v1, v0;
v4.x=signedLength;
v4.y=lbl_27_rodata_74D8;
result->unk1C=v4.y;
v1.x=value;
result->unk38=v1.x;
v3.x=lbl_27_rodata_74D8;
result->unk20=v3.x;
result->unk18=v4.x;
v3.y=lbl_27_rodata_74D8;
result->unk24=v3.y;
v2.x=lbl_27_rodata_74D8;
result->unk30=v2.x;
v2.y=lbl_27_rodata_74D8;
result->unk34=v2.y;
v1.y=value;
result->unk3C=v1.y;
v0.x=value;
result->unk28=v0.x;
v0.y=value;
result->unk2C=v0.y;
result->flags|=0x80;
}
