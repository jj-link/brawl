#include <so/stageobject.h>
#include <so/so_value_accesser.h>
#include <so/kinetic/so_kinetic_energy.h>
#include <nw4r/ut/ut_algorithm.h>
#include <mt/mt_common.h>
#include <math.h>

#pragma force_active on
#pragma fp_contract off

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual unsigned long long slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual unsigned long long slot13(short*);
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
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
};
struct Object_vptr_3c_base { char pad[0x3c]; };
class Object_vptr_3c : public Object_vptr_3c_base {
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
    virtual void slot9();
    virtual void slot10();
    virtual void processCamera();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void init();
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
};

struct CaptainFlags {
    unsigned char first : 1, second : 1, third : 1, fourth : 1;
    unsigned char fifth : 1, sixth : 1, seventh : 1, eighth : 1;
    unsigned char ninth : 1, tenth : 1, reserved : 6;
};

struct CaptainInitialize {
    int resource, team, teamOwner, teamAnother, index, owner;
    int reserved0, reserved1;
    Vec3f position;
    float facing;
    int parameter, variant, situation, status, reserved2, motion, reserved3;
    CaptainFlags flags;
};

extern "C" {
extern const float lbl_27_rodata_7960[];
extern char lbl_27_data_457C0[], lbl_27_data_CDF8[];
void fn_27_1D8370(void*, const CaptainInitialize*);
void* __dynamic_cast(void*, long, const void*, const void*, long);
}

extern "C" void fn_27_355204(StageObject* object, int resource, int unused,
    int parameter, const Vec3f* position, int special, int effect,
    float facing, float strength, float angle)
{
    CaptainInitialize initialize;
    const float* c = lbl_27_rodata_7960;
    int variant = **reinterpret_cast<int**>(reinterpret_cast<char*>(object) + 0x213C);
    initialize.resource = resource;
    initialize.team = 0xFFFF;
    initialize.teamOwner = 0xFFFF;
    initialize.teamAnother = 0xFFFF;
    initialize.index = -1;
    initialize.owner = -1;
    initialize.reserved0 = 0;
    initialize.reserved1 = 0;
    __memcpy(&initialize.position, position, sizeof(Vec3f));
    initialize.facing = -facing;
    initialize.parameter = parameter;
    initialize.variant = variant;
    initialize.situation = 2;
    initialize.status = 0x80;
    initialize.reserved2 = 0;
    initialize.motion = 0x35F;
    initialize.reserved3 = 0;
    initialize.flags.first = 1;
    initialize.flags.second = 0;
    initialize.flags.third = 0;
    initialize.flags.fourth = 0;
    initialize.flags.fifth = 1;
    initialize.flags.sixth = 0;
    initialize.flags.seventh = 0;
    initialize.flags.eighth = 0;
    initialize.flags.ninth = 0;
    initialize.flags.tenth = 0;
    fn_27_1D8370(object, &initialize);

    object->m_moduleAccesser->getWorkManageModule().setFloat(c[6], 0x11000001);
    object->m_moduleAccesser->getStatusModule().changeStatusForce(0, object->m_moduleAccesser);
    Vec3f offset;
    Vec3f rotation;
    rotation.m_x = c[3];
    rotation.m_y = c[3];
    rotation.m_z = c[3];
    offset.m_x = c[3];
    offset.m_y = c[3];
    offset.m_z = c[3];
    int effectHandle = object->m_moduleAccesser->getEffectModule().reqFollow(
        (EfID)effect, 0, &offset, &rotation, c[4], false, 0, 0, -1);
    object->m_moduleAccesser->getWorkManageModule().setInt(effectHandle, 0x10000005);
    soKineticEnergy* kinetic = object->m_moduleAccesser->getKineticModule().getEnergy(0);
    soKineticEnergy* energy = static_cast<soKineticEnergy*>(
        __dynamic_cast(kinetic, 0, lbl_27_data_457C0, lbl_27_data_CDF8, 1));
    float vy = strength * (float)sin(angle);
    float vx = facing * (strength * (float)cos(angle));
    Vec2f velocity(vx, vy);
    *reinterpret_cast<Vec2f*>(reinterpret_cast<char*>(energy) + 8) = velocity;
    unsigned long long speed = reinterpret_cast<Object_vptr_0*>(energy)->slot2();
    object->m_moduleAccesser->getCollisionAttackModule().setSpeed(reinterpret_cast<Vec2f*>(&speed));
    object->m_moduleAccesser->getWorkManageModule().setFloat(c[3], 0x11000001);

    if (special == 0) {
        if (c[4] == facing) {
            object->m_moduleAccesser->getGroundModule().setOffsetX(c[7], 0);
            object->m_moduleAccesser->getGroundModule().setShapeFlag(
                (soGroundShapeImpl::ShapeFlagId)4, true, 0);
        } else {
            object->m_moduleAccesser->getGroundModule().setOffsetX(c[8], 0);
            object->m_moduleAccesser->getGroundModule().setShapeFlag(
                (soGroundShapeImpl::ShapeFlagId)3, true, 0);
        }
        soMotionChangeParam motion;
        motion.m_kind = 0;
        motion.m_frame = c[3];
        motion.m_rate = c[4];
        motion._12 = 0;
        motion._13 = 0;
        motion._14 = 0;
        motion._15 = 0;
        object->m_moduleAccesser->getMotionModule().changeMotionRequest(&motion);
    } else {
        object->m_moduleAccesser->getGroundModule().setShapeFlag(
            (soGroundShapeImpl::ShapeFlagId)4, true, 0);
        object->m_moduleAccesser->getGroundModule().setShapeFlag(
            (soGroundShapeImpl::ShapeFlagId)3, true, 0);
        soMotionChangeParam motion;
        motion.m_kind = 1;
        motion.m_frame = c[3];
        motion.m_rate = c[4];
        motion._12 = 0;
        motion._13 = 0;
        motion._14 = 0;
        motion._15 = 0;
        object->m_moduleAccesser->getMotionModule().changeMotionRequest(&motion);
    }

    short attribute = 1;
    unsigned long long sumBits = reinterpret_cast<Object_vptr_0*>(&object->m_moduleAccesser->getKineticModule())->slot13(&attribute);
    Vec2f sum;
    __memcpy(&sum, &sumBits, sizeof(sum));
    float maximum;
    float current;
    float divisor;
    float result;
    float square = sum.m_x * sum.m_x + sum.m_y * sum.m_y;
    float magnitude;
    if ((float)(double)nw4r::ut::Abs(square) <= c[9])
        magnitude = c[3];
    else
        magnitude = square * rsqrtf(square);
    maximum = soValueAccesser::getConstantFloat(object->m_moduleAccesser, 0xFA0, 0);
    current = object->m_moduleAccesser->getWorkManageModule().getFloat(0x11000001);
    divisor = soValueAccesser::getConstantFloat(object->m_moduleAccesser, 0xFA1, 0);
    result = current + magnitude / divisor;
    if (result > maximum) result = maximum;
    if (result < c[10]) result = c[6];
    object->m_moduleAccesser->getWorkManageModule().setFloat(result, 0x11000001);
    object->updateNodeSRT();
}
