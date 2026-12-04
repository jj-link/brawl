#include <types.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>
#include <so/so_external_value_accesser.h>
#include <nw4r/math/math_arithmetic.h>

#pragma force_active on
#pragma fp_contract off

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, long);
float rsqrtf__Ff(float);
float getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
    void*, u32, u32);
void fn_27_89D08(int, soModuleAccesser*, int, Vec2f*, Vec3f*);
void fn_27_15CF90(void*);
void fn_27_15CF5C(void*);
extern const char lbl_27_data_8CE38[];
extern const char lbl_27_data_248[];
extern const float lbl_27_rodata_78A0[];
}

namespace {

inline void applyVelocity(int kind, soModuleAccesser* accesser, const Vec2f& velocity, Vec3f* rotation) {
    fn_27_89D08(kind, accesser, 0, const_cast<Vec2f*>(&velocity), rotation);
}

inline void addOffset(Vec2f& direction, const Vec2f& offset) {
    direction.m_x += offset.m_x;
    direction.m_y += offset.m_y;
}

inline void subtractAndCopy(Vec2f& out, Vec2f& difference, const Vec2f& lhs, const Vec2f& rhs) {
    Vec2f result;
    result.m_x = lhs.m_x - rhs.m_x;
    result.m_y = lhs.m_y - rhs.m_y;
    Vec2f::copy(difference, result);
    Vec2f::copy(out, result);
}

inline bool finiteFloat(float value) {
    bool result = true;
    if (((*(u32*)&value >> 23) & 0xFF) == 0xFF)
        result = false;
    return result;
}

inline bool validVector(const Vec2f& value) {
    bool result = finiteFloat(value.m_x);
    if (result) {
        result = finiteFloat(value.m_y);
    }
    return result;
}

inline bool nearZero(float value, const float* k) {
    bool result = false;
    if ((float)(double)nw4r::math::FAbs(value) < k[8])
        result = true;
    return result;
}

inline unsigned int zeroVector(const Vec2f& value, const float* k) {
    unsigned int result = 0;
    if (nearZero(value.m_x, k)) {
        if (nearZero(value.m_y, k))
            result = true;
    }
    return result;
}

struct Pad3C {
    unsigned char pad[0x3C];
};

class TargetInterface : public Pad3C {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51();
    virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55();
    virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63();
    virtual void s64(); virtual void s65(); virtual void s66(); virtual void s67();
    virtual void s68(); virtual void s69(); virtual void s70(); virtual void s71();
    virtual void s72(); virtual void s73(); virtual void s74(); virtual void s75();
    virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(); virtual void s81(); virtual void s82(); virtual void s83();
    virtual void s84(); virtual void s85(); virtual void s86(); virtual void s87();
    virtual void s88(); virtual void s89(); virtual void s90(); virtual void s91();
    virtual void s92(); virtual void s93(); virtual void s94(); virtual void s95();
    virtual void s96(); virtual void s97(); virtual void s98(); virtual void s99();
    virtual void s100(); virtual void s101(); virtual void s102(); virtual void s103();
    virtual void s104(); virtual void s105(); virtual void s106(); virtual void s107();
    virtual void s108(); virtual void s109(); virtual void s110(); virtual void s111();
    virtual void s112(); virtual void s113(); virtual void s114(); virtual void s115();
    virtual void s116(); virtual void s117(); virtual void s118(); virtual void s119();
    virtual void s120(); virtual void s121(); virtual void s122(); virtual void s123();
    virtual void s124(); virtual void s125(); virtual void s126(); virtual void s127();
    virtual void s128(); virtual void s129(); virtual void s130(); virtual void s131();
    virtual void s132(); virtual void s133(); virtual void s134(); virtual void s135();
    virtual void s136(); virtual void s137(); virtual void s138(); virtual void s139();
    virtual void s140(); virtual void s141(); virtual void s142(); virtual void s143();
    virtual void s144(); virtual void s145(); virtual void s146(); virtual void s147();
    virtual void s148(); virtual void s149(); virtual void s150(); virtual void s151();
    virtual StageObject* getTarget();
};

class PositionModule {
public:
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual Vec3f getPosition();
};

struct ModuleHolder {
    unsigned char pad[0x0C];
    PositionModule* module;
};

struct AccesserTail {
    unsigned char pad[0xD8];
    ModuleHolder* holder;
};

struct Output {
    unsigned char pad[0x7C];
    float x;
    float y;
    unsigned char pad2[0x1C];
};

struct RotationScratch {
    float x;
    float y;
    float z;
};

struct RotationSmall {
    float x;
    float y;
    float z;
};

}

