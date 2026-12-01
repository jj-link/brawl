#pragma force_active on
#include <mt/mt_vector.h>
#include <snd/snd_3d_generator.h>

extern float lbl_68_rodata_138;
extern const float lbl_68_rodata_13C;

struct Object_vptr_3c_base { char pad[0x3c]; };
class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void slot6();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void slot12();
    virtual void processEffect();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void slot20();
    virtual void init();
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
    virtual int slot40();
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
    virtual void slot97(int, int);
    virtual void slot98(int);

    unsigned char pad40[0x150 - 0x40];
    unsigned char state;
    unsigned char pad151[0x15C - 0x151];
    float field15C;
    unsigned char pad160[0x168 - 0x160];
    float field168;
    unsigned char pad16C[0x16E - 0x16C];
    unsigned char field16E;
    unsigned char pad16F[0x175 - 0x16F];
    unsigned char index;
    unsigned char pad176[0x178 - 0x176];
    struct Step {
        unsigned char pad0[0x24];
        unsigned char state;
        unsigned char pad25[3];
    };
    Step* steps;
    unsigned char pad17C[0x189 - 0x17C];
    unsigned char field189;
    unsigned char pad18A[0x1A0 - 0x18A];
    snd3DGenerator sound;
};

inline void setState(Object_vptr_3c* self, unsigned int index, int zero) {
    self->field189 = zero;
    self->field16E = zero;
    self->field168 = lbl_68_rodata_13C;
    self->steps[index].state = 7;
    self->sound.playSE(snd_se_stage_Famicom_07, 0, 0, -1);
}

extern "C" void fn_68_C7E4(Object_vptr_3c* self) {
    if (self->slot40() != 0) {
        self->field15C = lbl_68_rodata_138;
        self->slot97(0, 0);
        self->slot98(0);
        setState(self, self->index, 0);
        self->state = 0x10;
    }
}