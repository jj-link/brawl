#pragma force_active on
#pragma pool_data on
#pragma pool_fp_consts off
#pragma fp_constants off

#include <types.h>
#include <so/so_value_accesser.h>
#include <so/link/so_link_module_impl.h>
#include <so/work/so_work_manage_module_impl.h>
#include <ac/ac_anim_cmd_impl.h>

// The checker reports two relocation differences for the compiler-generated pool.
extern "C" const float lbl_27_rodata_C40[];
extern "C" char lbl_27_data_90D0[];

struct Argument {
    const acCmdArgConv* data;
    u8 null;

    Argument() : data(0), null(0) {}
    void setDataPtr(const acCmdArgConv* p) { data = p; }
    s32 getArgType() const { return null == 1 ? -1 : data->argType; }
    s32 getIntData() const { return null == 1 ? 0 : data->data; }
    bool getBoolData() const { return null == 1 ? false : data->data != 0; }
    f32 getFloatData() const {
        if (null == 1) return 0.0f;
        acCmdArg arg;
        arg.setDataPtr(data);
        return arg.getFloatData();
    }
};

struct Sub {
    virtual s32 isNull();
};

struct ArgList {
    virtual void slot0();
    virtual void slot1();
    virtual const acCmdArgConv* at(s32);
    virtual s32 size();
    virtual void slot4();
    virtual void slot5();
    virtual void advance();

    void shift() { advance(); }
    char data[12];

    Argument get(s32 i) {
        const acCmdArgConv* p = at(i);
        Argument arg;
        arg.setDataPtr(p);
        return arg;
    }
};

struct Command {
    virtual void slot0();
    virtual s8 group();
    virtual s8 type();
    virtual s32 count();
    virtual void slot4();
    virtual ArgList args();
    virtual u32 getArg(Argument*, s32);
};

struct Article {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual s32 id();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void configure(u32, u32);
    virtual void slot15();
    virtual void setValue(float, u32);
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
    virtual void hide();
};

struct ArticleList {
    virtual void slot0();
    virtual Article** at(s32);
    virtual void slot2();
    virtual s32 size();
};

struct LocalList {
    void* vtable;
    void* secondary;
    u32 flags;
    char storage[96];
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual Sub* slot3(u32, s32, s32);
    virtual void slot4(u32, u32, u32, s32);
    virtual void slot5(u32, u32, s32);
    virtual void slot6(u32, u32, u32);
    virtual void slot7(u32, f32);
    virtual void slot8(u32, f32);
    virtual void slot9(u32, u32, u32);
    virtual void slot10(u32, u32, u32);
    virtual void slot11(u32, u32, u32);
    virtual void slot12(u32, u32);
    virtual void slot13(Sub*);
    virtual void slot14();
    virtual void slot15(u32, s32);
    virtual void slot16(u32, u32);
    virtual void slot17();
    virtual s32 slot18(u32);
    virtual void slot19();
    virtual s32 slot20(u32);
    virtual void slot21();
    virtual void slot22();
    virtual u32 slot23(u32);
    virtual void slot24();
    virtual void slot25();
    virtual void slot26(LocalList*, s32, s32);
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
    virtual s32 slot42(s8);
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
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual void slot91();
    virtual void slot92();
    virtual void slot93();
    virtual void slot94();
    virtual void slot95();
    virtual void slot96();
    virtual void slot97();
    virtual void slot98();
    virtual void slot99();
    virtual void slot100();
    virtual void slot101();
    virtual void slot102();
    virtual void slot103();
    virtual void slot104();
    virtual void slot105();
    virtual void slot106();

    char pad[0x24];
    soModuleAccesser* accesser;
    ArticleList* articles;
};

