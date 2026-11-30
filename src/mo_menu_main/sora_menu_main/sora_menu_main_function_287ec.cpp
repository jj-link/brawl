#pragma opt_propagation off
#pragma force_active on
#include <mu/mu_object.h>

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
    virtual void v11();
    virtual void v12();
    virtual void invoke(void*);
};

struct Sub {
    char pad0[0x264];
    MuObject* obj;
};

struct Args {
    char pad0[0x40];
    void* value;
};

struct Self {
    char pad0[0x64C];
    Sub* sub;
    Args* args;
    Inner* inner;
    char pad658[0x18];
    int state;
    char pad674[8];
    int value;
};

extern "C" {
extern const double lbl_2_rodata_E98;
extern const unsigned char lbl_2_rodata_EA4[];
extern char lbl_2_data_31C8[];

void fn_800B330C(void*, void*, int);

void fn_2_287EC(Self* self, int arg) {
    int state;

    switch (arg) {
    case 0:
        state = 3;
        break;
    case 1:
        state = 5;
        break;
    case 2:
        state = 3;
        break;
    }

    if (state != self->state) {
        self->state = state;
        if (state == 0) {
            self->inner->invoke(self->args->value);
            return;
        }
        if (state == 1) {
            int flags = 0;
            int value = self->value;
            if (value > 0) {
                flags |= 2;
            }
            if (value < 0x17) {
                flags |= 1;
            }

            MuObject* m = self->sub->obj;
            m->setFrameVisible((float)flags);
        }
        int index = lbl_2_rodata_EA4[state];
        fn_800B330C(self->sub->obj, lbl_2_data_31C8 + index * 0x14, 0);
    }
}
}
