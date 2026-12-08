#include <ft/ft_common_data_accesser.h>
#include <so/so_module_accesser.h>
#include <nw4r/ut/ut_algorithm.h>
#include <math.h>

#pragma force_active on
#define MASK1 static_cast<grCollStatus::TouchMask>(1)
#define MASK2 static_cast<grCollStatus::TouchMask>(2)
#define MASK4 static_cast<grCollStatus::TouchMask>(4)

#pragma scheduling off
#pragma optimize_for_size on
#pragma inline all
#pragma pool_data on
#pragma pool_fp_consts on

struct NessTransitionVector {
    float x;
    float y;
};

extern "C" {
extern const unsigned char lbl_101_data_884C[];
extern const unsigned char lbl_101_data_3890[];
extern const float lbl_101_rodata_58[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
float fn_101_BD7C(float, float);
float fn_101_129F0(const Vec2f*);
NessTransitionVector fn_101_12A08(const Vec2f*, float);
Vec2f* fn_101_FE5C(Vec2f*, const Vec2f*);
float fn_8003DDD0(const Vec2f*, const Vec2f*);
void fn_8003DC00(Vec2f*, const Vec2f*);
void fn_8003DC64(Vec2f*, float, const Vec2f*);
float rsqrtf__Ff(float);
}

inline void reflectSpeedInner(
    Vec2f& speed, const Vec2f& input, float two, float dot)
{
    speed = speed - *reinterpret_cast<Vec2f*>(
        &fn_101_12A08(
            reinterpret_cast<const Vec2f*>(
                &fn_101_12A08(&input, two)),
            dot));
}

inline void reflectSpeed(
    Vec2f& speed, const Vec2f& input, float two, float dot)
{
    reflectSpeedInner(speed, input, two, dot);
}

extern "C" void fn_101_12104(void*, soModuleAccesser* accesser)
{
    (void) 0.0f;
    (void) 57.295780181884766f;
    (void) 0.01745329238474369f;
    (void) 90.0f;
    (void) 1.5707963705062866f;
    (void) 2.0f;
    (void) 6.2831854820251465f;
    (void) 3.1415927410125732f;
    (void) 1.1754943508222875e-38f;
    (void) 9.999999747378752e-05f;

#define zero (0.0f)
#define radiansToDegrees (57.295780181884766f)
#define degreesToRadians (0.01745329238474369f)
#define rightAngleDegrees (90.0f)
#define halfPi (1.5707963705062866f)
#define two (2.0f)
#define twoPi (6.2831854820251465f)
#define pi (3.1415927410125732f)
#define minSquare (1.1754943508222875e-38f)
#define minSpeed (9.999999747378752e-05f)
    soWorkManageModule& work =
        *accesser->m_enumerationStart->m_workManageModule;
    soSituationModule& situation =
        *accesser->m_enumerationStart->m_situationModule;
    soKineticModule& kinetic =
        *accesser->m_enumerationStart->m_kineticModule;
    soStatusModule& status =
        *accesser->m_enumerationStart->m_statusModule;
    soPostureModule& posture =
        *accesser->m_enumerationStart->m_postureModule;
    soGroundModule& ground =
        *accesser->m_enumerationStart->m_groundModule;

    ftData* data = g_ftCommonDataAccesser.getData(static_cast<ftKind>(10));
    const unsigned char* parameters =
        *reinterpret_cast<const unsigned char**>(
            reinterpret_cast<unsigned char*>(data) + 0x84);

    soKineticEnergy* energy = static_cast<soKineticEnergy*>(
        __dynamic_cast(kinetic.getEnergy(3), 0,
                       lbl_101_data_884C, lbl_101_data_3890, 1));

    unsigned int state = 0;
    float angle;
    float targetAngle;
    float square;
    Vec2f speed;
    Vec2f::copy(speed, energy->getSpeed());
    Vec2f direction;
    fn_8003DC00(&direction, &speed);
    Vec2f input;

    if (situation.isSituationChanged()) {
        if (!situation.getKind()) {
            input = ground.getTouchNormal(
                static_cast<grCollStatus::TouchMask>(8), 0);
            if (fn_8003DDD0(&direction, &input) >
                degreesToRadians * (rightAngleDegrees +
                    *reinterpret_cast<const float*>(parameters + 0x28))) {
                status.changeStatusRequest(0x4A, accesser);
                return;
            }

            ground.setCorrect(
                static_cast<soGroundShapeImpl::CorrectKind>(1), 0);
            kinetic.changeKinetic(0x67, accesser);
        } else {
            if (ground.isTouch(static_cast<grCollStatus::TouchMask>(4), 0)) {
                state = 4;
            } else if (ground.isTouch(
                           static_cast<grCollStatus::TouchMask>(2), 0)) {
                state = 2;
            }

            if (state != 0) {
                status.changeStatusRequest(0x11B, accesser);
                return;
            }

            ground.setCorrect(
                static_cast<soGroundShapeImpl::CorrectKind>(5), 0);
            kinetic.changeKinetic(0x68, accesser);
        }
    }

    if (!situation.getKind()) {
        if (ground.isTouch(static_cast<grCollStatus::TouchMask>(1), 0)) {
            state = 1;
        } else if (ground.isTouch(
                       static_cast<grCollStatus::TouchMask>(4), 0)) {
            state = 4;
        } else if (ground.isTouch(
                       static_cast<grCollStatus::TouchMask>(2), 0)) {
            state = 2;
        }

        if (state != 0) {
            status.changeStatusRequest(0x4A, accesser);
        } else {
            input = ground.getTouchNormal(
                static_cast<grCollStatus::TouchMask>(8), 0);

            angle = fn_101_BD7C(input.m_y, input.m_x) - halfPi;
            square = fn_101_129F0(&speed);
            float scale = square * rsqrtf__Ff(square);
            int sign = speed.m_x < zero ? -1 : 1;

            speed.m_x = scale * static_cast<float>(sign);
            speed.m_y = zero;
            fn_8003DC64(&speed, angle, &speed);

            *reinterpret_cast<Vec2f*>(
                reinterpret_cast<char*>(energy) + 8) = speed;
        }
    } else {
        if (ground.isTouch(static_cast<grCollStatus::TouchMask>(1), 0)) {
            if ((state = 1) != 0) {
                input = ground.getTouchNormal(MASK1, 0);
            }
        } else if (ground.isTouch(
                       static_cast<grCollStatus::TouchMask>(4), 0)) {
            if ((state = 4) != 0) {
                input = ground.getTouchNormal(MASK4, 0);
            }
        } else if (ground.isTouch(
                       static_cast<grCollStatus::TouchMask>(2), 0)) {
            if ((state = 2) != 0) {
                input = ground.getTouchNormal(MASK2, 0);
            }
        }

        if (state != 0) {
            if (fn_8003DDD0(&direction, &input) >
                degreesToRadians * (rightAngleDegrees +
                    *reinterpret_cast<const float*>(parameters + 0x28))) {
                float dot =
                    input.m_x * speed.m_x + input.m_y * speed.m_y;

                reflectSpeed(speed, input, two, dot);

                fn_101_FE5C(
                    reinterpret_cast<Vec2f*>(
                        reinterpret_cast<char*>(energy) + 8),
                    &speed);
                status.changeStatusRequest(0x11D, accesser);
            } else if (state == 4 || state == 2) {
                angle = fn_101_BD7C(input.m_y, input.m_x);

                while (angle < zero) {
                    angle += twoPi;
                }
                while (angle > twoPi) {
                    angle -= twoPi;
                }

                targetAngle = work.getFloat(0x21000004);
                while (targetAngle < zero) {
                    targetAngle += twoPi;
                }
                while (targetAngle > twoPi) {
                    targetAngle -= twoPi;
                }

                if (state == 4) {
                    float compare = pi + targetAngle;
                    while (compare < zero) {
                        compare += twoPi;
                    }
                    while (compare > twoPi) {
                        compare -= twoPi;
                    }

                    if (compare - angle < zero) {
                        angle += halfPi;
                    } else {
                        angle -= halfPi;
                    }
                } else {
                    float compare = pi + angle;
                    while (compare < zero) {
                        compare += twoPi;
                    }
                    while (compare > twoPi) {
                        compare -= twoPi;
                    }

                    if (targetAngle - compare < zero) {
                        angle += halfPi;
                    } else {
                        angle -= halfPi;
                    }
                }

                fn_8003DC64(&speed, angle - targetAngle, &speed);
                fn_101_FE5C(
                    reinterpret_cast<Vec2f*>(
                        reinterpret_cast<char*>(energy) + 8),
                    &speed);
                kinetic.changeKinetic(0x68, accesser);
                work.setFloat(targetAngle, 0x21000004);
            }
        }
    }

    if (status.isCollisionAttackOccer()) {
        Vec2f current;
        Vec2f::copy(current, energy->getSpeed());

        square = fn_101_129F0(&current);
        float magnitude;
        if (static_cast<float>(
                static_cast<double>(nw4r::ut::Abs(square))) <= minSquare) {
            magnitude = zero;
        } else {
            magnitude = square * rsqrtf__Ff(square);
        }

        float heading = fn_101_BD7C(
            current.m_y, current.m_x * posture.getLr());
        angle = magnitude -
            *reinterpret_cast<const float*>(parameters + 0x20);
        if (angle < minSpeed) {
            angle = minSpeed;
        }

        targetAngle = cos(heading);
        current.m_x = angle * targetAngle * posture.getLr();
        current.m_y = angle * static_cast<float>(sin(heading));

        fn_101_FE5C(
            reinterpret_cast<Vec2f*>(
                reinterpret_cast<char*>(energy) + 8),
            &current);
    }
}
