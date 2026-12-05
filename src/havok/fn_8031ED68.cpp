#pragma force_active on
#pragma fp_contract on

class Heap {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* slot3(unsigned int);
    virtual void slot4();
    char pad4[0xC];
    char* cur;   // 0x10
    int unk14;   // 0x14
    char* last;  // 0x18
    char* end;   // 0x1C
    inline char* alloc(unsigned int size) {
        char* p = cur;
        char* n = p + size;
        if ((unsigned int)n <= (unsigned int)end) {
            cur = n;
            return p;
        }
        return (char*)slot3(size);
    }
    inline void release(char* p) {
        cur = p;
        if (p == last) slot4();
    }
};

extern Heap* lbl_805A0EC8;

class Class_8031F3C8 {
public:
    char* ptr;
    int unk4;
    int unk8;
    int unkC;
    Class_8031F3C8(unsigned int size) { ptr = lbl_805A0EC8->alloc(size); }
    ~Class_8031F3C8() { lbl_805A0EC8->release(ptr); }
};

class hkBool {
public:
    char b;
    hkBool(bool v) { b = (char)v; }
    operator bool() const { return b != 0; }
};

extern float lbl_805A4710;
extern float lbl_805A4720;
extern float lbl_805A46F8;

struct Vec4 { float x, y, z, w; };
struct Mtx44 { float m[16]; };
struct VecA { float v[4]; } __attribute__((aligned(16)));
static inline void negate(VecA& dest, const VecA& source) {
    dest.v[0] = -source.v[0];
    dest.v[1] = -source.v[1];
    dest.v[2] = -source.v[2];
    dest.v[3] = -source.v[3];
}

struct SubEnt {
    float c[4];   // 0x00
    float a[4];   // 0x10
    float b[4];   // 0x20
    int flag;     // 0x30
    int pad[3];
};

struct Elem {
    float m[16];         // 0x000
    float f40[4];        // 0x040
    float f50;           // 0x050
    Vec4* u54;           // 0x054
    int i58;             // 0x058
    int i5C;             // 0x05C
    void* p60;           // 0x060
    void* p64;           // 0x064
    void* p68;           // 0x068
    void* p6C;           // 0x06C
    float a[4][4];       // 0x070
    float b[4][4];       // 0x0B0
    float c[4][4];       // 0x0F0
    int i130;            // 0x130
    float* p134;         // 0x134
    float* p138;         // 0x138
    int i13C;            // 0x13C
    char pad140[8];      // 0x140
    int n148;            // 0x148
    int i14C;            // 0x14C
    char pad150[0x10];   // 0x150
    SubEnt sub[(0x2FF0 - 0x160) / 0x40]; // 0x160
    char pad2fb0[0x2FF0 - 0x160 - ((0x2FF0 - 0x160) / 0x40) * 0x40];
    int i2FF0;           // 0x2FF0
    char tail[0x3000 - 0x2FF4];

    hkBool isFull() const { return n148 < 0x37; }
};

extern "C" {
int fn_8031DEE0(void* e, void* a, void* b);
int fn_8031D9AC(void* e, void* a, int b, void* c, int* d);
void fn_8031D730(void* e, int b, void* c);
void fn_8031DBD8(void* e, void* a, int b, void* c);
void fn_80320840(void* p);
void fn_80320E7C(void* a, void* b, float* c, void* d, void* e);
}

