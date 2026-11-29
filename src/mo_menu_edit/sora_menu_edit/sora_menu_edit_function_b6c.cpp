#include <types.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_pad_status.h>
#include <snd/snd_system.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#pragma force_active on

struct Widget {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void removeChild(int);
    virtual void setPos(void*);
    char _4[0xE0];
    int childCount;
};

struct Entry { int index; u8 flag; char pad[3]; };
struct Tbl { Entry entries[8]; };
struct Names { char* names[3]; };

extern "C" {
int fn_80052DB0();
void fn_800B7AA4(void*, float, unsigned char);
void fn_800B9984(void*);
void fn_800B6E84(float*, void*);
void fn_800B6838(void*, float*);
void fn_800B6E08(void*, float*);
char* fn_5_12068(int, int);
void fn_5_11924(void*, gfPadStatus*, int);
void fn_5_1188(void*);
void fn_5_66B0(void*, int);
void fn_5_6DAC(void*, int);
void fn_5_4080(void*);
void fn_5_49A4(void*, int);
void fn_5_C6E4(void*, int);
extern int g_gfSceneRoot;
void fn_8000DB40(int, int);
extern Tbl lbl_5_data_528;
extern unsigned char lbl_5_data_48[];
extern const float lbl_5_rodata_0[];
extern Names lbl_5_data_508;
extern char lbl_5_data_258[];
void* create__8MuObjectFPPQ34nw4r3g3d7ResFileiciQ25Heaps8HeapType(void*, int, void*, int, int);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
}

