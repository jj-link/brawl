#pragma force_active on

struct CaptainFlags {
    unsigned char first : 1, second : 1, third : 1, fourth : 1;
    unsigned char fifth : 1, sixth : 1, seventh : 1, eighth : 1;
    unsigned char ninth : 1, tenth : 1, reserved : 6;
};

struct CaptainInitialize {
    int resource, team, teamOwner, teamAnother, index, owner;
    int reserved0, reserved1;
    int position[3];
    float facing;
    int parameter, variant, situation, status, reserved2, motion, reserved3;
    CaptainFlags flags;
};

struct Obj389 {
    char pad[0x28];
    int value;
};

extern "C" {
void fn_27_1D8370(void*, const CaptainInitialize*);
Obj389* fn_27_389E84(void*, int, int);
void fn_27_38A164(Obj389*, int);
}

class soNullable {
public:
    virtual void isNull();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(int);
    virtual unsigned int slot4(int, int);
    virtual void slot5(int, int);
    virtual void slot6(int, int);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void* slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18(int);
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
    virtual void slot30(int, int);
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34(int, void*);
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
    virtual void slot99(int, int, int);
};

struct Pad8 {
    int p0;
    int p4;
};

class Mod8 : public Pad8 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual soNullable* slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual int slot10(void*, int, int);
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19(int, int);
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
    virtual void slot107();
    virtual void slot108();
    virtual void slot109();
    virtual void slot110();
    virtual void slot111();
    virtual unsigned int slot112(int);
};

struct Enum {
    Mod8* resource;
    char pad04[0x0C - 0x04];
    soNullable* posture;
    Mod8* ground;
    soNullable* situation;
    char pad18[0x54 - 0x18];
    soNullable* link;
    char pad58[0x60 - 0x58];
    soNullable* camera;
    soNullable* workManage;
    char pad68[0x70 - 0x68];
    soNullable* status;
};

struct ModAcc {
    char pad0[0xD8];
    Enum* enm;
};

struct Self {
    char pad0[0x60];
    ModAcc* acc;
    char pad64[0x201C - 0x64];
    int f201C;
    char pad2020[0x2030 - 0x2020];
    int f2030;
    int f2034;
    int f2038;
    char pad203C[0x204C - 0x203C];
    int f204C;
    int f2050;
    int f2054;
    char pad2058[0x2068 - 0x2058];
    int f2068;
    int f206C;
};

extern "C" void fn_27_3944BC(Self* self, int resource, int arg2, int arg3, int team, int arg5, int parameter, const int* position, float facing)
{
    int t = arg3;
    int v30 = 0;
    int v29 = position[0];
    int v28 = position[1];
    int v27 = position[2];
    int v26 = 2;

    CaptainInitialize init;
    init.resource = resource;
    init.team = team;
    init.teamOwner = team;
    init.teamAnother = team;
    init.index = -1;
    init.owner = -1;
    init.reserved0 = 0;
    init.reserved1 = 0;
    init.position[0] = v29;
    init.position[1] = v28;
    init.position[2] = v27;
    init.facing = facing;
    init.parameter = parameter;
    init.variant = 0;
    init.situation = 2;
    init.status = 0x80;
    init.reserved2 = 0;
    init.reserved3 = 0;
    init.flags.first = 1;
    init.flags.second = 0;
    init.flags.third = 0;
    init.flags.fourth = 0;
    init.flags.fifth = 1;
    init.flags.sixth = 0;
    init.flags.seventh = 0;
    init.flags.eighth = 0;
    init.flags.ninth = 0;
    init.flags.tenth = 0;
    init.motion = 0x40;
    init.flags.fifth = 0;

    fn_27_1D8370(self, &init);

    self->acc->enm->resource->slot4()->slot3(arg5);
    if (self->acc->enm->ground->slot112(0) == 1U) {
        self->acc->enm->situation->slot6(0, 0);
        self->acc->enm->ground->slot19(2, 0);
    } else {
        self->acc->enm->situation->slot6(2, 0);
    }
    if (self->acc->enm->link->slot4(5, arg2) == 1U) {
        self->acc->enm->link->slot99(5, 2, 1);
        self->acc->enm->link->slot32();
        self->acc->enm->posture->slot26();
        self->acc->enm->link->slot99(5, 2, 0);
        self->acc->enm->link->slot99(5, 0xE, 1);
    }

    int v25;
    if (arg3 == 0) {
        v30 = 0;
        v29 = 3;
        v28 = 6;
        v27 = 9;
        v26 = 0xC;
        v25 = 0xF;
    } else if (arg3 == 1) {
        v30 = 2;
        v29 = 5;
        v28 = 8;
        v27 = 0xB;
        v26 = 0xE;
        v25 = 0x11;
    } else if (arg3 == 2) {
        v30 = 1;
        v29 = 4;
        v28 = 7;
        v27 = 0xA;
        v26 = 0xD;
        v25 = 0x10;
    }

    self->acc->enm->workManage->slot5(v30, 0x10000005);
    self->acc->enm->workManage->slot5(v29, 0x10000006);
    self->acc->enm->workManage->slot5(v28, 0x10000007);
    self->acc->enm->workManage->slot5(v27, 0x10000008);
    self->acc->enm->workManage->slot5(v26, 0x10000009);
    self->acc->enm->workManage->slot5(v25, 0x1000000A);
    self->acc->enm->workManage->slot5(t, 0x1000000C);
    ModAcc* a = self->acc;
    a->enm->status->slot34(0, a);
    self->acc->enm->workManage->slot18(0x12000000);
    self->acc->enm->camera->slot30(3, -1);

    void* y = self->acc->enm->resource->slot4()->slot10();
    void* result = (void*)self->acc->enm->resource->slot10(y, 0, -1);
    if (result != 0) {
        Obj389* q = fn_27_389E84(result, 0x1F, 1);
        if (q != 0) {
            self->acc->enm->workManage->slot5(q->value, 0x1000000B);
            fn_27_38A164(q, 0);
        }
    }

    self->f201C = 0;
    self->f2030 = 0;
    self->f2034 = 0;
    self->f2038 = 0;
    self->f204C = 0;
    self->f2050 = 0;
    self->f2054 = 0;
    self->f2068 = 0;
    self->f206C = 0;
}