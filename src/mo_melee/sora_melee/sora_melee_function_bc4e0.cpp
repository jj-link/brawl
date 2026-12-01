#include <types.h>
#include <ac/ac_anim_cmd_impl.h>
#include <mt/mt_vector.h>
#include <so/so_value_accesser.h>

#pragma force_active on

struct Arg {
    const acCmdArgConv* data;
    u8 null;

    Arg() : data(0), null(0) {}
    Arg(const acCmdArgConv* value) : data(value), null(0) {}

    s32 type() const { return null == 1 ? -1 : data->argType; }
    s32 value() const { return null == 1 ? 0 : data->data; }
    bool boolean() const { return null == 1 ? false : data->data != 0; }

    f32 fixed() const {
        return null == 1 ? 0.0f : static_cast<f32>(data->data) / 60000.0f;
    }
};

class ListBase {
public:
    virtual void slot0();
    virtual void slot1();
    virtual const acCmdArgConv* at(s32) const;
    virtual s32 size() const;

};

class List : public ListBase {
public:
    char data[12];
};

inline s32 listSize(const ListBase& list) {
    return list.size();
}

inline Arg listArg(const ListBase& list, s32 index) {
    Arg arg(list.at(index));
    return arg;
}

class Command {
public:
    virtual void slot0();
    virtual s8 group();
    virtual s8 type();
    virtual void slot3();
    virtual void slot4();
    virtual List args();
    virtual bool getArg(Arg*, s32);
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6(s32, s32, s32, s32);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12(s32, s32, s32, s32);
    virtual void slot13();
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
    virtual void slot29(f32, f32, f32, s32);
    virtual void slot30(Vec3f*, f32, f32, f32, s32);
    virtual void slot31(f32, f32, s32);
    virtual void slot32(s32);
    virtual void slot33();
    virtual void slot34(s32);
    virtual void slot35(s32, f32, s32);
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39(s32, f32, s32);
    virtual void slot40(s32, f32, s32);
    virtual void slot41(bool, s32);
    virtual void slot42();
    virtual void slot43(s32, s32);
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49(bool, u8);
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56(u8, f32, f32);
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual bool slot78(s8);
};

#define FETCH_ARG(arg, index)                                          \
    Arg arg;                                                           \
    if (!command->getArg(&arg, index))                                 \
        return true

#define READ_FIXED(arg, result)                                        \
    if (arg.type() == 1)                                               \
        result = arg.fixed();                                          \
    else if (arg.type() == 5)                                          \
        result = soValueAccesser::getValueFloat(accesser, arg.value(), 0);\
    else                                                               \
        return true

#define READ_INT(arg, result)                                          \
    if (arg.type() == 0)                                               \
        result = arg.value();                                          \
    else if (arg.type() == 5)                                          \
        result = soValueAccesser::getValueInt(accesser, arg.value(), 0);\
    else                                                               \
        return true

