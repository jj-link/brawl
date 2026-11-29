#include <types.h>
#include <wn/wn_em_simple.h>
#include <em/wnem/wn_em_report.h>
#include <ac/ac_anim_cmd_impl.h>
#pragma force_active on

struct InnerPrefix {
    char pad[0x3c];
};

struct InnerView : InnerPrefix {
    virtual void slot8();
    virtual void slotc();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1c();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2c();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3c();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4c();
    virtual void slot50();
    virtual void slot54();
    virtual void slot58();
    virtual void slot5c();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6c();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7c();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8c();
    virtual void slot90();
    virtual void slot94();
    virtual void slot98();
    virtual void slot9c();
    virtual void slota0();
    virtual void slota4();
    virtual void slota8();
    virtual void slotac();
    virtual void slotb0();
    virtual void slotb4();
    virtual void slotb8();
    virtual void slotbc();
    virtual void slotc0();
    virtual void slotc4();
    virtual void slotc8();
    virtual void slotcc();
    virtual void slotd0();
    virtual void slotd4();
    virtual void slotd8();
    virtual void slotdc();
    virtual void slote0();
    virtual void slote4();
    virtual void slote8();
    virtual void slotec();
    virtual void slotf0();
    virtual void slotf4();
    virtual void slotf8();
    virtual void slotfc();
    virtual void slot100();
    virtual void slot104();
    virtual void slot108();
    virtual void slot10c();
    virtual void slot110();
    virtual void slot114();
    virtual void slot118();
    virtual void slot11c();
    virtual void slot120();
    virtual void slot124();
    virtual void slot128();
    virtual void slot12c();
    virtual void slot130();
    virtual void slot134();
    virtual void slot138();
    virtual void slot13c();
    virtual void slot140();
    virtual void slot144();
    virtual void slot148();
    virtual void slot14c();
    virtual void slot150();
    virtual void slot154();
    virtual void slot158();
    virtual void slot15c();
    virtual void slot160();
    virtual void slot164();
    virtual void slot168();
    virtual void slot16c();
    virtual void slot170();
    virtual void slot174();
    virtual void slot178();
    virtual void slot17c();
    virtual void slot180();
    virtual void slot184();
    virtual void slot188();
    virtual void slot18c();
    virtual void slot190();
    virtual void slot194();
    virtual void slot198();
    virtual void slot19c();
    virtual void slot1a0();
    virtual void slot1a4();
    virtual void slot1a8();
    virtual void slot1ac();
    virtual void motion(u32, int);
    virtual void slot1b4();
    virtual void slot1b8();
    virtual void slot1bc();
    virtual void flag(int);
    virtual void slot1c4();
    virtual void slot1c8();
    virtual void slot1cc();
    virtual int test(int);
    virtual void slot1d4();
    virtual void slot1d8();
    virtual void slot1dc();
    virtual void slot1e0();
    virtual void slot1e4();
    virtual void slot1e8();
    virtual void slot1ec();
    virtual void slot1f0();
    virtual void slot1f4();
    virtual void slot1f8();
    virtual void slot1fc();
    virtual void slot200();
    virtual void slot204();
    virtual void slot208();
    virtual void slot20c();
    virtual void slot210();
    virtual void slot214();
    virtual void slot218();
    virtual void slot21c();
    virtual void slot220();
    virtual void slot224();
    virtual void slot228();
    virtual void slot22c();
    virtual void stop(int);
};

struct EventView {
    int kind;
    int unused;
    int id;
    acAnimCmd* cmd;
};

struct SelfView {
    char pad0[0xc];
    InnerView inner;
    char pad4c[0x6c - 0x4c];
    soModuleAccesser* accesser;
    char pad70[0x21cc - 0x70];
    int id;
    int unused;
    float value1;
    float value2;
    char pad21dc[0x220c - 0x21dc];
    int blocked;
    char pad2210[0x2238 - 0x2210];
    char intArray[0x14];
    char floatArray[0x14];
};