extern "C" void fn_27_34726C(
    void*, Output* output, void*, soModuleAccesser* accesser) {
    const float* k = lbl_27_rodata_78A0;

    TargetInterface* target = (TargetInterface*)__dynamic_cast(
        *(void**)((char*)accesser + 8), 0x3C,
        lbl_27_data_8CE38, lbl_27_data_248, 0);
    if (target == 0) {
        return;
    }

    StageObject* object = target->getTarget();
    if (object == 0) {
        return;
    }

    Vec3f position = soExternalValueAccesser::getPos(object);
    Vec2f pos;
    Vec2f direction;
    Vec2f difference;
    pos.m_x = position.m_x;
    pos.m_y = position.m_y;
    Vec3f base = ((AccesserTail*)accesser)->holder->module->getPosition();
    RotationScratch firstRotation;
    RotationSmall secondRotation;
    Vec2f base2;
    base2.m_x = base.m_x;
    base2.m_y = base.m_y;
    subtractAndCopy(direction, difference, pos, base2);
    float length = k[2];

    if (!validVector(direction) || zeroVector(direction, k) == 1) {
        Vec2f fallback;
        fallback.m_x = k[9];
        fallback.m_y = k[2];
        direction = fallback;
    } else {
        float squared = direction.m_x * direction.m_x +
                        direction.m_y * direction.m_y;
        length = (float)(double)nw4r::math::FAbs(squared) <= k[10]
            ? k[2]
            : squared * rsqrtf__Ff(squared);

        float yOffset =
            getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
                accesser, 0xFCA, 0);
        float xOffset =
            getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
                accesser, 0xFC9, 0) * soExternalValueAccesser::getLr(object);

        addOffset(direction, Vec2f(xOffset, yOffset));

        float squared2 = direction.m_x * direction.m_x +
                         direction.m_y * direction.m_y;
        float length2 = (float)(double)nw4r::math::FAbs(squared2) <= k[10]
            ? k[2]
            : squared2 * rsqrtf__Ff(squared2);
        direction.m_x /= length2;
        direction.m_y /= length2;
    }

    float scale =
        length / getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
                     accesser, 0xFC4, 0);
    float magnitude =
        scale + getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
                    accesser, 0xFC3, 0);

    direction.m_x *= magnitude;
    direction.m_y *= magnitude;
    firstRotation.x = k[2];
    firstRotation.y = k[2];
    firstRotation.z = k[2];
    applyVelocity(2, accesser, Vec2f(direction.m_x, k[2]), (Vec3f*)&firstRotation);

    void* selected = (char*)output + 0xA0;
    getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
        accesser, 0xFC7, 0);
    fn_27_15CF90(selected);
    getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
        accesser, 0xFC8, 0);
    fn_27_15CF5C(selected);

    float verticalSpeed = direction.m_y;
    secondRotation.x = k[2];
    secondRotation.y = k[2];
    secondRotation.z = k[2];
    applyVelocity(1, accesser, Vec2f(k[2], verticalSpeed), (Vec3f*)&secondRotation);

    output->x =
        getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
            accesser, 0xFC5, 0);
    output->y =
        getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
            accesser, 0xFC6, 0);
}
