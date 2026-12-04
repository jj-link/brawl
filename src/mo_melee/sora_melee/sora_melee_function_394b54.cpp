#include <types.h>
#include <mt/mt_vector.h>
#include <gf/gf_task_scheduler.h>
#include <so/so_value_accesser.h>
#include <sr/sr_common.h>
#pragma force_active on

#define V(n) virtual void slot##n();

class Object_vptr_0 {
public:
    V(0) V(1) V(2) V(3)
    virtual int slot4(unsigned int, void*);
    virtual void slot5(int);
    virtual float slot6();
    V(7) V(8)
    virtual float slot9();
    V(10) V(11) V(12) V(13) V(14) V(15) V(16)
    virtual int slot17(unsigned int);
    virtual void slot18(unsigned int);
    V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27)
    virtual void slot28(int, Vec3f*);
    V(29) V(30)
    virtual int slot31(int);
    V(32) V(33) V(34) V(35) V(36) V(37) V(38) V(39) V(40) V(41) V(42)
    V(43) V(44) V(45) V(46) V(47) V(48) V(49) V(50) V(51) V(52) V(53) V(54)
    V(55) V(56) V(57) V(58) V(59) V(60) V(61) V(62) V(63) V(64) V(65) V(66)
    V(67) V(68) V(69) V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78)
    V(79) V(80) V(81)
    virtual Vec3f slot82(int, int, int, float);
};

struct Prefix8 {
    char pad[8];
};

class Model : public Prefix8 {
public:
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7) V(8) V(9)
    V(10) V(11) V(12) V(13) V(14) V(15) V(16) V(17) V(18) V(19)
    V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29)
    V(30)
    virtual void slot31(int, Vec3f*);
};

#undef V

extern "C" {
void fn_27_1DA030(void*);
void fn_27_38A164(void*, int);
void* __dynamic_cast(void*, int, const void*, const void*, int);
void* fn_27_5BCD0(void*);
unsigned int fn_27_5BEA8(void*);

extern void* lbl_27_bss_F0;
extern const char lbl_27_data_99580[];
extern const char __RTTI__6gfTask[];
}

#define ACC_MODS(a) (*reinterpret_cast<u8**>((a) + 0xD8))
#define SUB(mods, off) (*reinterpret_cast<Object_vptr_0**>((mods) + (off)))

extern "C" void fn_27_394B54(void* arg0) {
    u8* accesser = *reinterpret_cast<u8**>(static_cast<u8*>(arg0) + 0x60);
    u8* ent = static_cast<u8*>(arg0);

    fn_27_1DA030(arg0);

    if (SUB(ACC_MODS(accesser), 0x64)->slot17(0x22000000) == 0) {
        int limit = soValueAccesser::getConstantInt(
            reinterpret_cast<soModuleAccesser*>(accesser), 0x5DC0, 0);

        if (SUB(ACC_MODS(accesser), 0x64)->slot4(
                0x20000000, ACC_MODS(accesser)) > limit) {
            int id = SUB(ACC_MODS(accesser), 0x64)->slot4(
                0x1000000B, ACC_MODS(accesser));

            if (id != 0) {
                void* task = gfTaskScheduler::getInstance()->getTaskById(
                    (gfTask::Category)0x12, id);
                if (task != 0) {
                    void* cast = __dynamic_cast(
                        task, 0x3C, lbl_27_data_99580, __RTTI__6gfTask, 0);
                    fn_27_38A164(cast, 1);
                }
            }

            SUB(ACC_MODS(accesser), 0x64)->slot18(0x22000000);
        }
    }

    if (lbl_27_bss_F0 == 0) {
        void* p = operator new(0x4C, Heaps::System);
        if (p != 0) {
            p = fn_27_5BCD0(p);
        }
        lbl_27_bss_F0 = p;
    }

    if (fn_27_5BEA8(lbl_27_bss_F0) == 1) {
        for (u32 i = 0; i < 3; i++, ent += 0x1C) {
            s32& id = *reinterpret_cast<s32*>(ent + 0x201C);

            if (*reinterpret_cast<const void* const*>(ent + 0x201C) == 0) {
                continue;
            }

            if (SUB(ACC_MODS(accesser), 0x88)->slot31(id) == 0) {
                id = 0;

                if (*reinterpret_cast<s32*>(ent + 0x2030) == 0) {
                    continue;
                }

                SUB(ACC_MODS(accesser), 0x1C)->slot5(
                    *reinterpret_cast<s32*>(ent + 0x2030));
                *reinterpret_cast<s32*>(ent + 0x2030) = 0;
                continue;
            }

            Vec3f v = SUB(ACC_MODS(accesser), 0x8)->slot82(
                0x12, 0, 1, *reinterpret_cast<f32*>(ent + 0x2020));
            Vec3f pos = *reinterpret_cast<Vec3f*>(ent + 0x2024);
            f32 zs = SUB(ACC_MODS(accesser), 0xC)->slot9();

            pos.m_x += v.m_z * zs;
            pos.m_y += v.m_y;
            pos.m_z += v.m_x;

            SUB(ACC_MODS(accesser), 0x88)->slot28(id, &pos);

            if (*reinterpret_cast<s32*>(ent + 0x2030) != 0) {
                Vec3f w = SUB(ACC_MODS(accesser), 0x8)->slot82(
                    0x12, 0, 0, *reinterpret_cast<f32*>(ent + 0x2020));
                (*reinterpret_cast<Model**>(ACC_MODS(accesser) + 4))->slot31(
                    *reinterpret_cast<s32*>(ent + 0x2034), &w);
            }

            f32 adv = SUB(ACC_MODS(accesser), 0x8)->slot6();
            *reinterpret_cast<f32*>(ent + 0x2020) =
                *reinterpret_cast<f32*>(ent + 0x2020) + adv;
        }
    }
}