extern "C" {
extern char lbl_41_data_4018[];
u32 fn_27_735C8(acAnimCmd*, int);
float fn_27_736B8(acAnimCmd*, int);
void fn_41_33544(SelfView*, float);
void fn_41_31530(SelfView*);
}

extern "C" void fn_41_330D8(
    SelfView* self,
    EventView* event,
    soModuleAccesser* accesser,
    void* object,
    int arg
) {
    char* base = lbl_41_data_4018;

    switch (event->kind) {
    case 0:
        if (self->inner.test(0)) {
            self->inner.stop(0);
            return;
        }
        break;
    case 2:
        break;
    case 5: {
        float lr = accesser->getLinkModule().getParentLr(arg);
        accesser->getPostureModule().setLr(lr);
        break;
    }
    }

    if (event->id != self->id)
        return;

    switch (event->kind) {
    case 0x13ed:
        self->inner.flag(1);
        break;
    case 0x13ee:
        self->inner.flag(0);
        break;
    }

    acAnimCmd* cmd;

    switch (event->kind) {
    case 0x13ef: {
        cmd = event->cmd;
        if (cmd) {
            if (cmd->getArgNum() == 2)
                return;

            u32 proc = fn_27_735C8(cmd, 2);
            int force = 0;

            if (cmd->getArgNum() == 4)
                force = fn_27_735C8(cmd, 3) != 0;

            if (!force && self->blocked)
                return;

            ((wnemSimple*)self)->changeProcFnc(proc, 1);
            wnemReport(base + 0xf25);
        }
        break;
    }
    case 0x13f0: {
        cmd = event->cmd;
        if (cmd)
            self->inner.motion(fn_27_735C8(cmd, 2), 0);
        break;
    }
    case 0x13f1: {
        cmd = event->cmd;
        if (cmd) {
            float value = fn_27_736B8(cmd, 3);
            fn_41_33544(self, value);
            wnemReport(base + 0xf6e, self->value1, self->value2, value);
        }
        break;
    }
    case 0x13f8: {
        cmd = event->cmd;
        if (cmd) {
            u32 value = fn_27_735C8(cmd, 2);
            // The conversion still uses a compiler-generated constant;
            // its relocation to lbl_41_rodata_E38 remains unmatched.
            self->accesser->getWorkManageModule().setFloat(
                static_cast<float>(value), 0x11000000);
            wnemReport(base + 0xfcb, value);
            fn_41_31530(self);
        }
        break;
    }
    case 0x13f2: {
        cmd = event->cmd;
        if (cmd) {
            u32 index = fn_27_735C8(cmd, 2);
            u32 value = fn_27_735C8(cmd, 3);
            ((soArrayFixed<u32>*)self->intArray)->at(index) = value;
            wnemReport(base + 0x101c, index, value);
        }
        break;
    }
    case 0x13f3: {
        cmd = event->cmd;
        if (cmd) {
            u32 index = fn_27_735C8(cmd, 2);
            float value = fn_27_736B8(cmd, 3);
            ((soArrayFixed<float>*)self->floatArray)->at(index) = value;
            wnemReport(base + 0x107a, index, value);
        }
        break;
    }
    }

    switch (event->kind) {
    case 0x13f4: {
        acAnimCmd* cmd = event->cmd;
        if (cmd) {
            wnemReport(base + 0x10da);
            ((wnemSimple*)self)->executeAnimCmd((s32)cmd, 4, 1);
        }
        break;
    }
    case 0x13f5: {
        acAnimCmd* cmd = event->cmd;
        if (cmd) {
            wnemReport(base + 0x112e);
            ((wnemSimple*)self)->executeAnimCmd((s32)cmd, 2, 0);
        }
        break;
    }
    case 0x13f6: {
        acAnimCmd* cmd = event->cmd;
        if (cmd) {
            wnemReport(base + 0x117f);
            ((wnemSimple*)self)->executeAnimCmd((s32)cmd, 3, 0);
        }
        break;
    }
    }
}
