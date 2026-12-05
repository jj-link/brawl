// 99.3% match. Remaining differences: stack slots of the GXColor copies in the id == -1 and
// isValid branches, and the 1-byte handle temporaries (the compiler's own pool symbol @NNNN is
// emitted where the original references lbl_27_rodata_CB8).
#include <so/so_value_accesser.h>
#include <ef/ef_screen.h>
#include <ef/ef_screen_handle.h>

#pragma force_active on

struct ArgData {
    int type;
    unsigned long data;
};

struct Arg {
    const ArgData* p;
    unsigned char null;

    Arg(const ArgData* q) : p(q), null(0) {}
    int type() const { return null == 1 ? -1 : p->type; }
    unsigned long value() const { return null == 1 ? 0 : p->data; }
};

struct List {
    virtual void v0();
    virtual void v1();
    virtual const ArgData* at(int) const;
    virtual int size() const;
    char data[12];

    Arg get(int i) const {
        Arg a(at(i));
        return a;
    }
};

struct Cmd {
    virtual void v0();
    virtual signed char group();
    virtual signed char type();
    virtual int count();
    virtual void v4();
    virtual List args();
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
};

struct Class_2A280_base { char pad[0xe8]; };
class Class_2A280 : public Class_2A280_base {
public:
    virtual void fn_27_12A344();
    virtual void fn_27_5D92C();
    virtual void fn_27_5D930();
};

struct Class_1E0A8_base { char pad[0xf8]; };
class Class_1E0A8 : public Class_1E0A8_base {
public:
    virtual void fn_27_E6C88();
    virtual void fn_27_E640C();
    virtual void fn_27_E641C();
};

struct HandleStore {
    virtual void v0();
    virtual efScreenHandle* get(int);
};

struct Screen {
    HandleStore* handles;
};

struct HandleArgument {
    unsigned char value;
    unsigned char padding[3];
};

extern float lbl_27_rodata_CB0;
extern f64 lbl_27_rodata_CB8;
extern "C" void fn_8005E3C8(efScreen*, const unsigned char*, float);
extern "C" void fn_8005E344(efScreen*, const unsigned char*, GXColor*, float);

extern "C" bool notifyEventAnimCmd__14soEffectScreenFPC9acAnimCmdP16soModuleAccesser(
    Screen* self, Cmd* cmd, soModuleAccesser* acc)
{
        unsigned int id;
        int time;
    switch (cmd->type()) {
    case 23: {
        const List args = cmd->args();
        int id = args.get(0).value();
        int time;

        if (args.get(1).type() == 5)
            time = soValueAccesser::getValueInt(acc, args.get(1).value(), 0);
        else
            time = args.get(1).value();

        GXColor color = {
            args.get(2).value(),
            args.get(3).value(),
            args.get(4).value(),
            args.get(5).value()
        };

        int kind = 6;
        if (cmd->count() > 6)
            kind = args.get(6).value();

        int alpha = 128;
        if (cmd->count() > 7)
            alpha = args.get(7).value();

        GXColor invalidCopy;
        GXColor validCopy;
        GXColor immediateCopy;
        HandleArgument validHandle;
        HandleArgument immediateHandle;
        if (id == -1) {
            *reinterpret_cast<unsigned int*>(&immediateCopy) = *reinterpret_cast<const unsigned int*>(&color);
            immediateHandle.value = (unsigned long)g_efScreen->requestFill(
                lbl_27_rodata_CB0, kind, (unsigned char)alpha, &immediateCopy) >> 24;
            fn_8005E3C8(g_efScreen, &immediateHandle.value, (float)time);
        } else if (self->handles->get(id)->isValid() == 1) {
            validHandle.value = *reinterpret_cast<const unsigned char*>(self->handles->get(id));
            *reinterpret_cast<unsigned int*>(&validCopy) = *reinterpret_cast<const unsigned int*>(&color);
            fn_8005E344(g_efScreen, &validHandle.value, &validCopy, (float)time);
        } else {
            *reinterpret_cast<unsigned int*>(&invalidCopy) = *reinterpret_cast<const unsigned int*>(&color);
            unsigned char result = (unsigned long)g_efScreen->requestFill(
                (float)time, kind, (unsigned char)alpha, &invalidCopy) >> 24;
            *(unsigned char*)self->handles->get(id) = result;
        }
        return true;
    }

    case 24: {
        const List args = cmd->args();
        id = args.get(0).value();
        time = args.get(1).value();

        if (self->handles->get(id)->isValid() == 1) {
            HandleArgument handleValue;
            handleValue.value = *reinterpret_cast<const unsigned char*>(self->handles->get(id));
            fn_8005E3C8(g_efScreen, &handleValue.value, (float)time);
            efScreenHandle* handle = self->handles->get(id);
            *(signed char*)handle = -1;
        }
        return true;
    }

    default:
        return false;
    }
}
