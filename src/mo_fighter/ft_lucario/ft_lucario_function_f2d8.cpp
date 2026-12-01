#include <math.h>
#include <mo_fighter/ft_dedede/ft_dedede_speed.h>
#include <so/so_module_accesser.h>
#include <so/so_value_accesser.h>

#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts on

// All instructions match. The two constant-pool relocations still name
// the compiler-generated .rodata pool instead of lbl_118_rodata_30.

namespace {

struct SpeedWords {
    int x;
    int y;
};

union SpeedValue {
    DededeSpeed vector;
    SpeedWords words;
};

class GroundTouchView {
    int padding[2];

public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4C();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5C();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6C();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7C();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8C();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual void slot9C();
    virtual void slotA0();
    virtual void slotA4();
    virtual void slotA8();
    virtual void slotAC();
    virtual void slotB0();
    virtual void slotB4();
    virtual void slotB8();
    virtual void slotBC();
    virtual void slotC0();
    virtual void slotC4();
    virtual void slotC8();
    virtual void slotCC();
    virtual void slotD0();
    virtual void slotD4();
    virtual void slotD8();
    virtual void slotDC();
    virtual void slotE0();
    virtual int isTouch(int, int);
    virtual void slotE8();
    virtual SpeedWords getTouchNormal(int, int);
};

class KineticSpeedView : public soNullable {
public:
    virtual void activate();
    virtual void deactivate();
    virtual void addEnergy(soKineticEnergy*, int, soKineticEnergy::AttributeFlag, short);
    virtual void eraseEnergy(int);
    virtual void eraseEnergyAll();
    virtual soKineticEnergy* getEnergy(int);
    virtual bool isContain(int);
    virtual void updateEnergy(soModuleAccesser*, soKineticEnergy::AttributeFlag);
    virtual void clearSpeedAll();
    virtual void suspendEnergyAll();
    virtual void resumeEnergyAll();
    virtual void unableEnergyAll();
    virtual SpeedWords getSumSpeed(const unsigned short&);
};

class EnergySpeedView : public soNullable, public soEnable, public soSuspendable {
public:
    virtual void updateEnergy(soModuleAccesser*);
    virtual SpeedWords getSpeed();
};

}

extern "C" {
extern const char lbl_118_data_620C[];
extern const char lbl_118_data_17B0[];

float fn_8003DDD0(const DededeSpeed*, const DededeSpeed*);
int fn_118_F6EC(float, soModuleAccesser*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
float fn_118_EDC4(const DededeSpeed*);
float fn_118_EE38(const DededeSpeed*, const DededeSpeed*);
DededeSpeed fn_118_100CC(float, float);
void fn_118_C3EC(void*, const Vec2f*);
}

static inline unsigned int checkAngle(soModuleAccesser* accesser, int touch, short flag) {
    GroundTouchView* ground = reinterpret_cast<GroundTouchView*>(
        accesser->m_enumerationStart->m_groundModule);
    SpeedValue normal;
    normal.words = ground->getTouchNormal(touch, 0);
    unsigned short kind = flag;
    KineticSpeedView* kinetic = reinterpret_cast<KineticSpeedView*>(
        accesser->m_enumerationStart->m_kineticModule);
    SpeedValue sum;
    sum.words = kinetic->getSumSpeed(kind);
    float angle = fn_8003DDD0(&normal.vector, &sum.vector);
    float threshold = soValueAccesser::getConstantFloat(accesser, 0xFBF, 0);
    return angle >= 0.01745329238474369f * (90.0f + threshold);
}

static inline int computeOffset(const SpeedValue& speed, DededeSpeed normal) {
    int speedAngle = (int)(32768.0f *
        ((float)atan2(speed.vector.y, speed.vector.x) / 3.1415927410125732f));
    int normalAngle = (int)(32768.0f *
        ((float)atan2(normal.y, normal.x) / 3.1415927410125732f));
    int delta = speedAngle - normalAngle;
    delta = (int)((unsigned int)delta << 16) >> 16;
    return delta >= 0 ? delta - 0x4000 : delta + 0x4000;
}

static inline void copyOutput(Vec2f& output, const DededeSpeed& result) {
    output.m_x = result.x;
    output.m_y = result.y;
}

extern "C" int fn_118_F2D8(int touch, int allow, float input, soModuleAccesser* accesser) {
    float literal;
    double bias;
    literal = 0.0f;
    literal = 1.5707963705062866f;
    literal = -1.0f;
    literal = 1.0f;
    literal = 3.1415927410125732f;
    literal = 6.2831854820251465f;
    literal = -3.1415927410125732f;
    literal = 0.05000000074505806f;
    literal = 10.0f;
    literal = 1.1920928955078125e-07f;
    literal = 0.01745329238474369f;
    literal = 1.1754943508222875e-38f;
    literal = 90.0f;
    literal = 32768.0f;
    bias = 4503601774854144.0;

    short castFlag = 1;
    GroundTouchView* ground = reinterpret_cast<GroundTouchView*>(
        accesser->m_enumerationStart->m_groundModule);
    if (ground->isTouch(touch, 0)) {
        if (checkAngle(accesser, touch, castFlag)) {
            if (allow && fn_118_F6EC(input, accesser)) {
                soWorkManageModule* work = accesser->m_enumerationStart->m_workManageModule;
                work->onFlag(0x22000014);
                work->setInt(0x68, 0x20000001);
            } else {
                soWorkManageModule* work = accesser->m_enumerationStart->m_workManageModule;
                work->onFlag(0x22000014);
                work->setInt(0x11D, 0x20000001);
            }
            return 1;
        }

        soKineticModule* kinetic = accesser->m_enumerationStart->m_kineticModule;
        EnergySpeedView* energy = static_cast<EnergySpeedView*>(__dynamic_cast(
            kinetic->getEnergy(3), 0, lbl_118_data_620C, lbl_118_data_17B0, castFlag));
        SpeedValue speed;
        speed.words = energy->getSpeed();
        if (fn_118_EDC4(&speed.vector) > 1.1920928955078125e-07f) {
            SpeedValue normal;
            normal.words = ground->getTouchNormal(touch, 0);
            if (fn_118_EE38(&speed.vector, &normal.vector) < 0.0f) {
                soWorkManageModule* work = accesser->m_enumerationStart->m_workManageModule;
                float limit = soValueAccesser::getConstantFloat(accesser, 0xFBE, 0);
                int offset = computeOffset(speed, normal.vector);
                float converted = (float)offset;
                float turn = 3.1415927410125732f * (converted / 32768.0f);
                float maxTurn = 0.01745329238474369f * limit;
                if (turn >= maxTurn) {
                    turn = -maxTurn;
                } else if (turn <= -maxTurn) {
                    turn = maxTurn;
                } else {
                    turn = -turn;
                }
                float angle = work->getFloat(0x21000005);
                float newAngle = angle + turn;
                work->setFloat(newAngle, 0x21000005);
                Vec2f output;
                copyOutput(output, fn_118_100CC(newAngle, fn_118_EDC4(&speed.vector)));
                fn_118_C3EC(reinterpret_cast<char*>(energy) + 8, &output);
            }
        }
    }
    return 0;
}
