#pragma opt_propagation off
#pragma force_active on

class Inner {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v13(int a, int b);
    virtual void v14();
    virtual void v15(int a);
    char pad[0xe4 - 4];
    int m_e4;
};

struct Obj64c {
    char pad[0x264];
    void* m264;
};

struct Obj650 {
    char pad[0x40];
    int m40;
};

struct Self {
    char pad0[0x64c];
    Obj64c* m64c;
    Obj650* m650;
    Inner* m654;
    char pad658[0x18];
    int m670;
    char pad674[0x8];
    int m67c;
};

extern "C" {
extern char lbl_2_data_3240[];
extern char lbl_2_data_31C8[];
extern const unsigned char lbl_2_rodata_EA4[];
extern const double lbl_2_rodata_E98;

void fn_800B330C(void*, void*, int);
void fn_2_28AEC(Self*, int);
void setFrameVisible__8MuObjectFf(void*, float);

void fn_2_28680(Self* self, int arg) {
    int state;

    self->m654->v13(self->m654->m_e4, self->m650->m40);
    fn_800B330C(self->m64c->m264, lbl_2_data_3240, 0);
    fn_2_28AEC(self, 0);

    switch (arg) {
    case 0:
        state = 2;
        break;
    case 1:
        state = 4;
        break;
    case 2:
        state = 2;
        break;
    }

    if (state != self->m670) {
        self->m670 = state;
        if (state == 0) {
            self->m654->v15(self->m650->m40);
            return;
        }
        if (state == 1) {
            int flags = 0;
            int temp = self->m67c;
            if (temp > 0) {
                flags |= 2;
            }
            if (temp < 0x17) {
                flags |= 1;
            }
            setFrameVisible__8MuObjectFf(self->m64c->m264, (float)flags);
        }
        int index = lbl_2_rodata_EA4[state];
        fn_800B330C(self->m64c->m264, lbl_2_data_31C8 + index * 0x14, 0);
    }
}
}
