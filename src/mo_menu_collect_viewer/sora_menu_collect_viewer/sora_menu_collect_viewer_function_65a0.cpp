#include <types.h>
#include <snd/snd_system.h>
#pragma force_active on

struct Resource {
    char pad0[0x10];
    void* value;
};

struct ViewerData {
    char pad0[0x160];
    Resource* resource;
    char pad164[0x1A0 - 0x164];
    int unk1A0;
    char pad1A4[0x1B50 - 0x1A4];
    int unk1B50;
    char pad1B54[0x1BFC - 0x1B54];
    int state;
    char pad1C00[0x1C75 - 0x1C00];
    u8 flag;
    char pad1C76[0x1CED - 0x1C76];
    u8 unk1CED;
};

struct Mode {
    int value;
    Mode(int v) : value(v) {}
    operator int() const { return value; }
};

enum { enumA = 4, enumB = 5 };
inline int getMode(int value) { return value; }

struct ViewerBase {
    char pad0[0x3C];

    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41();
    virtual void v42(void*);
    virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52();
    virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62();
    virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67();
    virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72();
    virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77();
    virtual void v78(); virtual void v79(int);
    virtual void v80(); virtual void v81(int, ViewerData*); virtual void v82(); virtual void v83(); virtual void v84();
};

struct Viewer : ViewerBase {
    char pad40[0x1A8 - 0x40];
    u32 flags;
    ViewerData* data;

    void select() {
        ViewerData* current = data;
        unsigned int arg = 5;
        if (current->unk1A0 == 0) {
            arg = 4;
        }
        v81(arg, current);
    }
};

extern "C" void fn_6_65A0(Viewer* self) {
    ViewerData* data = self->data;
    int st = data->flag;

    if (st == 0) {
        if (self->flags & 2) goto A;
    }
    if (self->flags & 4) goto A;
    if (data->unk1CED != 0) goto A;
    goto B;

A:
    self->v78();
    self->data->state = 7;
    self->v42(self->data->resource->value);
    g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
    return;

B:
    if (st != 0 && (self->flags & 2)) {
        self->v84();
        self->v78();
        self->v80();

        {
            ViewerData* current = self->data;
            self->v81(current->unk1A0 == 0 ? enumA : enumB, current);
        }

        self->data->state = 0x12;
        g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        return;
    }

    {
        int b = data->unk1B50;
        if (b & 2) {
            if (st != 0) {
                data->flag = 0;
                self->v79(self->data->flag);
                g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            }
        } else if (b & 1) {
            if (st == 0) {
                data->flag = 1;
                self->v79(self->data->flag);
                g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
            }
        }
    }
}
