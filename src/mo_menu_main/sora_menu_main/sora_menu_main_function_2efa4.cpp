#include <mu/mu_object.h>
#include <mu/mu_msg.h>
#include <nw4r/g3d/g3d_scnmdl.h>

#pragma force_active on
#pragma opt_propagation off

struct Holder64C {
    char pad0[0x348];
    MuObject* unk348;
    MuObject* unk34C;
    MuObject* unk350;
};

struct Holder650 {
    char pad0[0x74];
    nw4r::g3d::ScnMdl* unk74;
};

struct Class_728_base {
    char pad[0x3c];
};

class Class_728 : public Class_728_base {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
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
    virtual void fn_2_36914();
    virtual void fn_2_36908();
    virtual void fn_2_361C4(int, int);
};

class ArgObj {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(void*, void*);

    char pad[0xe0];
    void* unkE4;
};

struct Menu {
    char pad_00[0x42];
    unsigned short unk42;
    char pad_44[0x64c - 0x44];
    Holder64C* unk64C;
    Holder650* unk650;
    void* unk654;
    Class_728* unk658;
    char pad_65C[0x664 - 0x65c];
    unsigned int unk664;
    char pad_668[0x670 - 0x668];
    unsigned char unk670;
    unsigned char unk671;
    unsigned char unk672;
    unsigned char unk673;
    int unk674;
    MuMsg* unk678;
    char pad_67C[0x684 - 0x67c];
    unsigned int unk684;
    char pad_688[0x68c - 0x688];
    unsigned char unk68C;
    unsigned char unk68D;
    char pad_68E[0x690 - 0x68e];
    unsigned int unk690;
    int firstModes[3];
    int unk6A0;
    int secondModes[3];
    unsigned int unk6B0;
    int thirdModes[5];
    int unk6C8;
    int unk6CC;
    unsigned int unk6D0;
    unsigned char unk6D4;
    unsigned char unk6D5;
    unsigned char unk6D6;
    unsigned char unk6D7;
    unsigned char unk6D8;
    unsigned char unk6D9;
    unsigned char unk6DA;
    unsigned char unk6DB;
    unsigned char unk6DC;
    unsigned char unk6DD;
    unsigned char unk6DE;
    unsigned char unk6DF;
    unsigned int unk6E0;
    unsigned int unk6E4;
    int unk6E8;
    int unk6EC;
    int unk6F0;
    int unk6F4;
    int unk6F8;
    int unk6FC;
    int unk700;
    int unk704;
    int unk708;
    int unk70C;
    int unk710;
    int unk714;
    int unk718;
    int unk71C;
    int unk720;
    int unk724;
    int unk728;
    int unk72C;
    int unk730;
    int unk734;
    int unk738;
    int unk73C;
    int unk740;
    int unk744;
    unsigned char unk748;
    char pad_749[0x74c - 0x749];
    unsigned int unk74C;
    unsigned int unk750;
    int unk754;
};

struct NameList {
    char* entries[2];
};

