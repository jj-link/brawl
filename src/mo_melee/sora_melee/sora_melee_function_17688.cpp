#pragma force_active on
#include <types.h>
#include <nw4r/g3d/g3d_resfile.h>

struct Foo { u32 pad[58]; u32 fE8; };
struct Obj2 { u32 pad[10]; s32 f28; };
struct M;

class soNullable {
public:
    virtual void isNull();
    virtual Obj2* slot1(s32);
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual u32 slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual s32 slot11(s32);
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual char* slot19(s32, bool);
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
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void* slot51(s32,s32);
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58(s32);
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual void slot91();
    virtual void slot92();
    virtual void slot93();
    virtual void slot94();
    virtual void slot95();
    virtual void slot96();
    virtual void slot97();
    virtual void slot98();
    virtual void slot99();
    virtual void slot100();
    virtual void slot101();
    virtual void slot102();
    virtual void slot103();
    virtual void slot104();
    virtual void slot105();
    virtual void slot106();
    virtual void slot107();
    virtual void slot108();
    virtual void slot109();
    virtual void slot110();
    virtual void slot111();
    virtual void slot112();
    virtual void slot113();
    virtual void slot114();
    virtual void slot115();
    virtual void slot116();
    virtual void slot117();
    virtual void slot118();
    virtual void slot119();
    virtual void slot120();
    virtual void slot121();
    virtual void slot122();
    virtual void slot123();
    virtual s32 slot124(s32,s32);
    u32 pad0[12];
    u32 f34;
    u32 pad38[22];
    soNullable* f90;
    u32 pad94[52];
    u8 f164;
    u8 pad165[3];
    M* f168;
    u8 f16c;
};

struct Class_90D8_base { char pad[8]; };
class Class_90D8 : public Class_90D8_base {
public:
    virtual void fn_27_7B274();
    virtual void fn_27_7AC18();
    virtual void fn_27_7AC28();
    virtual void fn_27_7AB50();
    virtual void fn_27_7B2EC();
    virtual void fn_27_7AB10();
    virtual void fn_27_7AD2C();
    virtual void fn_27_7AEDC();
    virtual void fn_27_7B22C();
    virtual void fn_27_7AC38();
    virtual void fn_27_7ADE8();
    virtual void fn_27_7AF98();
    virtual void fn_27_7B0B0();
    virtual Foo* fn_27_7ABD8();
};

struct ProviderBase { u32 pad[2]; };
struct Provider : ProviderBase {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual u32 getResource(u32, u32);
};

struct M2 {
    Provider* f0;
    Class_90D8* f4;
    u32 pad8[19];
    soNullable* f54;
    u32 pad58[26];
    soNullable* fC0;
};
struct M { u32 pad[54]; M2* fD8; };

static inline char* resolveName(soNullable* self, s32 kind, u8 mode)
{
    if (mode == 0)
        return 0;
    return self->slot19(kind, true);
}

static inline char* resolveName(soNullable* self, s32 kind, void*& resource, u32 file)
{
    resource = (void*)file;
    if (self->f16c == 0)
        return 0;
    return self->slot19(kind, true);
}

static inline void resolveName(char*& name, soNullable* self, s32 kind)
{
    if (self->f16c == 0)
        name = 0;
    else
        name = self->slot19(kind, true);
}

struct Value { u32 data; };

extern "C" {
u8* fn_27_20FE4(u8*, s32, s32);
void fn_8018E808(void*);
void fn_8018E5D4(void*, const void*);
u32 fn_8018E4A4(void*);
void fn_27_20678(Obj2*, Value, Value, u32, u32, s32, char*, float, float);
void fn_27_1FE18(Obj2*, Foo*);

static inline u32 loadResources(soNullable* self, u32 result)
{
    u32 file;
    u32 copy;
    u32 otherCopy;
    u32 other;
    file = result;
    if (self->f16c == 0 && file != 0) {
        fn_8018E808(&file);
        nw4r::g3d::ResFile::Init(&file);
        copy = file;
        fn_8018E5D4(&file, &copy);

        if (!((self->f164 >> 1) & 1) && fn_8018E4A4(&file) == 1) {
            u32 data = self->f168->fD8->f0->getResource(0, 0xFFFF);
            if (data != 0) {
                other = data;
                nw4r::g3d::ResFile::Init(&other);
                otherCopy = other;
                fn_8018E5D4(&file, &otherCopy);
            }
        }
    }
    return file;
}

void fn_27_17688(soNullable* self, s32 arg1, s32 arg2, s32 arg3, float f1, float f2)
{
    Value sp1c;
    Value sp18;
    Obj2* obj2;
    void* resource;
    char* name;

    if (self->f168->fD8->f4->fn_27_7ABD8() == 0)
        return;

    obj2 = self->f90->slot1(arg1);
    if (obj2->f28 != -1)
        self->slot58(arg1);

    if (arg3 == 0)
        arg3 = (fn_27_20FE4((u8*)self + 0x34, arg2, 1)[1] >> 1) & 1;

    u8 flags = fn_27_20FE4((u8*)self + 0x34, arg2, 1)[1];
    s32 resourceIndex = arg2 & -(s32)((self->f16c == 0) & 1);

    u32 result;
    if ((flags & 8) != 0 && self->f168->fD8->f54->slot11(0) != 0)
        result = (u32)self->f168->fD8->f54->slot51(0, resourceIndex);
    else
        result = (u32)self->slot124(resourceIndex, arg2);
    sp1c.data = loadResources(self, result);
    if (self->f16c == 0)
        name = 0;
    else
        name = self->slot19(arg2, true);
    resource = (void*)sp1c.data;

    M2* m = self->f168->fD8;
    soNullable* d = m->fC0;
    Foo* info = m->f4->fn_27_7ABD8();
    sp18.data = info->fE8;
    sp1c.data = (u32)resource;
    fn_27_20678(obj2, sp1c, sp18, d->slot5(), (u32)arg3, 0, name, f1, f2);
    fn_27_1FE18(obj2, self->f168->fD8->f4->fn_27_7ABD8());
    obj2->f28 = arg2;
}
}
