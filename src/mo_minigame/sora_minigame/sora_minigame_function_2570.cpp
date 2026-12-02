#include <types.h>
#include <snd/snd_system.h>
#include <gf/gf_pad_system.h>
#include <mt/mt_prng.h>
#pragma force_active on

struct Elem {
    char pad[0x50];
    int type;
};

struct Pos3 {
    int x;
    int y;
    int z;
};

struct SoraObj {
    char pad0[0x46];
    unsigned char f46;
    char pad1[0x60 - 0x47];
    SoraObj* next;
    char pad2[0x68 - 0x64];
    int f68;
    char pad3[0x124 - 0x6C];
    int f124;
    char pad4[0x13C - 0x128];
    int f13C;
    int f140;
    int f144;
    int f148;
    char pad5[0x17C - 0x14C];
    unsigned char b17C;
    unsigned char b17D;
    unsigned char b17E;
    unsigned char b17F;
    unsigned char b180;
    unsigned char b181;
    unsigned char b182;
    char pad6[0x188 - 0x183];
    float f188;
    char pad7[0x364 - 0x18C];
    Pos3 pos;
    char pad8[0x4DC - 0x370];
    Elem** list;
    int count;
};

struct Arg {
    char pad0[0x24];
    int f24;
    int f28;
    int f2C;
};

extern "C" {
extern SoraObj* lbl_20_bss_8;
extern void* lbl_805A0EC8;
extern const float lbl_20_rodata_40;
extern void* g_GameGlobal;

void* fn_8027EA20(void*, unsigned int, int);
void fn_8027EABC(void*, void*, unsigned int, int);
int fn_8004DA94(void*, void*);
unsigned short fn_80051844(int);
void fn_80052AC0(int, int);
void fn_80101378(void**);
void fn_80101384(void**, int);
void fn_80101438(void**, int, int, unsigned short);
void fn_801018EC(void**, const Pos3*);
void fn_20_3E40(void*, int);
}

struct LocalVec {
    void* ptr;
    int flag;
    unsigned int state;
    bool isOwned() const { return (state & 0x80000000) == 0; }
    void dealloc() { fn_8027EABC(lbl_805A0EC8, ptr, state << 2, 0x15); }
};

struct PtrArray {
    Elem** data;
    int size;
    unsigned int capacity;
};

inline void copyArray(PtrArray* dst, int n, const PtrArray* source) {
    dst->size = n;
    int i = 0;
    Elem** src = source->data;
    Elem** target = dst->data;
    for (; i < n; ++i) {
        target[i] = src[i];
    }
}

extern "C" void fn_20_2570(Arg* arg) {
    SoraObj* o = lbl_20_bss_8;
    Pos3 position = o->pos;
    LocalVec L;

    L.ptr = 0;
    L.flag = 0;
    L.state = 0x80000000;

    if ((int)(L.state & 0x3FFFFFFF) < o->count) {
        if (!(L.state & 0x80000000)) {
            fn_8027EABC(lbl_805A0EC8, 0, (L.state & 0x3FFFFFFF) * 4, 0x15);
        }
        L.ptr = fn_8027EA20(lbl_805A0EC8, (unsigned int)o->count * 4, 0x15);
        L.state = o->count | (L.state & 0x40000000);
    }

    copyArray((PtrArray*)&L, o->count, (const PtrArray*)&o->list);

    switch (((Elem**)L.ptr)[0]->type) {
    case 0:
        o->f124 += o->f140;
        break;
    case 1:
        o->f124 += o->f13C;
        break;
    case 2:
        o->f124 += o->f144;
        break;
    case 3:
        o->f124 += o->f148;
        break;
    }

    Pos3 p = { position.x, position.y, position.z };
    fn_20_3E40(&p, 0);

    int r = randi((long)(o->b181 + o->b180 +
                         (o->b17F + o->b17E + (o->b17C + o->b17D))));
    int t = o->b17C;
    if (r >= t) {
        t += o->b17D;
        if (r < t) {
            if (o->f46 != 0) {
                g_sndSystem->playSE((SndID)0x1EC8, -1, 0, 0, -1);
            }
            SoraObj* player = o->next;
            if (fn_8004DA94(g_GameGlobal, player) != 0) {
                g_gfPadSystem->startMotor((int)player, 5);
            }
            arg->f24 = 0x1E;
            void* h1;
            fn_80101378(&h1);
            unsigned int motor = (unsigned short)fn_80051844(2);
            fn_80101438(&h1, 5, 1, motor);
            fn_801018EC(&h1, &position);
            fn_80052AC0((int)motor, 1);
            fn_80101384(&h1, -1);
        } else {
            int threshold = o->b17E + t;
            if (r < threshold) {
                int v = o->f68;
                int d = 0xA;
                if ((unsigned int)(v + 0xA) > 0x270FU) {
                    d = 0x270F - v;
                }
                if (d != 0) {
                    if (o->f46 != 0) {
                        g_sndSystem->playSE((SndID)0x1ECC, -1, 0, 0, -1);
                    }
                    arg->f2C = d;
                    arg->f28 = 0x3C;
                    void* h2;
                    fn_80101378(&h2);
                    fn_80101438(&h2, 4, d, 0);
                    fn_801018EC(&h2, &position);
                    fn_80101384(&h2, -1);
                }
            } else {
                int threshold2 = o->b17F + threshold;
                if (r < threshold2) {
                    int v = o->f68;
                    int d = 0x14;
                    if ((unsigned int)(v + 0x14) > 0x270FU) {
                        d = 0x270F - v;
                    }
                    if (d != 0) {
                        if (o->f46 != 0) {
                            g_sndSystem->playSE((SndID)0x1ECC, -1, 0, 0, -1);
                        }
                        arg->f2C = d;
                        arg->f28 = 0x3C;
                        void* h3;
                        fn_80101378(&h3);
                        fn_80101438(&h3, 4, d, 0);
                        fn_801018EC(&h3, &position);
                        fn_80101384(&h3, -1);
                    }
                } else {
                    if (r < o->b180 + threshold2) {
                        int v = o->f68;
                        int d = 0x32;
                        if ((unsigned int)(v + 0x32) > 0x270FU) {
                            d = 0x270F - v;
                        }
                        if (d != 0) {
                            if (o->f46 != 0) {
                                g_sndSystem->playSE((SndID)0x1ECC, -1, 0, 0, -1);
                            }
                            arg->f2C = d;
                            arg->f28 = 0x3C;
                            void* h4;
                            fn_80101378(&h4);
                            fn_80101438(&h4, 4, d, 0);
                            fn_801018EC(&h4, &position);
                            fn_80101384(&h4, -1);
                        }
                    } else {
                        o->f188 = (float)o->b182;
                    }
                }
            }
        }
    }

    if (L.isOwned()) L.dealloc();
}
