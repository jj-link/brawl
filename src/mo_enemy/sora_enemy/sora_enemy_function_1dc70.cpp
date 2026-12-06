#pragma force_active on

#include <so/slow/so_slow_module_simple.h>

class Accesser;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual int* slot1(int);
};

class EnemyVirtual {
public:
    virtual void isNull();
    virtual void fn_41_1DC70(Accesser*);
};

typedef soSlowModule Module;

struct Modules {
    char pad[0xB8];
    Module* mod;
};

class Accesser {
public:
    char pad[0xD8];
    Modules* mods;
};

struct Unk90 {
    char pad[0x160];
    unsigned int n160;
};

class Enemy : public EnemyVirtual {
public:
    bool isActive() const { return active; }
    int getMode() const { return unk38; }

    char pad04[1];
    unsigned char active : 1;
    unsigned char otherFlags : 7;
    char pad06[2];
    int kind;
    char pad0C[0x24];
    float unk30;
    unsigned char unk34;
    char pad35[3];
    int unk38;
    int unk3C;
    char pad40[8];
    unsigned char unk48;
    char pad49[3];
    float unk4C;
    float unk50;
    float unk54;
    float unk58;
    char pad5C[8];
    unsigned char unk64;
    char pad65[11];
    unsigned int unk70;
    char pad74[4];
    float unk78;
    float unk7C;
    int unk80;
    float unk84;
    float unk88;
    int unk8C;
    Unk90* unk90;
    char pad94[0x18];
    float unkAC;
    char padB0[0x18];
    Object_vptr_0* unkC8;
};

extern "C" {
unsigned int fn_41_1AE7C(void*);
void fn_41_1AF9C(void*);
void fn_41_1B0C0(void*, void*, int, float, int, int, void*, int,
                 float, float, float, float, int, bool);
void fn_41_1C110(void*, void*);
void fn_41_1D1F8(void*, void*, int);
extern float lbl_41_rodata_C90[];
}

inline void updateRepeat(Enemy* self, Accesser* arg1) {
    unsigned int cnt;
    bool sel;

    if (self->unk80 == 0) {
        self->active = 0;
        return;
    }

    cnt = self->unk70 + 1;
    self->unk70 = cnt;
    if (self->unk3C != -1 && cnt >= (unsigned int)self->unk3C) {
        self->active = 0;
        return;
    }

    sel = false;
    if (self->unk38 == 2) {
        if (self->kind == 0x15 || self->kind == 0x16) {
            self->active = 0;
            return;
        }
        sel = true;
    }

    int* p = self->unkC8->slot1(0);
    fn_41_1B0C0(self, arg1, *p, self->unk7C, self->unk8C,
                self->unk80, self->unk90, 0, self->unk84,
                self->unk88, self->unk78, self->unkAC, 1, sel);
    self->unk70 = cnt;
    self->fn_41_1DC70(arg1);
}

inline void loadPathBounds(Enemy* self, unsigned int& count, long& upper, int& lower, int& mode) {
    count = self->unk90->n160;
    upper = count;
    lower = 0;
    mode = self->getMode();
}

inline int readPathBounds(Enemy* self, unsigned int& count, long& upper, int& lower) {
    count = self->unk90->n160;
    upper = count;
    lower = 0;
    return self->getMode();
}