#define V4 fc
#define V7 fc
#define V2A l2a
#define V2B l2b
#define V12 l12
extern "C" bool fn_27_BC4E0(
    Object_vptr_0* self, Command* command, soModuleAccesser* accesser)
{
    (void)0.0f;
    (void)0.01745329238474369f;
    (void)-1.0f;
    (void)90.0f;
    (void)60000.0f;
    (void)1.0f;

    f32 fc;
    f32 fb;
    f32 fa;

    if (!self->slot78(command->group()))
        return false;
    if (command->type() <= -1 || command->type() >= 18)
        return false;

    switch (command->type()) {
    case 0: {
        FETCH_ARG(arg0, 0);
        s32 count = command->args().size();
        s32 second = 0;
        s32 fourth = 0;
        s32 first;
        s32 third = -1;

        READ_INT(arg0, first);

        if (count > 1) {
            FETCH_ARG(arg1, 1);
            second = arg1.value();
            if (count > 2) {
                FETCH_ARG(arg2, 2);
                if (arg2.type() == 0)
                    third = arg2.value();
                else
                    return true;
                if (count > 3) {
                    FETCH_ARG(arg3, 3);
                    fourth = arg3.value();
                }
            }
        }
        self->slot12(first, third, fourth, second);
        return true;
    }
    case 1: {
        s32 fourth = 0;
        FETCH_ARG(arg0, 0);
        READ_FIXED(arg0, fa);
        FETCH_ARG(arg1, 1);
        READ_FIXED(arg1, fb);

        fc = 1.0f;
        if (command->args().size() > 2) {
            FETCH_ARG(arg2, 2);
            READ_FIXED(arg2, fc);
            if (command->args().size() > 3) {
                FETCH_ARG(arg3, 3);
                fourth = arg3.value();
            }
        }
        self->slot29(fa, fb, fc, fourth);
        return true;
    }
    case 14: {
        Vec3f values;
        values.m_x = 0.0f;
        values.m_y = 0.0f;
        values.m_z = 0.0f;
        s32 sixth = 0;

        FETCH_ARG(arg0, 0);
        if (arg0.type() == 1)
            values.m_x = arg0.fixed();
        else
            return true;

        FETCH_ARG(arg1, 1);
        if (arg1.type() == 1)
            values.m_y = arg1.fixed();
        else
            return true;

        FETCH_ARG(arg2, 2);
        READ_FIXED(arg2, fb);
        FETCH_ARG(arg3, 3);
        READ_FIXED(arg3, fa);

        fc = 1.0f;
        if (command->args().size() > 4) {
            FETCH_ARG(arg4, 4);
            READ_FIXED(arg4, fc);
            if (command->args().size() > 5) {
                FETCH_ARG(arg5, 5);
                sixth = arg5.value();
            }
        }
        self->slot30(&values, fb, fa, fc, sixth);
        return true;
    }
    case 2: {
        f32 l2a;
        f32 l2b;
        s32 third = 0;
        V2A = 90.0f;
        V2B = 0.0f;
        if (command->args().size() > 0) {
            FETCH_ARG(arg0, 0);
            READ_FIXED(arg0, V2A);
            if (command->args().size() > 1) {
                FETCH_ARG(arg1, 1);
                READ_FIXED(arg1, V2B);
                if (command->args().size() > 2) {
                    FETCH_ARG(arg2, 2);
                    third = arg2.value();
                }
            }
        }
        self->slot31(V2A, V2B, third);
        return true;
    }
    case 3: {
        s32 value = 0;
        if (command->args().size() > 0) {
            FETCH_ARG(arg0, 0);
            value = arg0.value();
        }
        self->slot32(value);
        return true;
    }
    case 4: {
        f32 l4;
        s32 first;
        FETCH_ARG(arg0, 0);
        READ_INT(arg0, first);

        FETCH_ARG(arg1, 1);
        READ_FIXED(arg1, V4);
        s32 third = 0;
        if (command->args().size() > 2) {
            FETCH_ARG(arg2, 2);
            third = arg2.value();
        }
        self->slot39(first, V4, third);
        return true;
    }
    case 5: {
        s32 value = 0;
        if (command->args().size() > 0) {
            FETCH_ARG(arg0, 0);
            value = arg0.value();
        }
        self->slot35(0, 0.0f, value);
        return true;
    }
    case 6: {
        s32 first;
        s32 second = 0;
        if (command->args().size() < 1)
            return true;

        FETCH_ARG(arg0, 0);
        READ_INT(arg0, first);
        if (command->args().size() > 1) {
            FETCH_ARG(arg1, 1);
            second = arg1.value();
        }
        self->slot35(first, 0.0f, second);
        return true;
    }
    case 7: {
        f32 l7;
        s32 second = 0;
        FETCH_ARG(arg0, 0);
        if (arg0.type() == 1)
            V7 = static_cast<f32>(arg0.value());
        else if (arg0.type() == 5)
            V7 = soValueAccesser::getValueFloat(accesser, arg0.value(), 0);
        else
            return true;

        if (command->args().size() > 1) {
            FETCH_ARG(arg1, 1);
            second = arg1.value();
        }
        self->slot35(0, V7, second);
        return true;
    }
    case 8: {
        List list = command->args();
        Arg arg0 = listArg(list, 0);
        s32 first;
        if (arg0.type() == 5)
            first = soValueAccesser::getValueInt(accesser, arg0.value(), 0);
        else
            first = arg0.value();

        s32 second = 0;
        if (listSize(list) >= 2) {
            Arg arg1 = listArg(list, 1);
            if (arg1.type() == 5)
                second = soValueAccesser::getValueInt(accesser, arg1.value(), 0);
            else
                second = arg0.value();
        }
        self->slot6(first, second, 0, 0);
        return true;
    }
    case 9: {
        Arg arg0;
        if (command->getArg(&arg0, 0) == true) {
            if (arg0.type() != 3)
                return true;
        } else {
            return true;
        }
        s32 second = 0;
        if (command->args().size() > 1) {
            FETCH_ARG(arg1, 1);
            second = arg1.value();
        }
        self->slot41(arg0.boolean(), second);
        return true;
    }
    case 15: {
        Arg arg0;
        if (command->getArg(&arg0, 0) == true) {
            if (arg0.type() != 3)
                return true;
        } else {
            return true;
        }
        self->slot49(arg0.boolean(), 0xff);
        return true;
    }
    case 16: {
        Arg arg0;
        if (command->getArg(&arg0, 0) == true) {
            if (arg0.type() != 3)
                return true;
        } else {
            return true;
        }
        FETCH_ARG(arg1, 1);
        bool enabled = arg0.boolean();
        self->slot49(enabled, static_cast<u8>(arg1.value()));
        return true;
    }
    case 17: {
        u8 id = 0xff;
        if (command->args().size() > 0) {
            FETCH_ARG(arg0, 0);
            id = static_cast<u8>(arg0.value());
        }
        self->slot56(id, 90.0f, 0.0f);
        return true;
    }
    case 10:
        self->slot28();
        return true;
    case 11: {
        FETCH_ARG(arg0, 0);
        s32 second = 0;
        if (command->args().size() > 1) {
            FETCH_ARG(arg1, 1);
            second = arg1.value();
        }
        self->slot43(arg0.value(), second);
        return true;
    }
    case 12: {
        FETCH_ARG(arg0, 0);
        s32 first;
        READ_INT(arg0, first);

        f32 l12;
        s32 third = 0;
        V12 = 1.0f;
        if (command->args().size() > 1) {
            FETCH_ARG(arg1, 1);
            READ_FIXED(arg1, V12);
            if (command->args().size() > 2) {
                FETCH_ARG(arg2, 2);
                third = arg2.value();
            }
        }
        self->slot40(first, V12, third);
        return true;
    }
    case 13: {
        s32 value = 0;
        if (command->args().size() > 0) {
            FETCH_ARG(arg0, 0);
            value = arg0.value();
        }
        self->slot34(value);
        return true;
    }
    }

    return false;
}

#undef READ_INT
#undef READ_FIXED
#undef FETCH_ARG