extern "C" s32 fn_27_9536C(
    Object_vptr_0* self, Command* cmd, soModuleAccesser* acc
) {
    if (!self->slot42(cmd->group())) return 0;
    if (cmd->type() <= -1 || cmd->type() >= 21) return 0;

    switch (cmd->type()) {
    case 0:
    case 20: {
        Argument a;
        if (!cmd->getArg(&a, 0) || a.getArgType() != 0) return 1;
        u32 id = a.getIntData();
        bool flag = false;
        if (cmd->getArg(&a, 1) == 1 && a.getArgType() == 3)
            flag = a.getBoolData();
        if (cmd->type() == 20 && !self->slot20(id)) return 1;
        Sub* t = self->slot3(id, 0, flag);
        if (!t->isNull()) self->slot13(t);
        return 1;
    }
    case 14: {
        Argument a;
        if (!cmd->getArg(&a, 0)) return 1;
        u32 x = a.getIntData();
        if (!cmd->getArg(&a, 1)) return 1;
        u32 y = a.getIntData();
        soModuleAccesser* h = self->accesser;
        Sub* t = reinterpret_cast<Sub*>(
            h->getLinkModule().generateArticleLinkParents(x, y, h)
        );
        if (!t->isNull()) self->slot13(t);
        return 1;
    }
    case 1:
    case 9: {
        Argument a;
        if (!cmd->getArg(&a, 0)) return 1;
        u32 x = a.getIntData();
        if (cmd->type() == 9 && !self->slot18(x)) return 1;
        u32 y = 0;
        if (cmd->getArg(&a, 1) == 1) y = a.getIntData();
        self->slot5(x, y, 0);
        return 1;
    }
    case 2: {
        Argument a;
        if (!cmd->getArg(&a, 0) || a.getArgType() != 0) return 1;
        self->slot15(a.getIntData(), 0);
        return 1;
    }
    case 3: {
        Argument a;
        u32 x;
        if (cmd->getArg(&a, 0) == 1) {
            if (a.getArgType() == 0) x = a.getIntData();
            else if (a.getArgType() == 5)
                x = soValueAccesser::getValueInt(acc, a.getIntData(), 0);
        } else {
            return 1;
        }
        self->slot16(x, 0);
        return 1;
    }
    case 4: {
        Argument a;
        if (!cmd->getArg(&a, 0) || a.getArgType() != 0) return 1;
        u32 id = a.getIntData();
        u32 x = 0;
        if (cmd->getArg(&a, 1) == 1) {
            if (a.getArgType() == 0) x = a.getIntData();
            else if (a.getArgType() == 5)
                x = soValueAccesser::getValueInt(acc, a.getIntData(), 0);
        } else {
            return 1;
        }
        bool flag = false;
        if (cmd->getArg(&a, 2) == 1 && a.getArgType() == 3)
            flag = a.getBoolData();
        self->slot6(id, x, flag);
        return 1;
    }
    case 5: {
        ArgList list = cmd->args();
        const Argument& first = list.get(0);
        list.shift();
        const Argument& second = list.get(0);
        Argument a;
        u32 target = 0;
        if (cmd->getArg(&a, 2) == 1) target = a.getIntData();
        u32 id = first.getIntData();
        self->slot10(id, second.getBoolData(), target);
        return 1;
    }
    case 16: {
        ArgList list = cmd->args();
        const Argument& first = list.get(0);
        list.shift();
        const Argument& second = list.get(0);
        float f = 1.0f;
        if (cmd->count() >= 3) {
            Argument a;
            if (!cmd->getArg(&a, 2)) return 1;
            if (a.getArgType() == 1) f = a.getFloatData();
            else if (a.getArgType() == 5)
                f = soValueAccesser::getValueFloat(acc, a.getIntData(), 0);
            else return 1;
        }
        s32 id = first.getIntData();
        u32 value = second.getIntData();
        if (self->slot18(id)) {
            for (s32 i = 0; i < self->articles->size(); ++i) {
                if (*self->articles->at(i) &&
                    id == (*self->articles->at(i))->id())
                    (*self->articles->at(i))->setValue(f, value);
            }
        }
        return 1;
    }
    case 6: {
        ArgList list = cmd->args();
        const Argument& first = list.get(0);
        if (first.getArgType() != 0) return 1;
        list.shift();
        const Argument& second = list.get(0);
        if (second.getArgType() != 0) return 1;
        u32 id = first.getIntData();
        self->slot12(id, (u8)second.getIntData());
        return 1;
    }
    case 7:
    case 8: {
        Argument a;
        u32 id;
        if (cmd->getArg(&a, 0) == 1) {
            if (a.getArgType() == 0) id = a.getIntData();
            else if (a.getArgType() == 5)
                id = soValueAccesser::getValueInt(acc, a.getIntData(), 0);
        } else {
            return 1;
        }
        if (cmd->type() == 8 && !self->slot18(id)) return 1;
        u32 value;
        if (cmd->getArg(&a, 1) == 1) {
            if (a.getArgType() == 0) value = a.getIntData();
            else if (a.getArgType() == 5)
                value = soValueAccesser::getValueInt(acc, a.getIntData(), 0);
        } else {
            return 1;
        }
        u32 target = 0;
        Argument third;
        if (cmd->getArg(&third, 2) == 1) target = third.getIntData();
        self->slot9(id, value, target);
        return 1;
    }
    case 10: {
        Argument a;
        if (!cmd->getArg(&a, 0) || a.getArgType() != 0) return 1;
        u32 id = a.getIntData();
        if (cmd->type() == 8 && !self->slot18(id)) return 1;
        s32 x = -1;
        if (cmd->getArg(&a, 1) == 1) x = a.getIntData();
        u32 y = 0;
        if (cmd->getArg(&a, 2) == 1) y = a.getIntData();
        self->slot4(id, x, y, -1);
        return 1;
    }
    case 11: {
        Argument a;
        if (!cmd->getArg(&a, 0) || a.getArgType() != 0) return 1;
        u32 id = a.getIntData();
        float f = 0.0f;
        if (cmd->getArg(&a, 1) == 1) {
            if (a.getArgType() == 1) f = a.getFloatData();
            else if (a.getArgType() == 5)
                f = soValueAccesser::getValueFloat(acc, a.getIntData(), 0);
        } else {
            return 1;
        }
        self->slot7(id, f);
        return 1;
    }
    case 12: {
        Argument a;
        if (!cmd->getArg(&a, 0) || a.getArgType() != 0) return 1;
        u32 id = a.getIntData();
        float f = 0.0f;
        if (cmd->getArg(&a, 1) == 1) {
            if (a.getArgType() == 1) f = a.getFloatData();
            else if (a.getArgType() == 5)
                f = soValueAccesser::getValueFloat(acc, a.getIntData(), 0);
        } else {
            return 1;
        }
        self->slot8(id, f);
        return 1;
    }
    case 13: {
        ArgList list = cmd->args();
        Argument first = list.get(0);
        Argument second = list.get(1);
        u32 value = self->slot23(first.getIntData());
        acc->getWorkManageModule().setInt(value, second.getIntData());
        return 1;
    }
    case 15: {
        ArgList list = cmd->args();
        const Argument& first = list.get(0);
        list.shift();
        const Argument& second = list.get(0);
        list.shift();
        const Argument& third = list.get(0);
        u32 id = first.getIntData();
        u32 x = second.getIntData();
        u32 y = third.getIntData();
        if (self->slot18(id)) {
            LocalList result;
            result.vtable = lbl_27_data_90D0;
            result.secondary = lbl_27_data_90D0 + 0x48;
            result.flags &= 0x1fff;
            self->slot26(&result, id, 0);
            for (s32 i = 0;
                 i < ((s32)((result.flags << 12) & 0xfe000000) >> 26);
                 ++i) {
                (*reinterpret_cast<ArticleList*>(&result)->at(i))
                    ->configure(y, x);
            }
        }
        return 1;
    }
    case 17:
    case 18: {
        ArgList list = cmd->args();
        if (cmd->type() == 17)
            self->slot11(list.get(0).getIntData(), 1, 0);
        else
            self->slot11(list.get(0).getIntData(), 0, 0);
        return 1;
    }
    case 19: {
        ArgList list = cmd->args();
        s32 id = list.get(0).getIntData();
        for (s32 i = 0; i < self->articles->size(); ++i) {
            if (*self->articles->at(i) &&
                id == (*self->articles->at(i))->id())
                (*self->articles->at(i))->hide();
        }
        return 1;
    }
    }
    return 0;
}
