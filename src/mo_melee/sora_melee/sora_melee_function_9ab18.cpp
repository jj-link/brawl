#include <types.h>
#include <ac/ac_anim_cmd_impl.h>
#include <ec/ec_mgr.h>
#include <ec/ec_trace_mgr.h>
#include <mt/mt_vector.h>
#include <so/effect/so_effect_screen.h>
#include <so/so_value_accesser.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8(s32, s32, Vec3f*, Vec3f*, Vec3f*, Vec3f*, f32, bool, u32);
    virtual void slot9();
    virtual void slot10();
    virtual void slot11(s32, s32, Vec3f*, Vec3f*, f32, bool, u32, s32, s32);
    virtual void slot12(s32, s32, f32, u32, s32);
    virtual void slot13(s32);
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20(s32);
    virtual void slot21(s32);
    virtual void slot22();
    virtual void slot23();
    virtual void slot24(s32, bool, bool);
    virtual void slot25(s32, s32, s32, s32, Vec3f*, Vec3f*, u32, s32, s32, Vec3f*, Vec3f*, f32, u8, u8, f32);
    virtual void slot26();
    virtual void slot27(s32, s32);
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
    virtual void slot38(s32, f32);
    virtual void slot39(s32);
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
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual s32 slot62(s32, s32);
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
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual bool slot82(s8);

    u8 padding04[0x40];
    soModuleAccesser* owner;
    u32 groupId;
    u8 padding4C[0xD8];
    soEffectScreen screen;
    u8 padding125[0x10];
    u8 paused : 1;
    u8 : 1;
    u8 commandPaused : 1;
};

struct SurfaceEffects {
    u8 padding00[0x0C];
    u8 hasFirst;
    s32 first;
    u8 padding14[0x10];
    u8 hasSecond;
    s32 second;
    u8 padding2C[0x10];
    u8 hasThird;
    s32 third;
};

extern "C" {
extern u8* lbl_27_bss_5668;
extern s32 notifyEventAnimCmd__14soEffectScreenFPC9acAnimCmdP16soModuleAccesser(
    soEffectScreen*, const acAnimCmd*, soModuleAccesser*);
SurfaceEffects* fn_27_227F8C(u8*, s32);
ecMgr* fn_27_97E60();
void fn_80060B1C(ecMgr*, u32, u32);
void fn_80060BB8(ecMgr*, u32, u32);
void fn_80060E20(ecMgr*, u32, u32, bool, bool, s32);
}

class EffectArgList {
public:
    virtual bool isNull() const;
    virtual const acCmdArgConv& at(s32);
    virtual const acCmdArgConv& at(s32) const;
    virtual s32 size() const;
    virtual bool isEmpty() const;
    virtual void slot5();
    virtual void shift();

private:
    u8 data[12];
};

class EffectCommand {
public:
    virtual bool isNull() const;
    virtual s8 getGroup() const;
    virtual s8 getType() const;
    virtual s32 getArgNum() const;
    virtual u8 getOption() const;
    virtual EffectArgList getArgList();
};

class EffectArgument {
    const acCmdArgConv* m_data;
    u8 m_isNull;

public:
    EffectArgument(const acCmdArgConv* data) : m_data(data), m_isNull(0) {}

    s32 getArgType() const { return m_isNull == 1 ? -1 : m_data->argType; }
    s32 getIntData() const { return m_isNull == 1 ? 0 : m_data->data; }
    f32 getFloatData() const { return m_isNull == 1 ? 0.0f : m_data->data / 60000.0f; }
    bool getBoolData() const { return m_isNull == 1 ? false : m_data->data != 0; }
};

static inline EffectArgument getArgument(const EffectArgList& args, s32 index) {
    return EffectArgument(&args.at(index));
}

static inline bool applyEffectOption(Object_vptr_0* self, s32 effect, const EffectArgList& args) {
    EffectArgument option = getArgument(args, 1);
    if (option.getArgType() == 3) {
        option = getArgument(args, 1);
    } else {
        return true;
    }
    self->slot24(effect, option.getBoolData(), true);
    return true;
}

static inline bool readEffectOption(const EffectArgList& args, EffectArgument& option) {
    if (option.getArgType() != 3) {
        return false;
    }
    option = getArgument(args, 1);
    return true;
}

