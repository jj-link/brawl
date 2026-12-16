#include <math.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <so/ground/so_ground_module_impl.h>
#include <so/so_value_accesser.h>

#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
#pragma force_active on

using nw4r::math::VEC2;
using nw4r::math::VEC3;

extern "C" {
extern const float lbl_27_rodata_1F80[];
VEC2 fn_27_89A90(VEC2* value, soModuleAccesser* accesser);
void fn_27_8A098(void* self, soModuleAccesser* accesser);
}

class Energy {
public:
    virtual void isNull();
    virtual void fn_27_15DC14();
    virtual VEC2 fn_27_8A624();
    virtual void fn_27_7FCF8();
    virtual void fn_27_8A60C();
    virtual void fn_27_15DA08();
    virtual void fn_27_8A554();
    virtual void fn_27_8A550();
    virtual void fn_27_8A378();
    virtual void fn_27_8A3AC();
    virtual void fn_27_8A3E0();
    virtual void fn_27_8A498();
    virtual void fn_27_8A600();
    virtual void fn_27_8A5F4();
    virtual void fn_27_15E688();
    virtual void fn_27_8A58C();

    char pad04[0x0c];
    VEC2 speed;
    VEC2 accel;
    char pad20[0x08];
    VEC2 limit;
    char pad30[0x02];
    bool active;
    char pad33;
    int kind;
    float lr;
    float angle;
    float scale;
    VEC2 previous;
    bool initialized;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void fn_27_14068();
    virtual void fn_27_140C0();
    virtual void fn_27_1412C();
    virtual void fn_27_14134();
    virtual void fn_27_14370();
    virtual float fn_27_14A28();
    virtual void fn_27_14A30();
    virtual void fn_27_14A38();
    virtual void fn_27_14A48();
    virtual void fn_27_14A68();
    virtual void fn_27_14AD8();
    virtual void fn_27_14A60();
    virtual void fn_27_14D08();
    virtual void fn_27_14EDC();
    virtual void fn_27_14D00();
    virtual void fn_27_14B80();
    virtual void fn_27_14B88();
    virtual void fn_27_16A70();
    virtual void fn_27_16AB8();
    virtual void fn_27_1CBB4();
    virtual void fn_27_14A20();
    virtual void fn_27_1CBAC();
    virtual void fn_27_1CBA4();
    virtual void fn_27_14B98();
    virtual void fn_27_14B90();
    virtual void fn_27_1CB88();
    virtual void fn_27_14CF8();
    virtual void fn_27_16778();
    virtual void fn_27_1688C();
    virtual void fn_27_1C2E4();
    virtual void fn_27_1BC08();
    virtual void fn_27_1BCF0();
    virtual void fn_27_16AE0();
    virtual void fn_27_15604();
    virtual void fn_27_16CA8();
    virtual void fn_27_16CB0();
    virtual void fn_27_1CB80();
    virtual void fn_27_16CB8();
    virtual void fn_27_16CC0();
    virtual void fn_27_16E88();
    virtual void fn_27_16FB4();
    virtual void fn_27_170A8();
    virtual void fn_27_171D0();
    virtual void fn_27_1CB6C();
    virtual void fn_27_1CB38();
    virtual void fn_27_17334();
    virtual void fn_27_17374();
    virtual void fn_27_173A8();
    virtual void fn_27_17444();
    virtual void fn_27_17518();
    virtual void fn_27_1754C();
    virtual void fn_27_17584();
    virtual void fn_27_175FC();
    virtual void fn_27_17674();
    virtual void fn_27_17A9C();
    virtual void fn_27_17688();
    virtual void fn_27_17970();
    virtual void fn_27_17AD0();
    virtual void fn_27_17B18();
    virtual void fn_27_17B94();
    virtual void fn_27_17C10();
    virtual void fn_27_17C90();
    virtual void fn_27_17D0C();
    virtual void fn_27_17D88();
    virtual void fn_27_17E00();
    virtual void fn_27_17E78();
    virtual VEC3 fn_27_18170();
    virtual void fn_27_1838C();
    virtual unsigned int fn_27_18C40();
    virtual VEC3 fn_27_1858C();
    virtual void fn_27_18628();
    virtual void fn_27_18834();
    virtual unsigned int fn_27_18C58();
    virtual VEC3 fn_27_18A34();
};