extern "C" int fn_8031ED68(Mtx44 arg0, Vec4* arg1, int* arrA, int count, Mtx44 src, float** arrB) {
    int st[2];
    int s10[2];
    VecA v50;
    VecA v40;
    VecA v30;
    Class_8031F3C8 local0(((count * 0x3000) + 0x10) & ~0xF);
    float s90[12] __attribute__((aligned(16)));
    float v60[12] __attribute__((aligned(16)));
    int n = count;
    float cc;
    float f30;
    float f29;
    float f28;
    float f27;
    f28 = lbl_805A4710;
    f27 = lbl_805A4720;
    int ok = 0;
    int i;
    for (i = 0; i < n; i++) {
        Elem* e = &((Elem*)local0.ptr)[ok];
        e->p134 = (float*)arrA[i];
        e->p138 = arrB[i];
        e->i130 = 0;
        int id = arrA[i];
        e->m[0] = src.m[0]; e->m[1] = src.m[1]; e->m[2] = src.m[2]; e->m[3] = src.m[3];
        e->m[4] = src.m[4]; e->m[5] = src.m[5]; e->m[6] = src.m[6]; e->m[7] = src.m[7];
        e->m[8] = src.m[8]; e->m[9] = src.m[9]; e->m[10] = src.m[10]; e->m[11] = src.m[11];
        e->m[12] = src.m[12]; e->m[13] = src.m[13]; e->m[14] = src.m[14]; e->m[15] = src.m[15];
        e->u54 = arg1;
        e->i58 = id;
        e->f40[0] = f28;
        e->f40[1] = f28;
        e->f40[2] = f28;
        e->f40[3] = f28;
        e->f50 = f27;
        e->p60 = e->a;
        e->p64 = e->b;
        e->i5C = 0;
        e->p68 = e->c;
        e->p6C = &e->i130;
        if (fn_8031DEE0(e, s90, s10) == 1) {
            n--;
        } else {
            e->n148 = 4;
            ok++;
            float* pa;
            float* pb;
            float* pc;
            SubEnt* d;
            pc = e->c[0];
            pb = e->b[0];
            pa = e->a[0];
            d = e->sub;
            for (int k = 0; k < 4; k++) {
                d->a[0] = pa[0]; d->a[1] = pa[1]; d->a[2] = pa[2]; d->a[3] = pa[3];
                d->b[0] = pb[0]; d->b[1] = pb[1]; d->b[2] = pb[2]; d->b[3] = pb[3];
                d->c[0] = pc[0]; d->c[1] = pc[1]; d->c[2] = pc[2]; d->c[3] = pc[3];
                d->flag = 0;
                pa += 4;
                pb += 4;
                pc += 4;
                d++;
            }
            fn_80320840(e->pad140);
            e->i14C = 0;
        }
    }
    if (n > 2) {
        n = 2;
    }
    if (n < 2) {
        return 1;
    }
    st[0] = 0;
    st[1] = 0;
    int flag;
    do {
        char* base = local0.ptr;
        fn_80320E7C(base + 0x140, base + 0x3140, v50.v, base + 0x2FF0, base + 0x5FF0);
        flag = 0;
        int j;
        for (j = 0; j < n; j++) {
            Elem* E = &((Elem*)local0.ptr)[j];
            if (st[j] == 2 || E->isFull()) {
                continue;
            }
            SubEnt* s = &E->sub[E->n148++];
            s->flag = 0;
            fn_8031D730(E, E->i2FF0, s);
            if (fn_8031D9AC(E, E->pad140, E->i2FF0, s, &st[j]) == 1) {
                if (st[j] == 3) {
                    return 1;
                }
            } else {
                flag = 1;
            }
        }
    } while (flag);
    float distance = arg1->w;
    cc = lbl_805A46F8;
    negate(v40, v50);
    f30 = v40.v[0];
    f29 = v40.v[1];
    f28 = v40.v[2];
    f27 = -v50.v[3] - distance;
    int k2;
    for (k2 = 0; k2 < n; k2++) {
        Elem* E2 = &((Elem*)local0.ptr)[k2];
        fn_8031DBD8(E2, E2->pad140, E2->i2FF0, v60);
        float* o = E2->p138;
        o[4] = f28 * arg0.m[8] + (f30 * arg0.m[0] + f29 * arg0.m[4]);
        o[5] = f28 * arg0.m[9] + (f30 * arg0.m[1] + f29 * arg0.m[5]);
        o[6] = f28 * arg0.m[10] + (f30 * arg0.m[2] + f29 * arg0.m[6]);
        o[7] = cc;
        float distance = E2->p134[3];
        float w7 = f27 - distance;
        v30.v[3] = cc;
        float py = v60[5], pz = v60[6], px = v60[4];
        v30.v[0] = arg0.m[12] + (pz * arg0.m[8] + (px * arg0.m[0] + py * arg0.m[4]));
        v30.v[1] = arg0.m[13] + (pz * arg0.m[9] + (px * arg0.m[1] + py * arg0.m[5]));
        float z = arg0.m[14] + (pz * arg0.m[10] + (px * arg0.m[2] + py * arg0.m[6]));
        v30.v[2] = z;
        o = E2->p138;
        o[0] = v30.v[0];
        o[1] = v30.v[1];
        o[2] = v30.v[2];
        o[3] = v30.v[3];
        E2->p138[7] = w7;
    }
    return 0;
}
