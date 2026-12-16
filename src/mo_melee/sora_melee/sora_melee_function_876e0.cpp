#include <types.h>
#include <nw4r/math/math_types.h>
#include <so/kinetic/so_kinetic_energy.h>
#include <so/so_instance_unit.h>

#pragma force_active on
#pragma optimize_for_size off
#pragma opt_prolog on

extern float lbl_27_rodata_B80;

// Preserve the indirect return convention of the external getAttribute specialization.
struct KineticUnitAttribute {
    s16 m_mask;
    KineticUnitAttribute(const KineticUnitAttribute&);
};

template <>
class soInstanceUnitFullProperty<soKineticEnergy*> : public soInstanceUnit<soKineticEnergy*> {
public:
    KineticUnitAttribute getAttribute() const;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual int slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual soInstanceUnitFullProperty<soKineticEnergy*>* slot20(int);
    virtual soInstanceUnitFullProperty<soKineticEnergy*>* slot21(int);
};

struct Owner {
    u8 pad[0x14];
    Object_vptr_0* mgr;
};

static inline void addSpeed(Vec3f* out, const Vec3f& speed) {
    register Vec3f* dst = out;
    register const Vec3f* src = &speed;
    register f32 srcZ;
    register f32 srcXY;
    register f32 dstZ;
    register f32 dstXY;

    asm { psq_l dstXY, 0(dst), 0, 0 }
    asm { psq_l srcXY, 0(src), 0, 0 }
    asm { psq_l dstZ, 8(dst), 1, 0 }
    asm { psq_l srcZ, 8(src), 1, 0 }
    asm { ps_add dstXY, dstXY, srcXY }
    asm { ps_add dstZ, dstZ, srcZ }
    asm { psq_st dstXY, 0(dst), 0, 0 }
    asm { psq_st dstZ, 8(dst), 1, 0 }
}

extern "C" void fn_27_876E0(Vec3f* out, Owner* self, const s16* mask) {
    s16 value = *mask;
    const float zero = lbl_27_rodata_B80;
    out->m_x = zero;
    out->m_y = zero;
    out->m_z = zero;

    if (value == -1) {
        for (int i = self->mgr->slot4() - 1; i >= 0; --i) {
            soKineticEnergy* energy = self->mgr->slot20(i)->m_element;
            if (energy->isEnable()) {
                const Vec3f& v = energy->getRotation();
                addSpeed(out, v);
            }
        }
    } else {
        int count = self->mgr->slot4();
        for (int i = 0; i < count; ++i) {
            soInstanceUnitFullProperty<soKineticEnergy*>* unit = self->mgr->slot21(i);
            const s16 attr = unit->getAttribute().m_mask;
            if (attr & *mask) {
                soKineticEnergy* energy = unit->m_element;
                if (energy->isEnable()) {
                    const Vec3f& v = energy->getRotation();
                    addSpeed(out, v);
                }
            }
        }
    }
}