static inline VEC2 difference(const VEC2& left, const VEC2& right) {
    VEC2 result;
    result.x = left.x - right.x;
    result.y = left.y - right.y;
    return result;
}

static inline VEC2 initialDifference(const VEC2& left, const VEC2& right, Energy* self) {
    float x = left.x - right.x;
    float y = left.y - right.y;
    self->initialized = true;
    return VEC2(x, y);
}

static inline VEC2 negate(const VEC2& value) {
    const float y = value.y;
    const float x = value.x;
    return VEC2(-x, -y);
}

static inline Object_vptr_0* motionView(soModuleAccesser* accesser) {
    return reinterpret_cast<Object_vptr_0*>(accesser->m_enumerationStart->m_motionModule);
}

#pragma pool_data on
#pragma pool_fp_consts on

extern "C" void fn_27_15DC14(Energy* self, soModuleAccesser* accesser) {
    float y;
    float x;
    float c;
    float z;
    float targetY;
#define unlimited (-1.0f)
#define zero (0.0f)
#define one (1.0f)
#define radiansPerDegree (0.01745329238474369f)
#define stickDeadZone (0.5f)
    (void)-1.0f;
    VEC2 output(zero, zero);
    VEC2 value;
    VEC2 first;
    VEC2 second;
    VEC2 delta;
    VEC2 acceleration;
    VEC2 limit;
    unsigned int enabled;

    if (self->kind == 8)
        enabled = motionView(accesser)->fn_27_18C58();
    else
        enabled = motionView(accesser)->fn_27_18C40();

    self->active = true;

    if (enabled == 1) {
        unsigned int relative = 0;
        accesser->m_enumerationStart->m_motionModule->updateTransMoveSpeed();
        VEC3 motion = motionView(accesser)->fn_27_1858C();

        if (self->kind == 8) {
            accesser->m_enumerationStart->m_motionModule->update2ndTransMoveSpeed();
            motion = motionView(accesser)->fn_27_18A34();
        }

        LocalScale(motion, motion, self->scale);

        float facing;
        switch (self->kind) {
        case 0:
        case 1:
            self->initialized = false;
        case 5:
        case 7:
            facing = accesser->m_enumerationStart->m_postureModule->getLr();
            break;
        default:
            facing = self->lr;
            break;
        }

        if (zero != facing) {
            value.y = motion.y;
            value.x = motion.z * facing;
        } else {
            value.y = motion.y;
            value.x = motion.z;
        }

        switch (self->kind) {
        case 2:
        case 3:
            self->active = false;
        case 0:
        case 1: {
            limit.x = unlimited;
            limit.y = zero;
            self->limit = limit;
            break;
        }
        }

        switch (self->kind) {
        case 0:
            relative = 1;
            break;

        case 1: {
            const soModuleEnumeration* modules = accesser->m_enumerationStart;
            soMotionModule* motion1 = modules->m_motionModule;
            const float length = modules->m_workManageModule->getFloat(0x21000007);
            float rate = motion1->getRate();
            relative = 1;
            float multiplier = one / (rate / length);
            value.x *= multiplier;
            value.y *= multiplier;
            break;
        }

        case 2:
            value = fn_27_89A90(&value, accesser);
            relative = 1;
            break;

        case 3:
            relative = 1;
            break;

        case 4:
        case 8:
            self->active = false;
            break;

        case 5: {
            float a = self->angle;
            x = value.x;
            float c;
            float y = value.y;
            c = cos(a);
            float nextAngle = self->angle;
            float s = (float)sin(nextAngle);
            value.x = x * c - y * s;
            value.y = x * s + y * c;
            self->active = false;
            break;
        }

        case 7: {
            float stick = accesser->m_enumerationStart->m_controllerModule->getStickX();
            float threshold = accesser->m_enumerationStart->m_workManageModule->getFloat(0x21000005);
            float magnitude = (float)(double)nw4r::ut::Abs(stick);
            if (magnitude > threshold) {
                float angle;
                float factor = (magnitude - threshold) / (one - threshold);
                float amount =
                    factor * accesser->m_enumerationStart->m_workManageModule->getFloat(0x21000006);
                if (stick > zero)
                    angle = -(radiansPerDegree * amount);
                else
                    angle = radiansPerDegree * amount;
                float magnitude = (float)fabs(angle);
                float previousMagnitude = (float)fabs(self->angle);
                if (magnitude > previousMagnitude)
                    self->angle = angle;
            }
            float a = self->angle;
            float x = value.x;
            float c;
            float y = value.y;
            double cosine = cos(a);
            float nextAngle = self->angle;
            c = (float)cosine;
            float s = (float)sin(nextAngle);
            value.x = x * c - y * s;
            value.y = x * s + y * c;
            self->active = false;
            break;
        }

        case 6:
            value.x = zero;
            self->active = false;
            break;

        case 9:
        case 10:
        case 11: {
            Vec3f ground = accesser->m_enumerationStart->m_groundModule->getCliffPos(0);
            VEC3 offset = motionView(accesser)->fn_27_18170();
            Vec3f position = accesser->m_enumerationStart->m_postureModule->getPos();
            y = ground.m_y + offset.y;
            z = position.m_z;
            float lr = accesser->m_enumerationStart->m_postureModule->getLr();
            VEC3 target(ground.m_x + offset.z * lr, y, z);
            value.x = target.x - position.m_x;
            value.y = target.y - position.m_y;
            if (self->kind == 9) {
                int frames = accesser->m_enumerationStart->m_workManageModule->getInt(0x20000000);
                float multiplier = one / (float)(frames + 1);
                value.x *= multiplier;
                value.y *= multiplier;
            }
            break;
        }

        case 12: {
            value.x = zero;
            float stick = accesser->m_enumerationStart->m_controllerModule->getStickY();
            if ((float)(double)nw4r::ut::Abs(stick) < stickDeadZone) {
                value.y = zero;
            } else if (stick > zero) {
                value.y =
                    soValueAccesser::getConstantFloat(
                        accesser, 0xc0e, 0);
                value.y *= accesser->m_enumerationStart->m_motionModule->getRate();
            } else {
                value.y =
                    -soValueAccesser::getConstantFloat(
                        accesser, 0xc0f, 0);
                value.y *= accesser->m_enumerationStart->m_motionModule->getRate();
            }
            break;
        }

        case 13: {
            float y0 = accesser->m_enumerationStart->m_workManageModule->getFloat(0x21000007);
            float x0 = accesser->m_enumerationStart->m_workManageModule->getFloat(0x21000006);
            first.x = x0;
            first.y = y0;
            float y1 = accesser->m_enumerationStart->m_workManageModule->getFloat(0x21000009);
            float x1 = accesser->m_enumerationStart->m_workManageModule->getFloat(0x21000008);
            second.x = x1;
            second.y = y1;
            VEC3 offset = motionView(accesser)->fn_27_18170();
            targetY = first.y + offset.y;
            float lr = accesser->m_enumerationStart->m_postureModule->getLr();
            VEC3 target(first.x + offset.z * lr, targetY, zero);
            value.x = zero;
            value.y = target.y - second.y;
            accesser->m_enumerationStart->m_workManageModule->addFloat(value.y, 0x21000009);
            break;
        }
        }

        output = value;
        acceleration.x = unlimited;
        acceleration.y = unlimited;

        if (relative == 1) {
            if (!self->initialized) {
                delta = initialDifference(value, self->fn_27_8A624(), self);
            } else if (zero == output.x && zero == self->previous.x) {
                acceleration.x = acceleration.y = delta.x = delta.y = zero;
            } else {
                delta = difference(value, self->previous);
            }
        } else {
            if (!self->initialized) {
                delta = initialDifference(value, self->fn_27_8A624(), self);
            } else {
                delta = difference(value, self->previous);
            }
        }

        self->speed = delta;
        self->accel = acceleration;
    } else {
        switch (self->kind) {
        case 0:
        case 1:
        case 2:
        case 3: {
            float limit =
                soValueAccesser::getConstantFloat(
                    accesser, 0xbc2, 0);
            self->limit = VEC2(limit, zero);
            self->speed = VEC2(zero, zero);
            break;
        }
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 13:
            self->speed = VEC2(zero, zero);
            break;
        case 12: {
            self->speed = negate(self->fn_27_8A624());
            break;
        }
        }
        self->accel = VEC2(zero, zero);
    }

    fn_27_8A098(self, accesser);
    self->previous = output;
    self->active = true;
}
