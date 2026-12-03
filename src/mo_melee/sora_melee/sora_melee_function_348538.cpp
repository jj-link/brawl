#include <so/damage/so_damage_event_presenter.h>
#pragma force_active on

typedef unsigned char Byte;
typedef unsigned long Word;

class soModuleAccesserBuildData {
public:
    virtual void fn_27_1DC6F4();
    virtual void fn_27_1DC700();
    virtual Word fn_27_1DC70C();
    virtual void fn_27_1DC868();
    virtual Word fn_27_1DC714();
    virtual Word fn_27_1DC764();
    virtual void fn_27_1DC72C();
    virtual void fn_27_1DC720();
    virtual void fn_27_1DC774();
    virtual void getEffectNodeData();
};

class Class_1F90 {
public:
    virtual void fn_27_1EFD0();
    virtual void fn_27_E240();
    virtual void fn_27_E190();
    virtual void fn_27_E1A0();
    virtual void fn_27_1D2D0();
    virtual void fn_27_1D200();
    virtual void fn_27_1D240();
    virtual short fn_27_1EF00();
    virtual void fn_27_1EF7C();
    virtual void fn_27_E200(void*, int);
};

struct Observer {
    virtual void addObserver(short, signed char);
    short manage, unit, send;
};

extern "C" {
extern Byte lbl_27_data_8CF88[];
extern Byte lbl_27_data_8CF98[];
extern Byte lbl_27_data_8D230[];
extern Byte lbl_27_data_2A278[];
extern Byte lbl_27_data_7284[];
extern Byte lbl_27_data_8D49C[];

void fn_27_1DC5E8(void*, int, const void*, Word, Word, Word, Word,
                  int, void*, int, int, int, int, int, int, int);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void fn_27_348FAC(void*, void*, void*);
void fn_27_34A3E0(void*, void*, void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}

inline Word& word(void* p, int n) {
    return *(Word*)((Byte*)p + n);
}

inline Byte* ptr(const void* p, int n) {
    return *(Byte**)((Byte*)p + n);
}

extern "C" void* fn_27_348538(void* self, int owner, void* resource,
                               const int* params) {
    Byte* a = (Byte*)self;
    Byte descriptor[64];
    Word b, c;
    soModuleAccesserBuildData* build =
        *(soModuleAccesserBuildData**)((Byte*)resource + 4);
    Byte* p;

    c = build->fn_27_1DC764();
    b = build->fn_27_1DC714();
    Word d = build->fn_27_1DC70C();
    Byte* slot = a + 0x2360;

    fn_27_1DC5E8(descriptor, 0x6d, params, d, b, c,
                 (unsigned char)params[0], -1, slot,
                 0, 0, 0, 0, 0, 0, 0);
    fn_27_1D7EF0(a, lbl_27_data_8CF88, word(descriptor, 4),
                 word(descriptor, 8), owner, resource, a + 0x8d0, 1);

    word(a, 0x3c) = (Word)lbl_27_data_8D230;
    word(a, 0x40) = (Word)(lbl_27_data_8D230 + 0x64);
    word(a, 0x48) = (Word)(lbl_27_data_8D230 + 0x70);
    word(a, 0x54) = (Word)(lbl_27_data_8D230 + 0x84);
    word(a, 0x64) = (Word)(lbl_27_data_8D230 + 0xdc);
    word(a, 0x70) = (Word)(lbl_27_data_8D230 + 0xec);
    word(a, 0x7c) = (Word)(lbl_27_data_8D230 + 0x100);
    word(a, 0x88) = (Word)(lbl_27_data_8D230 + 0x118);
    word(a, 0x90) = (Word)(lbl_27_data_8D230 + 0x124);

    Byte* modules = a + 0xcc;
    fn_27_348FAC(modules, a, descriptor);
    fn_27_34A3E0(modules + 0x1cc4, modules + 0x804, descriptor);
    fn_27_1D90FC(a);

    short id = ((Class_1F90*)(ptr(ptr(ptr(a, 0x60), 0xd8), 0x80) + 8))
                   ->fn_27_1EF00();
    soDamageEventObserver* damage = (soDamageEventObserver*)(a + 0x2344);
    damage->m_manageID = -1;
    damage->m_unitID = 6;
    damage->m_sendID = -1;
    *(void**)damage = lbl_27_data_2A278;
    damage->addObserver(id, -1);

    id = ((Class_1F90*)(ptr(ptr(ptr(a, 0x60), 0xd8), 0x80) + 8))
             ->fn_27_1EF00();
    Observer* obs = (Observer*)(a + 0x2350);
    obs->manage = -1;
    obs->unit = 1;
    obs->send = -1;
    *(void**)obs = lbl_27_data_7284;
    obs->addObserver(id, -1);

    word(a, 0x3c) = (Word)lbl_27_data_8CF98;
    word(a, 0x40) = (Word)(lbl_27_data_8CF98 + 0x64);
    word(a, 0x48) = (Word)(lbl_27_data_8CF98 + 0x70);
    word(a, 0x54) = (Word)(lbl_27_data_8CF98 + 0x84);
    word(a, 0x64) = (Word)(lbl_27_data_8CF98 + 0xdc);
    word(a, 0x70) = (Word)(lbl_27_data_8CF98 + 0xec);
    word(a, 0x7c) = (Word)(lbl_27_data_8CF98 + 0x100);
    word(a, 0x88) = (Word)(lbl_27_data_8CF98 + 0x118);
    word(a, 0x90) = (Word)(lbl_27_data_8CF98 + 0x124);
    word(a, 0x2344) = (Word)(lbl_27_data_8CF98 + 0x26c);
    word(a, 0x2350) = (Word)(lbl_27_data_8CF98 + 0x280);
    word(a, 0x235c) = (Word)ptr(params, 0x34);
    a[0x2364] = 0;
    word(a, 0x236c) = 0x6d;
    word(a, 0x2370) = 0xf9f;
    word(a, 0x2374) = 0x5dbf;
    word(a, 0x2378) = 0;
    word(a, 0x2368) = (Word)lbl_27_data_8D49C;
    word(a, 0x2360) = (Word)(lbl_27_data_8D49C + 8);
    p = (Byte*)word(a, 0x235c);
    word(a, 0x237c) = (Word)p;
    word(a, 0x2380) = (Word)(p + 4);
    word(a, 0x2384) = (Word)(p + 8);
    word(a, 0x2388) = (Word)(p + 0xc);
    word(a, 0x238c) = (Word)(p + 0x10);
    word(a, 0x2390) = (Word)(p + 0x20);
    word(a, 0x2394) = (Word)(p + 0x24);
    word(a, 0x2398) = (Word)(p + 0x30);
    word(a, 0x239c) = (Word)(p + 0x34);
    word(a, 0x23a0) = (Word)(p + 0x38);
    word(a, 0x23a4) = (Word)(p + 0x44);
    word(a, 0x23ac) = (Word)(p + 0x14);
    word(a, 0x23b0) = (Word)(p + 0x18);
    word(a, 0x23b4) = (Word)(p + 0x1c);
    word(a, 0x23b8) = (Word)(p + 0x28);
    word(a, 0x23bc) = (Word)(p + 0x2c);
    word(a, 0x23c0) = (Word)(p + 0x3c);
    word(a, 0x23c4) = (Word)(p + 0x40);

    ((Class_1F90*)ptr(ptr(ptr(a, 0x60), 0xd8), 0x20))
        ->fn_27_E200((Byte*)params + 0x38, 0);
    fn_27_1D8FC8(a, 0);
    return self;
}