static inline s32 getSurface(soModuleAccesser* acc) {
    return acc->getGroundModule().getTouchMaterialType(
        static_cast<grCollStatus::TouchMask>(8), 0);
}

static inline void advance(EffectArgList& args) {
    args.shift();
}

static inline bool empty(const EffectArgList& args) {
    return args.isEmpty();
}

static inline s32 argumentCount(const EffectArgList& args) {
    return args.size();
}

#define NEXT(a) advance(args); a = getArgument(args, 0)
#define READ_FLOAT(out, arg)                                                \
    if ((arg).getArgType() == 1) {                                          \
        (out) = (arg).getFloatData();                                       \
    } else if ((arg).getArgType() == 5) {                                   \
        (out) = soValueAccesser::getValueFloat(acc, (arg).getIntData(), 0);   \
    } else {                                                               \
        return true;                                                       \
    }

#define READ_FLOAT_NEXT(out, arg)                                           \
    if ((arg).getArgType() == 1) {                                          \
        (out) = (arg).getFloatData();                                       \
        NEXT(arg);                                                         \
    } else if ((arg).getArgType() == 5) {                                   \
        (out) = soValueAccesser::getValueFloat(acc, (arg).getIntData(), 0);   \
        NEXT(arg);                                                         \
    } else {                                                               \
        return true;                                                       \
    }

