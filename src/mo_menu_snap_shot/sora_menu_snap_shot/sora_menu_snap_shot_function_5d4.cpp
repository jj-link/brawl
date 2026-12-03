#pragma opt_dead_assignments off
#include <types.h>
#include <snd/snd_system.h>
#pragma force_active on

struct Entry {
    int value;
    char pad[12];
};

struct Inner {
    char pad[0x10];
    void* item;
};

struct Data {
    char pad[0x164];
    Inner* inner;
    char pad2[0x38];
    int index;
    int pad3;
    Entry entries[1];
};

struct Base {
    char pad[0x3C];
};

struct Menu : Base {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void activate(void*);
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66();
    virtual void s67();
    virtual void s68();
    virtual void s69();
    virtual int action(int, int);

    char pad1[0x168];
    int flags;
    Data* data;
    int getIndex() const { return data->index; }
};

extern "C" void fn_8_5D4(Menu* self) {
    int index = self->getIndex();
    Data* b = self->data;

    if (b->entries[index].value == 0 || (self->flags & 6)) {
        self->activate(b->inner->item);
        *(int*)((char*)self->data + 0x1BFC) = 0;
        g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
    } else {
        int result = self->action(1, 1);
        *(int*)((char*)self->data + 0x1D10) = result;
        if (result) {
            *(int*)((char*)self->data + 0x1BFC) = 0x16;
        }
    }
}
