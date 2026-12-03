#include <types.h>
#pragma force_active on

typedef u8 Byte;
typedef u32 Word;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int slot2();
    virtual void slot3();
    virtual int slot4();
    virtual int slot5();
};

struct Arg2 { int pad; Object_vptr_0* heap; };

class Registry {
public:
    virtual void s08();
    virtual void s0C();
    virtual void s10();
    virtual void add(void*, int, short*, int);
};

struct FlagByte { unsigned char enabled : 1; unsigned char remaining : 7; };
struct ParameterBits { unsigned int rest : 24; unsigned int flag : 8; };

struct IdSlot {
    short v;
    short pad;
};

struct Parameters { Word padding[13]; Word data; };

extern "C" {
extern Byte lbl_27_data_820F0[];
extern Byte lbl_27_data_82110[];
extern Byte lbl_27_data_8237C[];
extern Byte lbl_27_data_825E8[];
extern Byte lbl_27_data_13730[];
extern float lbl_27_rodata_6568;
extern float lbl_27_rodata_656C;
void fn_27_1DC5E8(void*, int, const void*, Word, Word, Word, unsigned char, int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_27_304A64(void*, void*, void*);
void fn_27_305904(void*, void*, void*);
void fn_27_1DBA64(void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}

#define W(p, o) (*reinterpret_cast<Word*>(reinterpret_cast<Byte*>(p) + (o)))

#define f (s + 0x175C)

static inline void buildPart0(Byte* desc, int  arg1, Arg2* arg2, const int* params, void* self, Byte* s) {
    Object_vptr_0* obj = arg2->heap;
    int t19;
    int t18;
    t19 = obj->slot5();
    t18 = obj->slot4();
    int t3 = obj->slot2();
    unsigned char flag = static_cast<unsigned char>(params[0]);
    void* extra = s + 0x17A4;
    fn_27_1DC5E8(desc, 0x40, params, t3, t18, t19, flag, -1,
        extra, 0, 0, 0, 0, 0, 0, 0);
    fn_27_1D7EF0(self, lbl_27_data_820F0, W(desc, 4), W(desc, 8), arg1, arg2, s + 0x544, 1);
    W(s, 0x3C) = reinterpret_cast<Word>(lbl_27_data_8237C);
    W(s, 0x40) = reinterpret_cast<Word>(lbl_27_data_8237C + 0x64);
    W(s, 0x48) = reinterpret_cast<Word>(lbl_27_data_8237C + 0x70);
    W(s, 0x54) = reinterpret_cast<Word>(lbl_27_data_8237C + 0x84);
    W(s, 0x64) = reinterpret_cast<Word>(lbl_27_data_8237C + 0xDC);
    W(s, 0x70) = reinterpret_cast<Word>(lbl_27_data_8237C + 0xEC);
    W(s, 0x7C) = reinterpret_cast<Word>(lbl_27_data_8237C + 0x100);
    W(s, 0x88) = reinterpret_cast<Word>(lbl_27_data_8237C + 0x118);
    W(s, 0x90) = reinterpret_cast<Word>(lbl_27_data_8237C + 0x124);
    Byte* modules = s + 0xCC;
    fn_27_304A64(modules, self, desc);
    fn_27_305904(modules + 0x133C, modules + 0x478, desc);
    fn_27_1DBA64(s + 0x1724);
    float tbl[15];
    tbl[12] = lbl_27_rodata_6568;
    tbl[9] = lbl_27_rodata_656C;
    tbl[13] = lbl_27_rodata_6568;
    tbl[14] = lbl_27_rodata_6568;
    tbl[10] = lbl_27_rodata_656C;
    tbl[11] = lbl_27_rodata_656C;
    tbl[6] = lbl_27_rodata_6568;
    tbl[7] = lbl_27_rodata_6568;
    tbl[8] = lbl_27_rodata_6568;
    tbl[3] = lbl_27_rodata_656C;
    tbl[4] = lbl_27_rodata_656C;
    tbl[5] = lbl_27_rodata_656C;
    tbl[0] = lbl_27_rodata_656C;
    tbl[1] = lbl_27_rodata_656C;
    tbl[2] = lbl_27_rodata_656C;
    int* ti = reinterpret_cast<int*>(tbl);
    f[4] = 0;
    reinterpret_cast<FlagByte*>(f + 5)->enabled = 1;
    f[6] = 0;
    W(f, 0) = reinterpret_cast<Word>(lbl_27_data_13730);
    W(f, 8) = ti[0];
    W(f, 12) = ti[1];
    W(f, 16) = ti[2];
    W(f, 20) = ti[3];
    W(f, 24) = ti[4];
    W(f, 28) = ti[5];
    W(f, 32) = ti[6];
    W(f, 36) = ti[7];
    W(f, 40) = ti[8];
    W(f, 44) = ti[9];
    W(f, 48) = ti[10];
    W(f, 52) = ti[11];
    W(f, 56) = ti[12];
    W(f, 60) = ti[13];
    W(f, 64) = ti[14];
    fn_27_1D90FC(self);
    IdSlot id0;
    id0.v = 1;
    Registry* r0 = reinterpret_cast<Registry*>(W(W(W(self, 0x60), 0xD8), 0x7C));
    r0->add(s + 0x1724, 0, &id0.v, -1);
    IdSlot id1;
    id1.v = 1;
    Registry* r1 = reinterpret_cast<Registry*>(W(W(W(self, 0x60), 0xD8), 0x7C));
    r1->add(f, 1, &id1.v, -1);
    W(s, 0x3C) = reinterpret_cast<Word>(lbl_27_data_82110);
    W(s, 0x40) = reinterpret_cast<Word>(lbl_27_data_82110 + 0x64);
    W(s, 0x48) = reinterpret_cast<Word>(lbl_27_data_82110 + 0x70);
    W(s, 0x54) = reinterpret_cast<Word>(lbl_27_data_82110 + 0x84);
    W(s, 0x64) = reinterpret_cast<Word>(lbl_27_data_82110 + 0xDC);
    W(s, 0x70) = reinterpret_cast<Word>(lbl_27_data_82110 + 0xEC);
    W(s, 0x7C) = reinterpret_cast<Word>(lbl_27_data_82110 + 0x100);
    W(s, 0x88) = reinterpret_cast<Word>(lbl_27_data_82110 + 0x118);
    W(s, 0x90) = reinterpret_cast<Word>(lbl_27_data_82110 + 0x124);
    W(s, 0x17A0) = params[13];
    s[0x17A8] = 0;
    W(s, 0x17B0) = 0x40;
    W(s, 0x17B4) = 0xF9F;
    W(s, 0x17B8) = 0x5DBF;
    W(s, 0x17BC) = 0;
    W(s, 0x17AC) = reinterpret_cast<Word>(lbl_27_data_825E8);
    W(s, 0x17A4) = reinterpret_cast<Word>(lbl_27_data_825E8 + 8);
    W(s, 0x17C0) = params[13];
    W(s, 0x17C4) = params[13] + 4;
    W(s, 0x17C8) = params[13] + 8;
    W(s, 0x17CC) = params[13] + 0xC;
    W(s, 0x17D0) = params[13] + 0x10;
    W(s, 0x17D4) = params[13] + 0x14;
    W(s, 0x17DC) = params[13] + 0x18;
    W(s, 0x17E0) = params[13] + 0x1C;
    fn_27_1D8FC8(self, 0);
}

extern "C" void* fn_27_30424C(void* self, int arg1, Arg2* arg2, const int* params) {
    Byte desc[64];
    Byte* s = reinterpret_cast<Byte*>(self);
    buildPart0(desc, arg1, arg2, params, self, s);
    return self;
}
