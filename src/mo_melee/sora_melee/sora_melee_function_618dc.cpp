#pragma force_active on

extern const float lbl_27_rodata_8B4;

struct Arg {
    char pad[0x30];
    unsigned int flags;
};

class soNullable {
public:
    virtual void isNull();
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
    virtual void slot25();
    virtual void slot26();
    virtual float slot27(int, const Arg*, int, int);
};

struct ObjectPrefix {
    char pad[8];
};

struct Object : ObjectPrefix {
    virtual void unused0();
    virtual void unused1();
    virtual void unused2();
    virtual void unused3();
    virtual void unused4();
    virtual void unused5();
    virtual void unused6();
    virtual void unused7();
    virtual void unused8();
    virtual void unused9();
    virtual void unused10();
    virtual void unused11();
    virtual void unused12();
    virtual void unused13();
    virtual void unused14();
    virtual void unused15();
    virtual void unused16();
    virtual void unused17();
    virtual void unused18();
    virtual void unused19();
    virtual void unused20();
    virtual void unused21();
    virtual void unused22();
    virtual void unused23();
    virtual void unused24();
    virtual void unused25();
    virtual void unused26();
    virtual void unused27();
    virtual void unused28();
    virtual void unused29();
    virtual void unused30();
    virtual void unused31();
    virtual void unused32();
    virtual void unused33();
    virtual void unused34();
    virtual void unused35();
    virtual void unused36();
    virtual void unused37();
    virtual void unused38();
    virtual soNullable* getTarget() const;

    char padC[0x30];
    int value;
    char pad40[0x6c];
    unsigned int id1;
    float scale1;
    unsigned int id2;
    float scale2;
};

extern "C" float fn_27_618DC(const Object* self, const Arg* arg, int a, int b) {
    float result = lbl_27_rodata_8B4;
    if ((arg->flags & 0x1f) == self->id1) {
        result *= self->scale1;
    } else if ((arg->flags & 0x1f) == self->id2) {
        result *= self->scale2;
    }

    float target = self->getTarget()->slot27(self->value, arg, a, b);
    result *= target;
    return result;
}
