#include <types.h>
#include <so/so_value_accesser.h>
#include <cm/cm_camera_controller.h>
#include <ac/ac_anim_cmd_impl.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>
#include <so/posture/so_posture_module_simple.h>

#pragma force_active on

struct AnimValueRef {
    const acCmdArgConv* value;
    u8 null;

    AnimValueRef(const acCmdArgConv* p) : value(p), null(false) {}

    int getType() const {
        return null == 1 ? -1 : value->argType;
    }

    int getInt() const {
        return null == 1 ? 0 : value->data;
    }

    int getBool() const {
        if (null == 1)
            return 0;
        return value->data != 0;
    }

    float getFloat() const {
        return null == 1 ? 0.0f : (float)value->data / 60000.0f;
    }
};

inline float getAnimFloat(AnimValueRef value) {
    return value.getFloat();
}

struct AnimArgsBase {
    virtual void slot0();
    virtual void slot1();
    virtual const acCmdArgConv* at(int) const;
    virtual s32 size() const;
};

struct AnimArgs : AnimArgsBase {
    char data[12];

    AnimValueRef get(int index) const {
        AnimValueRef result(at(index));
        return result;
    }
};

struct AnimCommand {
    virtual void slot0();
    virtual signed char group();
    virtual signed char type();
    virtual int count();
    virtual void slot4();
    virtual AnimArgs args();
    virtual unsigned int getArg(AnimValueRef*, int);
};

struct Rect {
    float left;
    float right;
    float top;
    float bottom;
};

class AnimOwner {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void reset();
    virtual void slot9();
    virtual void slot10();
    virtual void setFlag(unsigned int);
    virtual void setFlagAndValue(unsigned int, int);
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void setMode(int);
    virtual void setPosition(Vec3f*, bool);
    virtual void setRectangle(Rect*, bool);
    virtual void slot19();
    virtual void clear(int);
    virtual void setEffect(int, int, float, Vec2f);
    virtual void perform();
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
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual int accepts(signed char);

    char pad[12];
    soModuleAccesser* access;
};

extern "C" unsigned int fn_27_B4AEC(
    AnimOwner*, AnimCommand*, soModuleAccesser*, int);
extern "C" void fn_8009D250(CameraController*);
extern "C" void fn_8009D2B0(CameraController*);

extern "C" int fn_27_B3A60(
    AnimOwner* self, AnimCommand* command, soModuleAccesser* access, int arg)
{
    (void)0.0f;
    (void)1.1754943508222875e-38f;
    (void)0.00001f;
    (void)-1.7655553502577244e-38f;
    (void)3.501983642578125f;
    (void)60000.0f;
    (void)1.0f;
    (void)0.01745329238474369f;
    (void)4503601774854144.0;

    if (!self->accepts(command->group()))
        return 0;

    if (command->type() <= -1 || command->type() >= 14)
        return 0;

    if (fn_27_B4AEC(self, command, access, arg) == 1)
        return 1;

    switch (command->type()) {
    case 1:
        self->setMode(0);
        return 1;

    case 2: {
        const AnimArgs args = command->args();
        Vec3f position;
        position.m_x = 0.0f;
        position.m_y = 0.0f;
        position.m_z = 0.0f;
        position.m_x = args.get(0).getFloat();
        position.m_y = getAnimFloat(args.get(1));
        if (static_cast<const AnimArgsBase&>(args).size() >= 3)
            position.m_z = args.get(2).getFloat();

        unsigned int useFacing = 1;
        if (static_cast<const AnimArgsBase&>(args).size() >= 4)
            useFacing = args.get(3).getBool();

        if (useFacing == 1) {
            int sign = self->access->m_enumerationStart->m_postureModule->getLr() < 0.0f
                ? -1 : 1;
            position.m_x *= (float)sign;
        }

        self->setPosition(&position, false);
        return 1;
    }

    case 3: {
        const AnimArgs args = command->args();
        Rect rectangle;
        rectangle.left = args.get(1).getFloat();
        rectangle.right = args.get(0).getFloat();
        rectangle.top = args.get(2).getFloat();
        rectangle.bottom = args.get(3).getFloat();
        self->setRectangle(&rectangle, false);
        return 1;
    }

    case 4: {
        int effectArg = 0;
        AnimValueRef first(0);
        command->getArg(&first, 0);

        if (first.getType() == 5)
            access = reinterpret_cast<soModuleAccesser*>(
                soValueAccesser::getValueInt(access, first.getInt(), 0));
        else
            access = reinterpret_cast<soModuleAccesser*>(first.getInt());

        AnimValueRef secondArg(0);
        if (command->getArg(&secondArg, 1) == 1 &&
            secondArg.getType() == 0)
            effectArg = secondArg.getInt();

        float scale = 1.0f;
        AnimValueRef scaleArg(0);
        if (command->getArg(&scaleArg, 2) == 1 &&
            scaleArg.getType() == 1)
            scale = scaleArg.getFloat();

        Vec2f angles;
        angles.m_x = 0.0f;
        angles.m_y = 0.0f;
        if (command->count() > 3) {
            AnimValueRef xArg(0);
            if (command->getArg(&xArg, 3) == 1 &&
                xArg.getType() == 1)
                angles.m_x = 0.01745329238474369f * xArg.getFloat();

            AnimValueRef yArg(0);
            if (command->getArg(&yArg, 4) == 1 &&
                yArg.getType() == 1)
                angles.m_y = 0.01745329238474369f * yArg.getFloat();
        }

        self->setEffect(reinterpret_cast<int>(access), effectArg, scale, angles);
        return 1;
    }

    case 6: {
        const AnimArgs args = command->args();
        int flag = args.get(0).getBool();
        arg = -1;

        if (args.size() > 1) {
            if (args.get(1).getType() == 5)
                arg = soValueAccesser::getValueInt(
                    access, args.get(1).getInt(), 0);
            else if (args.get(1).getType() == 0)
                arg = args.get(1).getInt();
            else
                return 1;
        }

        self->setFlagAndValue(flag, arg);
        return 1;
    }

    case 7: {
        AnimValueRef value(0);
        command->getArg(&value, 0);
        if (value.getType() != 3)
            return 1;
        self->setFlag(value.getBool());
        return 1;
    }

    case 8:
        self->perform();
        return 1;

    case 9:
        self->reset();
        return 1;

    case 11:
        if (CameraController::getInstance())
            fn_8009D250(CameraController::getInstance());
        return 1;

    case 12:
        if (CameraController::getInstance())
            fn_8009D2B0(CameraController::getInstance());
        return 1;

    case 13:
        self->clear(0);
        return 1;
    }

    return 0;
}
