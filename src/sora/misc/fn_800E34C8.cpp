#include <types.h>
#include <mu/mu_object.h>
#pragma force_active on

struct StateEntry {
    void (*enter)(void*, int);
    int (*update)(void*);
    void (*exit)(void*);
};

extern "C" {
extern const StateEntry lbl_80408840[];
extern float lbl_805A23B0;
extern float lbl_805A23E4;
extern float lbl_805A2430;
void fn_800E1588(void*, unsigned, int, int);
}

class VObj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual float v6();
    virtual void v7();
    virtual void v8(float);
};

struct Self {
    char pad[0x14];
    int state;
    unsigned field18;
    unsigned field1C;
    char pad20[0x8];
    MuObject* nodes[6];
};

extern "C" void fn_800E34C8(Self* self) {
    char* p;
    int i;
    int old = *(int*)((char*)self + 0x14);

    if (((const StateEntry*)((const char*)lbl_80408840 + old * sizeof(StateEntry)))->update != 0) {
        self->state =
            ((const StateEntry*)((const char*)lbl_80408840 + old * sizeof(StateEntry)))->update(self);
    }

    if (self->state != old) {
        if (lbl_80408840[old].exit != 0) {
            lbl_80408840[old].exit(self);
        }

        if (lbl_80408840[self->state].enter != 0) {
            lbl_80408840[self->state].enter(self, old);
        }
    }

    if (self->field1C != self->field18) {
        if (self->field1C < self->field18) {
            self->field1C++;
        } else {
            self->field1C--;
        }

        fn_800E1588(self, self->field1C, 1, 0);

        MuObject* object = *(MuObject**)((char*)self + 0x34);
        void* model = *(void**)((char*)object + 0x14);
        VObj* animation = *(VObj**)((char*)model + 0x0C);

        if (animation->v6() >= lbl_805A2430) {
            p = (char*)self + 8;
            for (i = 2; i < 6; i++) {
                MuObject* node = *(MuObject**)(p + 0x28);
                node->setFrameNode(lbl_805A23E4);
                p += 4;
            }
        }

        if (self->field1C == self->field18) {
            p = &self->pad[8];
            for (old = 2; old < 6; old++) {
                MuObject* node = *(MuObject**)(p + 0x28);
                void* nodeModel = *(void**)((char*)node + 0x14);
                VObj* nodeAnimation = *(VObj**)((char*)nodeModel + 0x0C);
                nodeAnimation->v8(lbl_805A23B0);
                p += 4;
            }

            for (old = 2; old < 6; old++) {
                self->nodes[old]->setFrameNode(lbl_805A23B0);
            }
        }
    }
}
