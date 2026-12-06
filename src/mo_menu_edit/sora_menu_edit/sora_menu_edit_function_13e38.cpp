#include <mu/mu_object.h>
#include <snd/snd_system.h>
#include <string.h>
#include <stdio.h>
#include <types.h>
#pragma force_active on

extern "C" {
extern char lbl_5_data_E24[];
extern char lbl_5_data_E28[];
int fn_800B61C0(void* obj);
void fn_80073F84(void*, int);
void fn_800BA2E8(void);
}

struct TableRow { u32 indices[50]; };
struct Table {
    char pad0[0x194];
    char* entries;
    u32 count;
    char pad19c[0x60];
    TableRow rows[1];
};
extern Table* lbl_805A01D8;

struct Quad {
    int b;
    int c;
    int d;
    int e;
};

struct Data {
    char pad0[0x16c];
    MuObject* object;
    char pad170[0x178 - 0x170];
    MuObject* sub178;
    char pad17c[0x1b54 - 0x17c];
    u32 input;
    char pad1b58[0x1bfc - 0x1b58];
    int state;
    char pad1c00[0x1d40 - 0x1c00];
    int a1D40;
    char pad1d44[0x1d50 - 0x1d44];
    int a;
    int a1D54;
    Quad quad;
    inline u32 getInput() { return input; }
    inline MuObject* getSub178() { return sub178; }
};

struct Name {
    char s[65];
};

struct Base {
    char pad[0x3c];
};

struct Menu : Base {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84();
    virtual void v85(); virtual void v86(); virtual void v87(); virtual void v88(); virtual void v89();
    virtual void v90(); virtual void v91(); virtual void v92(); virtual void v93(); virtual void v94();
    virtual void v95(); virtual void v96(); virtual void v97(); virtual void v98(); virtual void v99();
    virtual void v100(); virtual void v101(); virtual void v102(); virtual void v103(); virtual void v104();
    virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109();
    virtual void v110(); virtual void v111(); virtual void v112();
    virtual void f1CC();
    virtual void f1D0(int, int, int, int, int);

    char pad40[0x168];
    int flags;
    Data* data;
};

extern "C" void fn_5_13E38(Menu* self) {
    self->f1CC();
    MuObject* obj = self->data->object;
    if (fn_800B61C0(obj) == 0) {
        return;
    }

    int flags = self->flags;
    if (flags & 4) {
        char* mdl = *(char**)((char*)obj + 8);
        int off = *(int*)(mdl + 0x3c);
        const char* src = off ? mdl + off : 0;
        Name n;
        n.s[0] = 0;
        strcat(n.s, src);
        Name n2 = n;
        strcat(n2.s, lbl_5_data_E28);
        Name n3 = n2;
        sprintf(n3.s + strlen(n3.s), lbl_5_data_E24, 1);
        Name n4 = n3;
        obj->changeNodeAnimNIf(n4.s);
        self->data->state = 0x1d;
        g_sndSystem->playSE((SndID)2, -1, 0, 0, -1);
        return;
    }

    u32 input = self->data->getInput();
    Data* data = ((Data* const*)&self->data)[0];
    int var29 = 0;
    int var28 = 0;
    int var27 = 0;
    if (flags & 1) {
        if (data->a < 4) {
            var28 = 4;
        } else {
            var27 = 1;
        }
    } else if (flags & 2) {
        switch (data->a) {
        case 4:
            var27 = 1;
            break;
        case 3: {
            Table* g = lbl_805A01D8;
            u32 idx = g->rows[data->quad.d].indices[data->quad.e];
            char* entry = (idx >= g->count) ? 0 : g->entries + idx * 0x30;
            if (entry != 0) {
                u32 val = *(u32*)entry;
                int v = -1;
                if ((u32)data->a1D54 != val) {
                    v = val;
                }
                data->a1D54 = v;
                self->data->getSub178()->setFrameVisible((f32)(((u32)v >> 31) ^ 1));
                fn_80073F84(g_sndSystem, 0);
                int bgm = (data->a1D54 >= 0) ? data->a1D54 : 0x270f;
                g_sndSystem->playBGM(bgm, 0, true);
            }
            break;
        }
        default:
            var28 = 1;
            g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
            break;
        }
    } else if (input & 8) {
        var28 = -1;
    } else if (input & 4) {
        var28 = 1;
    } else if (input & 1) {
        var29 = -1;
    } else if (input & 2) {
        var29 = 1;
    }

    if (var27 != 0) {
        fn_800BA2E8();
        data->a1D40 = 2;
        char* mdl = *(char**)((char*)obj + 8);
        int off = *(int*)(mdl + 0x3c);
        const char* src = off ? mdl + off : 0;
        Name n5;
        n5.s[0] = 0;
        strcat(n5.s, src);
        Name n6 = n5;
        strcat(n6.s, lbl_5_data_E28);
        Name n7 = n6;
        sprintf(n7.s + strlen(n7.s), lbl_5_data_E24, 1);
        Name n8 = n7;
        obj->changeNodeAnimNIf(n8.s);
        self->data->state = 0x1d;
        g_sndSystem->playSE((SndID)1, -1, 0, 0, -1);
        return;
    }

    if (var29 != 0 || var28 != 0) {
        Quad q = data->quad;
        int a0 = data->a;
        self->f1D0(var29, var28, data->quad.d, data->quad.c, data->quad.b);
        if (q.b != data->quad.b || q.c != data->quad.c || q.d != data->quad.d || q.e != data->quad.e || a0 != data->a) {
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        }
    }
}