extern "C" void fn_5_B6C(char* self) {
    gfPadStatus st2;
    gfPadStatus st;
    const float* constants = lbl_5_rodata_0;
    int cur = *(int*)(self + 0x40);
    if (cur != 0 && cur != 0x19) {
        Tbl t = lbl_5_data_528;
        g_gfPadSystem->getSysPadStatus(fn_80052DB0(), &st);
        float zero = constants[3];
        unsigned int i = 0;
        Entry* entry = t.entries;
        for (; i < 8; i++, entry++) {
            void* obj = *(void**)(self + entry->index * 4 + 0x7D554);
            if (obj == 0) break;
            unsigned char arg = entry->flag;
            float f;
            if (*((char*)&st + 0x38) != 0) {
                f = constants[5];
            } else {
                switch (*(int*)((char*)&st + 0x3c)) {
                case 0: f = constants[3]; break;
                case 1: f = constants[6]; break;
                case 2: f = constants[7]; break;
                case 3: f = constants[8]; break;
                default: f = constants[3]; break;
                }
            }
            if (f >= zero) fn_800B7AA4(obj, f, arg);
        }
    }
    g_gfPadSystem->getSysPadStatus(0xF0, &st2);
    fn_800B9984(self + 0x4C);
    fn_5_11924(self, &st2, 0);
    int r = 0;
    int c = *(int*)(self + 0x40);
    if (c != 0 && c < 13) {
        if (c != 3) {
            unsigned int bits = *(unsigned int*)((char*)&st2 + 0xC);
            if (bits & 0x20) {
                if (*(unsigned char*)(self + 0x7D52E) < lbl_5_data_48[*(int*)(self + 0x7D160)]) {
                    g_sndSystem->playSE((SndID)0x1D94, -1, 0, 0, -1);
                    (*(unsigned char*)(self + 0x7D52E))++;
                    fn_5_66B0(self, 1);
                    r = 1;
                }
            } else if (bits & 0x40) {
                if (*(unsigned char*)(self + 0x7D52E) != 0) {
                    g_sndSystem->playSE((SndID)0x1D95, -1, 0, 0, -1);
                    (*(unsigned char*)(self + 0x7D52E))--;
                    fn_5_66B0(self, 1);
                    r = 1;
                }
            }
        }
        if (*(unsigned char*)(self + 0x7D52C) != 0 || *(unsigned char*)(self + 0x7D52D) != 0) {
            fn_5_6DAC(self, 0);
            r = 0;
            int d = *(int*)(self + 0x40);
            if (d != 6 && d != 7) r = 1;
        }
        if (*(int*)(self + 0x40) != 3) {
            unsigned int fl = *(unsigned int*)(self + 0x68);
            if ((fl & 1) || (fl & 2)) {
                g_sndSystem->playSE((SndID)0x1D97, -1, 0, 0, -1);
                int e = *(int*)(self + 0x40);
                if (e == 6 || e == 7 || (unsigned int)(e - 11) <= 1) {
                    float tmp[3];
                    Names names;
                    float q[3];
                    float p[3];
                    char* o = *(char**)(self + 0xBC2A8 + *(short*)(self + 0xC4398) * 4);
                    p[0] = *(float*)(o + 0x3C);
                    p[1] = *(float*)(o + 0x40);
                    p[2] = *(float*)(o + 0x44);
                    fn_800B6E84(tmp, *(char**)(self + 0xBC2A8 + *(short*)(self + 0xC4398) * 4));
                    q[0] = tmp[0]; q[1] = tmp[1]; q[2] = tmp[2];
                    Widget* w = *(Widget**)(self + 0x7D688);
                    w->setPos(*(void**)(*(char**)(self + 0xBC2A8 + *(short*)(self + 0xC4398) * 4) + 0xC));
                    MuObject* o2 = *(MuObject**)(self + 0xBC2A8 + *(short*)(self + 0xC4398) * 4);
                    delete o2;
                    *(char**)(self + 0xBC2A8 + *(short*)(self + 0xC4398) * 4) = 0;
                    char* res = fn_5_12068(*(int*)(self + 0xC4758), *(int*)(self + 0xBC29C));
                    *(int*)(self + 0xBC29C) = *(int*)(res + 0x30);
                    *(int*)(self + 0xBC2A0) = *(int*)(self + 0xBC2A0) == 0;
                    *(void**)(self + 0xBC2A8 + *(short*)(self + 0xC4398) * 4) = create__8MuObjectFPPQ34nw4r3g3d7ResFileiciQ25Heaps8HeapType(self + 0xC43A0 + *(int*)(self + 0xBC2A0) * 0x90 + *(int*)(self + 0xBC2A4) * 4, 0x11, self + 0xC44C0, 0, 0x2A);
                    names = lbl_5_data_508;
                    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(*(void**)(self + 0x7D688), *(void**)(*(char**)(self + 0xBC2A8 + *(short*)(self + 0xC4398) * 4) + 0xC), names.names[*(int*)(self + 0x7D160)]);
                    fn_800B6838(*(void**)(self + 0xBC2A8 + *(short*)(self + 0xC4398) * 4), p);
                    fn_800B6E08(*(void**)(self + 0xBC2A8 + *(short*)(self + 0xC4398) * 4), q);
                } else {
                    int previous;
                    Widget* w;
                    bool isOne;
                    char* region = self + 0x80000;
                    previous = *(int*)(region - 0x2E98);
                    w = *(Widget**)(region - 0x297C);
                    e -= 1;
                    isOne = e == 0;
                    *(int*)(region - 0x2E90) = 0;
                    *(int*)(region - 0x2E98) = previous == 0;
                    while (w->childCount != 0) {
                        if (w->childCount != 0) w->removeChild(w->childCount - 1);
                    }
                    fn_5_4080(self);
                    fn_5_49A4(self, 1);
                    if (isOne) {
                        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(*(void**)(self + 0x7D684), *(void**)(*(char**)(self + 0x7D5AC) + 0xC), lbl_5_data_258);
                        fn_5_C6E4(self, 0);
                    }
                }
                r = 1;
            }
        }
    }
    if (r == 0) fn_5_1188(self);
    int k = *(int*)(self + 0x40);
    if ((unsigned int)(k - 0x13) <= 1) {
        if (cur == 5) cur = 4;
        *(int*)(self + 0xC44FC) = cur;
    }
    int root = g_gfSceneRoot;
    fn_8000DB40(root, 2);
    fn_8000DB40(root, 8);
}