inline void updateMovement(Enemy* self, Accesser* arg1) {
    int r6;
    long r5;
    unsigned int r4;
    float v;
    unsigned int cnt;
    int mode;

    if (fn_41_1AE7C(self) != 1 && self->isActive()) {
        if (self->unk64 == 1) {
            switch (self->unk38) {
            case 1:
            case 2:
                updateRepeat(self, arg1);
                return;

            case 3:
                if (self->kind == 0x15 || self->kind == 0x16) {
                    self->active = 0;
                    return;
                }
                if (self->unk80 == 0) {
                    self->active = 0;
                    return;
                }

                cnt = self->unk70 + 1;
                self->unk70 = cnt;
                if (self->unk3C != -1 && cnt >= (unsigned int)self->unk3C) {
                    self->active = 0;
                    return;
                }

                v = 0.0f;
                if ((int)self->unk30 != 0x8BCF)
                    v = self->unk30 - self->unk50;

                fn_41_1AF9C(self);
                self->unk48 = 0;
                self->unk64 = 0;
                if ((int)self->unk30 != 0x8BCF)
                    self->unk50 = -v;
                self->unk58 = 0.0f;
                self->fn_41_1DC70(arg1);
                return;

            case 0:
                self->active = 0;
                return;

            default:
                self->active = 0;
                return;
            }
        } else if (self->unk48 != 1) {
            fn_41_1D1F8(self, arg1, 1);
            Module* m = arg1->mods->mod;
            float d = self->unk4C * m->getRate();
            float f2 = self->unk30;

            if ((int)f2 != 0x8BCF && self->unk38 != 3) {
                if (f2 > 0.0f) {
                    if (self->unk50 + d > f2)
                        d = f2 - self->unk50;
                } else if (f2 < 0.0f) {
                    if (self->unk50 + d < f2)
                        d = f2 - self->unk50;
                } else if (0.0f == f2) {
                    d = 0.0f;
                }
            }

            self->unk50 = self->unk50 + d;

            if (self->kind == 0x15 || self->kind == 0x16)
                self->unk78 = self->unk78 + self->unk4C;

            if (self->kind == 0x15 || self->kind == 0x16) {
                r4 = self->unk90->n160;
                r5 = r4;
                r6 = 0;
                mode = self->unk38;

                if (mode != 0)
                    r5 = r4 - 1;
                if (mode == 0 && self->unk4C < 0.0f) {
                    r6 = -r5;
                    r5 = 0;
                }

                if (self->unk78 > (float)r5 || self->unk78 < (float)r6) {
                    if (mode != 0 && mode == 1) {
                        if (self->unk78 > (float)r5)
                            self->unk78 = self->unk78 - (float)r4;
                        if (self->unk78 < (float)r6)
                            self->unk78 = self->unk78 + (float)self->unk90->n160;
                    }
                    fn_41_1C110(self, arg1);
                    return;
                }
            }

            float v30 = self->unk30;
            if ((int)v30 != 0x8BCF) {
                if (self->unk34 == 0) {
                    if (v30 > 0.0f) {
                        if (self->unk50 >= v30)
                            fn_41_1C110(self, arg1);
                    } else if (v30 < 0.0f) {
                        if (self->unk50 <= v30)
                            fn_41_1C110(self, arg1);
                    } else if (0.0f == v30) {
                        fn_41_1C110(self, arg1);
                    }
                } else {
                    ++self->unk58;
                    if (self->unk38 != 3) {
                        if (self->unk58 >= self->unk54)
                            fn_41_1C110(self, arg1);
                    } else if (self->unk70 >= 1) {
                        if (self->unk58 >= 3.0f * self->unk54)
                            fn_41_1C110(self, arg1);
                    } else {
                        if (self->unk58 >= self->unk54)
                            fn_41_1C110(self, arg1);
                    }
                }
            }
        }
    }
}

extern "C" void fn_41_1DC70(Enemy* self, Accesser* arg1) {
    float seed;
    seed = -1.0f;
    seed = 360.0f;
    seed = 35795.0f;
    seed = 0.0f;
    seed = 35792.0f;
    seed = 35793.0f;
    seed = 35794.0f;
    seed = 35791.0f;
    seed = 35788.0f;
    seed = 1.1754943508222875e-38f;
    seed = 35790.0f;
    seed = 35781.0f;
    seed = 1.0f;
    seed = 180.0f;
    seed = 90.0f;
    seed = 270.0f;
    seed = 2.0f;
    seed = 9.999999747378752e-06f;
    seed = 57.295780181884766f;
    seed = 0.01745329424738884f;
    seed = 0.01745329238474369f;
    seed = 3.1415927410125732f;
    seed = 3.0f;
    updateMovement(self, arg1);
}
