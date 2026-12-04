#include <types.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/g3d/g3d_resfile.h>

#pragma force_active on

extern "C" {
void* GetResMat__Q34nw4r3g3d6ResMdlCFPCc(const void*, const char*);
s32 fn_801AFF4C(nw4r::g3d::ScnMdl::CopiedMatAccess*, s32);
s32 fn_801AFF94(nw4r::g3d::ScnMdl::CopiedMatAccess*, s32);
s32 fn_80190DC8(s32*, s32);
void* fn_8018D3F0(void*, const char*);
void* fn_8018D310(void*, const char*);
void fn_80192A44(void**, s32*, u16*, u16*, s32*, s32*, s32*, u8*);
void fn_80192B00(void**, s32*, u16*, u16*, s32*, s32*, s32*, u8*);
s32 fn_801F2D3C(s32);
s32 fn_801F2D48(s32);
void fn_801F28F0(s32, s32, u16, u16, s32, s32, s32, u8);
void fn_801F2AFC(s32, s32, u16, u16, s32, s32, s32, u8, s32);
void fn_801F2FB0(s32, s32);
void fn_801F3004(s32, void*, s32, u16);
void fn_801F302C(s32, s32);
}

struct LoaderRes {
    u8 pad00[0x10];
    s32 relative;
    u8 pad14[4];
    u32 value;
    u16 size;
};

inline void applyLoader(const LoaderRes* loader, s32 tex) {
    s32 offset = loader->relative;
    u16 size = loader->size;
    u32 value = loader->value;
    s32 mask = offset == 0 ? 0 : -1;
    u32 address = (u32)((const u8*)loader + offset);
    mask = address & mask;
    fn_801F3004(tex, (void*)mask, value, size);
}

class Object_vptr_0 {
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
    virtual u32 slot9();
};
struct Class_90D8_base { char pad[8]; };
class soResourceModule : public Class_90D8_base {
public:
    virtual void fn_27_7B274();
    virtual void fn_27_7AC18();
    virtual void fn_27_7AC28();
    virtual void fn_27_7AB50();
    virtual Object_vptr_0* fn_27_7B2EC();
    virtual void fn_27_7AB10();
    virtual void fn_27_7AD2C();
    virtual void* fn_27_7AEDC(u32, u32);
};

struct MatAccess : nw4r::g3d::ScnMdl::CopiedMatAccess {
    char padding[16];
    MatAccess(nw4r::g3d::ScnMdl* model, u32 index)
        : nw4r::g3d::ScnMdl::CopiedMatAccess(model, index) {}
};

class soModelModuleImpl {
public:
    char pad0[0xc];
    nw4r::g3d::ScnMdl* m_scnMdl;
    void changeMaterialTex(soResourceModule*, const char*, const char*, nw4r::g3d::ResFile);
};

void soModelModuleImpl::changeMaterialTex(
    soResourceModule* arg0, const char* arg1, const char* arg2, nw4r::g3d::ResFile arg3)
{
    nw4r::g3d::ResMdl mdl(*(void**)((char*)m_scnMdl + 0xe8));
    void* sp48;
    void* sp44;
    s32 sp40;
    s32 sp3c;
    s32 sp38;
    s32 sp34;
    s32 sp30;
    s32 sp2c;
    s32 sp28;
    s32 sp24;
    s32 sp20;
    s32 sp1c;
    u16 sp18;
    u16 sp16;
    u16 sp14;
    u16 sp12;
    u8 sp11;
    u8 sp10;
    s32 sp8;

    MatAccess sp50(m_scnMdl, ((u32*)GetResMat__Q34nw4r3g3d6ResMdlCFPCc(&mdl, arg1))[3]);
    sp40 = fn_801AFF4C(&sp50, 0);
    s32 tex = (s32)((nw4r::g3d::ResTexObj*)&sp40)->GetTexObj(GX_TEXMAP0);
    sp48 = 0;
    if (&arg3) {
        sp48 = &arg3;
    } else {
        Object_vptr_0* resA = arg0->fn_27_7B2EC();
        u32 resB = resA->slot9();
        sp48 = arg0->fn_27_7AEDC(resB, 0xffff);
    }
    nw4r::g3d::ResFile::Init(&sp48);
    sp44 = fn_8018D3F0(&sp48, arg2);
    s32 result;
    if (((s32*)sp44)[6] & 1) {
        result = (s32)fn_8018D310(&sp48, arg2);
        void* res = (void*)result;
        sp3c = fn_801AFF94(&sp50, 0);
        s32 id = fn_80190DC8(&sp3c, 0);
        fn_80192B00(&sp44, &sp2c, &sp16, &sp18, &sp30, &sp34, &sp38, &sp11);
        applyLoader((const LoaderRes*)res, id);
        fn_801F302C(id, 0);
        sp8 = 0;
        fn_801F2AFC(tex, sp2c, sp16, sp18, sp30, 0, 0, sp11, sp8);
        fn_801F2FB0(tex, 0);
        fn_801AFF94(&sp50, 0);
        fn_801AFF4C(&sp50, 0);
    } else {
        fn_80192A44(&sp44, &sp1c, &sp12, &sp14, &sp20, &sp24, &sp28, &sp10);
        result = fn_801F2D3C(tex);
        s32 r2 = fn_801F2D48(tex);
        fn_801F28F0(tex, sp1c, sp12, sp14, sp20, result, r2, sp10);
        fn_801AFF4C(&sp50, 0);
    }
}
