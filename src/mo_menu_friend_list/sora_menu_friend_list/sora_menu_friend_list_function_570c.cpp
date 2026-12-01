#pragma force_active on
#pragma opt_propagation off

#include <mu/mu_msg.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <stdio.h>
#include <string.h>

extern "C" {
void* fn_800BEEB8(int, void*, int, void*, void*, int, int, int, int, int, int, int);
int fn_80034924(void*, unsigned int, void*);
void fn_800B70D0(void*, const char*, void*);
void fn_800B7224(void*, unsigned long, const char*, void*);
extern char lbl_14_data_0[];
extern unsigned char lbl_14_rodata_21C[];
}

struct Entry {
    unsigned char a, b, c, pad;
    unsigned short d;
    unsigned char e, pad2;
};

struct MenuObject {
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
    virtual void target(void*, void*);
};

extern "C" void fn_14_570C(char* self) {
    char* data = lbl_14_data_0;
    char icon[32];
    char texture[32];
    char name[24];
    Entry entry2;
    Entry entry;
    int offset = 0;
    char* material;

    *(void**)(self + 0x24ec) = fn_800BEEB8(
        1,
        *(void**)(*(char**)(self + 0x24cc) + 4),
        0x17,
        *(void**)(self + 0x24f0),
        *(void**)(self + 0x2a1c),
        0x1f, 0, 0x2a, 0x2b, 0, 0, 0xf0);

    int selection = *(int*)(self + 0x24e4) + *(int*)(self + 0x24d8);
    offset = *(unsigned char*)(selection + (int)self + 0x22b8) << 7;

    unsigned char id = *(unsigned char*)(self + 0x2b9 + offset);
    if (id != 0xff) {
        unsigned char v = 0;
        if (id < 0x80u)
            v = *(unsigned char*)(self + id + 0x2a39);
        else
            v = 0;
        sprintf(texture, data + 0x80, v);
        material = *(char**)(self + 0xa8);
        nw4r::g3d::ResMat mat =
            ((nw4r::g3d::ResMdl*)(material + 8))->GetResMat(data + 0x60);
        fn_800B7224(material, mat->m_id, texture, 0);
    } else {
        void* ctx = *(void**)(self + 0x2a2c);
        material = data + 0x60;
        unsigned char b8 = *(unsigned char*)(self + 0x2b8 + offset);
        void* model = *(void**)(self + 0xa8);
        int res;
        if (ctx == 0) {
            res = 0;
        } else {
            res = fn_80034924(ctx, b8, icon);
        }
        if (res)
            fn_800B70D0(model, material, icon);
        else {
            const char* newName = data + 0x6c;
            nw4r::g3d::ResMat mat =
                ((nw4r::g3d::ResMdl*)((char*)model + 8))->GetResMat(material);
            fn_800B7224(model, mat->m_id, newName, 0);
        }
    }

    strcpy(name, self + 0x2c1 + offset);
    (*(MuMsg**)(self + 0x24cc))->printf(0x14, name);

    unsigned char a;
    int index = *(int*)(self + 0x2bc + offset);
    int k = (index << 2) - index;
    a = lbl_14_rodata_21C[k];
    unsigned char b = *(&lbl_14_rodata_21C[k] + 1);
    unsigned char c = *(&lbl_14_rodata_21C[k] + 2);
    entry.a = a;
    entry.b = b;
    entry.c = c;
    if (*(unsigned char*)(self + 0x2a30) == 0 &&
        (index == 6 || index == 0x12 || index == 0x16 || index == 0x1c)) {
        entry.a = 0x11;
        entry.c = 6;
    }
    entry.d = *(unsigned short*)&entry;
    entry.e = entry.c;
    (*(MuMsg**)(self + 0x24cc))->printIndex(
        0x15, *((unsigned char*)&entry.d), 0);

    entry2.a = a;
    entry2.b = b;
    entry2.c = c;
    if (*(unsigned char*)(self + 0x2a30) == 0 &&
        (index == 6 || index == 0x12 || index == 0x16 || index == 0x1c)) {
        entry2.a = 0x11;
        entry2.c = 6;
    }
    entry2.d = *(unsigned short*)&entry2;
    entry2.e = entry2.c;
    int count = *((unsigned char*)&entry2.d + 1);

    if (count > 0) {
        (*(MuMsg**)(self + 0x24cc))->printf(
            0x16, data + 0x3fc, *(int*)(self + 0x328 + offset), count);
    } else {
        (*(MuMsg**)(self + 0x24cc))->printf(0x16, data + 0x410);
    }

    MenuObject* object = *(MenuObject**)(self + 0x2a1c);
    object->target(*(void**)((char*)object + 0xe4),
                   *(void**)(self + 0x1e0));

    int selection2 = *(int*)(self + 0x24e4) + *(int*)(self + 0x24d8);
    *(int*)(self + 0x2a20) = *(int*)(self +
        (*(unsigned char*)(selection2 + (int)self + 0x22b8) << 7) + 0x2bc);
}
