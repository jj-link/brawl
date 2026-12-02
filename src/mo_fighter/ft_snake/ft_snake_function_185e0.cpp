#include <types.h>
#include <so/so_module_accesser.h>
#include <so/link/so_link_module_impl.h>
#include <so/controller/so_controller_module_impl.h>
#pragma force_active on

extern "C" int fn_27_14D58C(unsigned char);
extern "C" const float lbl_122_rodata_98;

struct SubE {
    char pad0[0xC];
    int unkC;
    int unk10;
    float unk14;
};

struct Self {
    char pad0[0x60];
    soModuleAccesser* m_moduleAccesser;
    char pad1[0x23E8 - 0x64];
    SubE* p23E8;
};

#define ACC (self->m_moduleAccesser)
class ClatterView { public: virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void apply(float,float,float,unsigned char,signed char,unsigned long,bool); };
inline s8 negOne() { s8 v = -1; return v; }

extern "C" int fn_122_185E0(Self* self) {
    if (ACC->getStatusModule().getStatusKind() == 3 || ACC->getStatusModule().getStatusKind() == 1 ||
        ACC->getStatusModule().getStatusKind() == 2 || ACC->getStatusModule().getStatusKind() == 4) {
        if (ACC->getWorkManageModule().getInt(0x20000000) == -1) return 0;
        ACC->getWorkManageModule().onFlag(0x22000000);
        if (ACC->getLinkModule().isLink(3) == 1) ACC->getLinkModule().unlink(3);
        if (!ACC->getLinkModule().link(3, ACC->getWorkManageModule().getInt(0x20000000))) return 0;
        ACC->getLinkModule().setModelConstraintPosOrt(3, 2, fn_27_14D58C((unsigned char)ACC->getWorkManageModule().getInt(0x20000001)), 3, 1);
        ACC->getLinkModule().setAttribute(3, (soLinkConnection::Attribute)4, 1);
        reinterpret_cast<ClatterView&>(ACC->getControllerModule()).apply((float)self->p23E8->unkC - (float)self->p23E8->unk10, lbl_122_rodata_98, self->p23E8->unk14, 0, (s8)-1, 0, 0);
        ACC->getStatusModule().changeStatusRequest(4, ACC);
        ACC->getWorkManageModule().offFlag(0x22000000);
        return 1;
    }
    return 0;
}