extern "C" bool fn_27_9AB18(Object_vptr_0* self, EffectCommand* cmd, soModuleAccesser* acc) {
    f32 literal;
    literal = 1.0f;
    literal = 0.0f;
    literal = 1.1754943508222875e-38f;
    literal = 9.999999747378752e-6f;
    literal = 0.5f;
    literal = 0.01745329238474369f;
    literal = 1.5707963705062866f;
    literal = 3.1415927410125732f;
    literal = 180.0f;
    literal = 1.2999999523162842f;
    literal = 1.7000000476837158f;
    literal = 1.5f;
    literal = 0.699999988079071f;
    literal = 0.30000001192092896f;
    literal = 0.20000000298023224f;
    literal = 1.7999999523162842f;
    literal = 60000.0f;

    if (!self->slot82(cmd->getGroup())) {
        return false;
    }
    if (cmd->getType() <= -1 || cmd->getType() >= 33) {
        return false;
    }
    f64 bias = 4503601774854144.0;
    s32 type = cmd->getType();
    switch (type) {
    case 0:
    case 26:
    case 27:
    case 28: {
        bool flip;
        EffectArgList args = cmd->getArgList();
        EffectArgument arg = getArgument(args, 0);
        s32 effectId = arg.getIntData();
        NEXT(arg);
        s32 nodeId = arg.getIntData();

        Vec3f position, rotation, positionRange, rotationRange;
        NEXT(arg);
        READ_FLOAT_NEXT(position.m_x, arg);
        READ_FLOAT_NEXT(position.m_y, arg);
        READ_FLOAT_NEXT(position.m_z, arg);
        rotation.m_x = arg.getFloatData();
        NEXT(arg); rotation.m_y = arg.getFloatData();
        NEXT(arg); rotation.m_z = arg.getFloatData();
        NEXT(arg);
        f32 scale;
        READ_FLOAT_NEXT(scale, arg);
        positionRange.m_x = arg.getFloatData();
        NEXT(arg); positionRange.m_y = arg.getFloatData();
        NEXT(arg); positionRange.m_z = arg.getFloatData();
        NEXT(arg); rotationRange.m_x = arg.getFloatData();
        NEXT(arg); rotationRange.m_y = arg.getFloatData();
        NEXT(arg); rotationRange.m_z = arg.getFloatData();
        NEXT(arg);
        flip = arg.getBoolData();

        if (type == 26) {
            s32 material = getSurface(acc);
            if (material != 0) {
                SurfaceEffects* effects = fn_27_227F8C(lbl_27_bss_5668 + 0xF8, material);
                self->slot8(effects->first, nodeId, &position, &rotation,
                            &positionRange, &rotationRange, scale, flip, 0);
                if (!effects->hasFirst) {
                    effectId = 0;
                }
            }
        } else if (type == 27) {
            s32 material = getSurface(acc);
            if (material != 0) {
                SurfaceEffects* effects = fn_27_227F8C(lbl_27_bss_5668 + 0xF8, material);
                self->slot8(effects->second, nodeId, &position, &rotation,
                            &positionRange, &rotationRange, scale, flip, 0);
                if (!effects->hasSecond) {
                    effectId = 0;
                }
            }
        } else if (type == 28) {
            s32 material = getSurface(acc);
            if (material != 0) {
                SurfaceEffects* effects = fn_27_227F8C(lbl_27_bss_5668 + 0xF8, material);
                self->slot8(effects->third, nodeId, &position, &rotation,
                            &positionRange, &rotationRange, scale, flip, 0);
                if (!effects->hasThird) {
                    effectId = 0;
                }
            }
        }
        self->slot8(effectId, nodeId, &position, &rotation,
                    &positionRange, &rotationRange, scale, flip, 0);
        return true;
    }
    case 8:
    case 14:
    case 15: {
        EffectArgList args = cmd->getArgList();
        EffectArgument arg = getArgument(args, 0);
        f32 scale;
        f32 multiplier = 0.0f;
        s32 effectId = arg.getIntData();
        NEXT(arg);
        u32 nodeId;
        if (type == 8 || type == 15) {
            nodeId = acc->getModelModule().getNodeId(reinterpret_cast<const char*>(arg.getIntData()));
            NEXT(arg);
            if (nodeId == -1) {
                return true;
            }
        } else {
            nodeId = arg.getIntData();
            NEXT(arg);
        }

        Vec3f position, rotation, positionRange, rotationRange;
        READ_FLOAT_NEXT(position.m_x, arg);
        READ_FLOAT_NEXT(position.m_y, arg);
        READ_FLOAT_NEXT(position.m_z, arg);
        rotation.m_x = arg.getFloatData();
        NEXT(arg); rotation.m_y = arg.getFloatData();
        NEXT(arg); rotation.m_z = arg.getFloatData();
        NEXT(arg);
        READ_FLOAT_NEXT(scale, arg);
        if (static_cast<u32>(type - 14) <= 1) {
            multiplier = arg.getFloatData();
            NEXT(arg);
        }
        positionRange.m_x = arg.getFloatData();
        NEXT(arg); positionRange.m_y = arg.getFloatData();
        NEXT(arg); positionRange.m_z = arg.getFloatData();
        NEXT(arg); rotationRange.m_x = arg.getFloatData();
        NEXT(arg); rotationRange.m_y = arg.getFloatData();
        NEXT(arg); rotationRange.m_z = arg.getFloatData();
        NEXT(arg);
        bool flip = arg.getBoolData();
        if (static_cast<u32>(type - 14) <= 1) {
            NEXT(arg);
            f32 value;
            READ_FLOAT(value, arg);
            if (0.0f != multiplier) {
                f32 extraScale = multiplier * value;
                scale += extraScale;
            }
        }
        self->slot8(effectId, nodeId, &position, &rotation,
                    &positionRange, &rotationRange, scale, flip, 0);
        return true;
    }
    case 1:
    case 2:
    case 9:
    case 10:
    case 16:
    case 17:
    case 18:
    case 19:
    case 25: {
        bool flip;
        EffectArgList args = cmd->getArgList();
        EffectArgument arg = getArgument(args, 0);
        f32 scale;
        f32 multiplier = 0.0f;
        s32 effectId = arg.getIntData();
        NEXT(arg);
        u32 nodeId;
        if (type == 9 || type == 10 || static_cast<u32>(type - 18) <= 1) {
            nodeId = acc->getModelModule().getNodeId(reinterpret_cast<const char*>(arg.getIntData()));
            NEXT(arg);
            if (nodeId == -1) {
                return true;
            }
        } else {
            nodeId = arg.getIntData();
            NEXT(arg);
        }

        Vec3f position, rotation;
        READ_FLOAT_NEXT(position.m_x, arg);
        READ_FLOAT_NEXT(position.m_y, arg);
        READ_FLOAT_NEXT(position.m_z, arg);
        rotation.m_x = arg.getFloatData();
        NEXT(arg); rotation.m_y = arg.getFloatData();
        NEXT(arg); rotation.m_z = arg.getFloatData();
        NEXT(arg);
        READ_FLOAT_NEXT(scale, arg);
        if (static_cast<u32>(type - 16) <= 3) {
            multiplier = arg.getFloatData();
            NEXT(arg);
        }
        flip = arg.getBoolData();
        if (static_cast<u32>(type - 16) <= 3) {
            NEXT(arg);
            f32 value;
            READ_FLOAT(value, arg);
            if (0.0f != multiplier) {
                f32 extraScale = multiplier * value;
                scale += extraScale;
            }
        }

        s32 effectOffset = 0;
        s32 handle = -1;
        advance(args);
        if (!empty(args)) {
            EffectArgument offsetArg = getArgument(args, 0);
            if (offsetArg.getArgType() == 0) {
                effectOffset = offsetArg.getIntData();
            } else if (offsetArg.getArgType() == 5) {
                effectOffset = soValueAccesser::getValueInt(acc, offsetArg.getIntData(), 0);
            }
            advance(args);
            if (!empty(args)) {
                EffectArgument handleArg = getArgument(args, 0);
                if (handleArg.getArgType() == 0) {
                    handle = handleArg.getIntData();
                } else if (handleArg.getArgType() == 5) {
                    handle = soValueAccesser::getValueInt(acc, handleArg.getIntData(), 0);
                }
            }
        }

        u32 flags = type == 25 ? 0 : 2;
        if (flip == 1) {
            flags |= 1;
        }
        bool follow = false;
        if (type == 2 || type == 10 || type == 17 || type == 19) follow = true;
        self->slot11(effectId, nodeId, &position, &rotation, scale, follow,
                     flags, effectOffset, handle);
        return true;
    }
    case 3:
    case 4: {
        bool follow;
        EffectArgList args = cmd->getArgList();
        EffectArgument arg = getArgument(args, 0);
        u32 texture1;
        u32 texture2;
        u32 node1;
        u32 node2;
        s32 effectId;
        u32 effectNode;
        u32 width;
        u32 mode;
        f32 rate;
        rate = 1.0f;
        width = 0;
        mode = 0;
        texture1 = arg.getIntData();
        NEXT(arg);
        texture2 = arg.getIntData();
        NEXT(arg);
        node1 = arg.getIntData();
        Vec3f start, end, position, rotation;
        NEXT(arg); start.m_x = arg.getFloatData();
        NEXT(arg); start.m_y = arg.getFloatData();
        NEXT(arg); start.m_z = arg.getFloatData();
        NEXT(arg);
        node2 = arg.getIntData();
        NEXT(arg); end.m_x = arg.getFloatData();
        NEXT(arg); end.m_y = arg.getFloatData();
        NEXT(arg); end.m_z = arg.getFloatData();
        NEXT(arg);
        follow = arg.getBoolData();
        NEXT(arg);
        effectId = arg.getIntData();
        NEXT(arg);
        effectNode = arg.getIntData();
        NEXT(arg); position.m_x = arg.getFloatData();
        NEXT(arg); position.m_y = arg.getFloatData();
        NEXT(arg); position.m_z = arg.getFloatData();
        NEXT(arg); rotation.m_x = arg.getFloatData();
        NEXT(arg); rotation.m_y = arg.getFloatData();
        NEXT(arg); rotation.m_z = arg.getFloatData();
        NEXT(arg);
        f32 scale = arg.getFloatData();
        if (type == 4) {
            NEXT(arg); width = static_cast<u8>(arg.getIntData());
            NEXT(arg); mode = static_cast<u8>(arg.getIntData());
            NEXT(arg); rate = arg.getFloatData();
        }

        u32 flags = 2;
        if (follow == true) {
            flags |= 1;
        }
        self->slot25(node1, node2, texture1, texture2, &start, &end, flags,
                     effectId, effectNode, &position, &rotation, scale, width, mode, rate);
        return true;
    }
    case 5: {
        EffectArgList args = cmd->getArgList();
        self->slot27(0, getArgument(args, 0).getIntData());
        return true;
    }
    case 6:
        if (!self->paused) {
            fn_80060B1C(g_ecMgr, self->groupId | 2, 0xFFFF02);
            reinterpret_cast<ecTraceMgr*>(reinterpret_cast<u8*>(fn_27_97E60()) + 0x98)
                ->pauseGroup(true, self->groupId | 2, 0xFFFFFFFF);
            self->paused = 1;
        }
        self->commandPaused = 1;
        return true;
    case 7:
        if (!self->owner->getStopModule().isStop() &&
            self->paused == 1) {
            fn_80060BB8(g_ecMgr, self->groupId | 2, 0xFFFF02);
            reinterpret_cast<ecTraceMgr*>(reinterpret_cast<u8*>(fn_27_97E60()) + 0x98)
                ->pauseGroup(false, self->groupId | 2, 0xFFFFFFFF);
            self->paused = 0;
        }
        self->commandPaused = 0;
        return true;
    case 11:
    case 12: {
        EffectArgList args = cmd->getArgList();
        u32 index = getArgument(args, 0).getIntData();
        u32 effectId = getArgument(args, 1).getIntData();
        u32 nodeId;
        if (type == 12) {
            soModelModule& model = acc->getModelModule();
            nodeId = model.getNodeId(reinterpret_cast<const char*>(getArgument(args, 2).getIntData()));
            if (nodeId == -1) {
                return true;
            }
        } else {
            nodeId = getArgument(args, 2).getIntData();
        }
        f32 scale = getArgument(args, 3).getFloatData();
        u32 flags = 2;
        if (getArgument(args, 4).getBoolData() == true) {
            flags |= 1;
        }
        self->slot12(effectId, nodeId, scale, flags, index);
        return true;
    }
    case 13: {
        EffectArgList args = cmd->getArgList();
        s32 index = getArgument(args, 0).getIntData();
        if (index == -1) {
            self->slot14();
        } else {
            self->slot13(index);
        }
        return true;
    }
    case 20: {
        EffectArgList args = cmd->getArgList();
        s32 effect = getArgument(args, 0).getIntData();
        EffectArgument option = getArgument(args, 1);
        bool enabled;
        if (option.getArgType() == 3) {
            enabled = getArgument(args, 1).getBoolData();
        } else {
            return true;
        }
        self->slot24(effect, enabled, true);
        return true;
    }
    case 21: {
        EffectArgList args = cmd->getArgList();
        s32 effect = getArgument(args, 0).getIntData();
        bool immediate = getArgument(args, 1).getBoolData();
        bool children = getArgument(args, 2).getBoolData();
        if (argumentCount(args) == 4) {
            EffectArgument offsetArg = getArgument(args, 3);
            if (offsetArg.getArgType() == 0) {
                effect += offsetArg.getIntData();
            } else if (offsetArg.getArgType() == 5) {
                effect += soValueAccesser::getValueInt(acc, offsetArg.getIntData(), 0);
            }
        }
        fn_80060E20(g_ecMgr, self->groupId, 0xFFFF00, immediate, children, effect);
        return true;
    }
    case 22: {
        EffectArgList args = cmd->getArgList();
        EffectArgument arg = getArgument(args, 0);
        s32 id;
        if (arg.getArgType() == 5) {
            id = soValueAccesser::getValueInt(acc, arg.getIntData(), 0);
        } else {
            return true;
        }
        self->slot20(id);
        return true;
    }
    case 29: {
        EffectArgList args = cmd->getArgList();
        self->slot21(getArgument(args, 0).getIntData());
        return true;
    }
    case 30: {
        EffectArgList args = cmd->getArgList();
        s32 index = getArgument(args, 0).getIntData();
        f32 time = 0.0f;
        if (cmd->getArgNum() > 1) {
            time = getArgument(args, 1).getFloatData();
        }
        self->slot38(index, time);
        return true;
    }
    case 31: {
        EffectArgList args = cmd->getArgList();
        self->slot39(getArgument(args, 0).getIntData());
        return true;
    }
    case 32:
        self->slot40();
        return true;
    default:
        return notifyEventAnimCmd__14soEffectScreenFPC9acAnimCmdP16soModuleAccesser(
            &self->screen, reinterpret_cast<acAnimCmd*>(cmd), acc) == 1;
    }
}

#undef READ_FLOAT_NEXT
#undef READ_FLOAT
#undef NEXT