extern "C" {
extern char lbl_2_data_3B18[];
extern char lbl_2_data_3B40[];
extern char lbl_2_data_3B48[];

// The header declares a const name parameter. This entry point takes char*.
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
int fn_800B5854(void*, int, int, int, int);
void fn_800B330C(MuObject*, void*, int);
int fn_8014FD6C();
unsigned int fn_8014FDF0();
unsigned int fn_8014FEDC(unsigned int);
void fn_8014FEFC();

void fn_2_2EFA4(Menu* self, ArgObj* arg1) {
    unsigned char t;

    self->firstModes[0] = 2;
    self->firstModes[1] = 2;
    self->firstModes[2] = 2;
    self->unk6A0 = 3;
    self->secondModes[0] = 1;
    self->secondModes[1] = 1;
    self->secondModes[2] = 1;
    self->unk6B0 = 0;
    for (int i = 0; i < 5; ++i) {
        self->thirdModes[i] = 2;
    }
    self->unk6C8 = 1;
    self->unk6CC = 2;
    self->unk6D0 = self->unk6B0;
    self->unk6D4 = 0;
    self->unk6D5 = 1;
    self->unk6D6 = 0;
    self->unk6D7 = 0;
    self->unk6D8 = 1;
    self->unk6D9 = 0;
    self->unk6DA = 0;
    self->unk6DB = 1;
    self->unk6DC = 0;
    self->unk6DD = 1;
    self->unk6DE = 0;
    self->unk6DF = 0;
    self->unk6E4 = self->unk6E0 = 0;
    self->unk6E8 = 3;
    self->unk6EC = 3;
    self->unk6F0 = 1;
    self->unk6F4 = 2;
    self->unk6F8 = 12;
    self->unk6FC = 14;
    self->unk700 = 21;
    self->unk704 = 22;
    self->unk708 = 23;
    self->unk70C = 12;
    self->unk710 = 15;
    self->unk714 = 18;
    self->unk718 = 19;
    self->unk71C = 20;
    self->unk720 = self->unk6FC - 1;
    self->unk724 = 17;
    self->unk728 = 27;
    self->unk72C = 28;
    self->unk730 = 29;
    self->unk734 = self->unk720;
    self->unk738 = 16;
    self->unk73C = 24;
    self->unk740 = 25;
    self->unk744 = 26;
    self->unk684 = 0;
    self->unk68C = 0;
    self->unk68D = 0;
    self->unk690 = 0;
    self->unk748 = 0;
    self->unk74C = 0;
    self->unk750 = 0;
    self->unk754 = 3;
    self->unk654 = arg1;
    self->unk664 = 0;
    self->unk42 = 0;
    self->unk670 = fn_8014FD6C();

    t = fn_8014FDF0();
    self->unk671 = t;
    self->unk673 = t;
    self->unk672 = self->unk670;

    static const float poolPrefix[] = {0.0833333358168602f, 3.0f, 0.0625f, 0.0f};
    NameList names = {{lbl_2_data_3B40, lbl_2_data_3B48}};
    self->unk674 = 0;
    arg1->vf11(arg1->unkE4, self->unk650->unk74);
    fn_800B330C(self->unk64C->unk348, lbl_2_data_3B18, 1);
    fn_8014FEFC();

    if (fn_8014FEDC(0x20) == 1) {
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            self->unk650->unk74,
            self->unk64C->unk34C->m_sceneModel,
            names.entries[self->unk674]);
        fn_800B5854(self->unk64C->unk34C, 0, 0x12, 0, 0);
        self->unk64C->unk34C->setFrameMatCol((float)self->unk670);
        self->unk64C->unk34C->setFrameVisible(1.0f);
        self->unk674 = self->unk674 + 1;
    }

    if (fn_8014FEDC(0x40) == 1) {
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            self->unk650->unk74,
            self->unk64C->unk350->m_sceneModel,
            names.entries[self->unk674]);
        fn_800B5854(self->unk64C->unk350, 0, 0x12, 0, 0);
        self->unk64C->unk350->setFrameMatCol((float)self->unk671);
        self->unk64C->unk350->setFrameVisible(
            self->unk674 == 0 ? 1.0f : 0.0f);
        int temp = self->unk674;
        unsigned short first = (unsigned int)__cntlzw(temp) >> 5;
        self->unk674 = temp + 1;
        self->unk42 = first;
    }

    unsigned short sel = self->unk42;
    self->unk658->fn_2_361C4(
        0x1f,
        (sel == 0 ? self->unk670 == 0 : self->unk671 == 0) + (sel * 2 + 0x96));

    self->unk678->printIndex(0, 0, 0);
    self->unk678->printIndex(1, 1, 0);
    int line2 = 3;
    self->unk678->printIndex(2, self->unk670 ? line2 - 1 : line2, 0);
    int line3 = 5;
    self->unk678->printIndex(3, self->unk671 ? line3 - 1 : line3, 0);
}
}
