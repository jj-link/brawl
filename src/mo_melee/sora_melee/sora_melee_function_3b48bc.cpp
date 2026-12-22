#include <so/kinetic/so_kinetic_module_impl.h>

#pragma force_active on
#pragma opt_propagation off

typedef unsigned int Word;
typedef unsigned char Byte;

class Class_CF8 {
public:
    virtual void fn_27_1000C();
    virtual void fn_27_100D0();
    virtual Word fn_27_100CC();
    virtual void fn_27_10094();
    virtual void fn_27_100C8();
    virtual Word fn_27_100C4();
};

struct Attr {
    short value;
    short padding;
};

class KineticView {
public:
    virtual bool isNull() const;
    virtual void activate();
    virtual void deactivate();
    virtual void addEnergy(void*, int, const Attr&, short);
    virtual void eraseEnergy(int);
    virtual void eraseEnergyAll();
};

extern "C" {
extern Byte lbl_27_data_13730[];
extern Byte lbl_27_data_137C0[];
extern Byte lbl_27_data_A0930[];
extern Byte lbl_27_data_A0940[];
extern Byte lbl_27_data_A0C58[];
extern Byte lbl_27_data_A0F90[];
extern const float lbl_27_rodata_7FE0;
extern const float lbl_27_rodata_7FE4;

void fn_27_1DC5E8(void*, int, const void*, Word, int, Word, unsigned char, int,
                  void*, int = 0, int = 0, int = 0, int = 0, int = 0, int = 0, int = 0);
void fn_27_1D7EF0(void*, void*, Word, Word, int, void*, void*, int);
void* fn_27_3B4FF0(void*, void*, void*);
void fn_27_34A3E0(void*, void*, void*);
void fn_27_1DBA64(void*);
void fn_27_1D90FC(void*);
void fn_27_1D8FC8(void*, int);
}

static inline Word& word(void* p, int offset) {
    return *(Word*)((Byte*)p + offset);
}

static inline Byte* pointer(void* p, int offset) {
    return *(Byte**)((Byte*)p + offset);
}

static inline KineticView* kinetic(void* p) {
    return (KineticView*)pointer(pointer(pointer(p, 0x60), 0xd8), 0x7c);
}

static inline void setTables(Byte* obj, Byte* table) {
    word(obj, 0x3c) = (Word)table;
    word(obj, 0x40) = (Word)(table + 0x64);
    word(obj, 0x48) = (Word)(table + 0x70);
    word(obj, 0x54) = (Word)(table + 0x84);
    word(obj, 0x64) = (Word)(table + 0xdc);
    word(obj, 0x70) = (Word)(table + 0xec);
    word(obj, 0x7c) = (Word)(table + 0x100);
    word(obj, 0x88) = (Word)(table + 0x118);
    word(obj, 0x90) = (Word)(table + 0x124);
}

static inline void setupParamAccesser(Byte* obj, const int* params, Byte* table) {
    Word table0 = (Word)(table + 0x0);
    Word table1 = (Word)(table + 0x64);
    Word table2 = (Word)(table + 0x70);
    Word table3 = (Word)(table + 0x84);
    Word table4 = (Word)(table + 0xdc);
    Word table5 = (Word)(table + 0xec);
    Word table6 = (Word)(table + 0x100);
    Word table7 = (Word)(table + 0x118);
    Word table8 = (Word)(table + 0x124);
    Word parameterData = params[13];

    word(obj, 0x3c) = table0;
    word(obj, 0x40) = table1;
    word(obj, 0x48) = table2;
    word(obj, 0x54) = table3;
    word(obj, 0x64) = table4;
    word(obj, 0x70) = table5;
    word(obj, 0x7c) = table6;
    word(obj, 0x88) = table7;
    word(obj, 0x90) = table8;
    word(obj, 0x1f1c) = parameterData;
    obj[0x1f24] = 0;
    word(obj, 0x1f2c) = 0x8a;
    word(obj, 0x1f30) = 0xf9f;
    word(obj, 0x1f34) = 0x5dbf;
    word(obj, 0x1f38) = 0;
    word(obj, 0x1f28) = (Word)lbl_27_data_A0F90;
    word(obj, 0x1f20) = (Word)(lbl_27_data_A0F90 + 8);
    word(obj, 0x1f3c) = word(obj, 0x1f1c) + 4;
    word(obj, 0x1f44) = word(obj, 0x1f1c);
}

static inline void initEnergy(Byte* energy, Byte* table, const Vec3f& a,
                              const Vec3f& b, const Vec3f& c,
                              const Vec3f& d, const Vec3f& e) {
    struct FlagByte {
        unsigned char flag : 1;
        unsigned char rest : 7;
    };

    energy[4] = 0;
    ((FlagByte*)(energy + 5))->flag = 1;
    energy[6] = 0;
    word(energy, 0) = (Word)table;
    __memcpy(energy + 8, &a, 12);
    __memcpy(energy + 20, &b, 12);
    __memcpy(energy + 32, &c, 12);
    __memcpy(energy + 44, &d, 12);
    __memcpy(energy + 56, &e, 12);
}

static inline void initLastEnergy(Byte* obj, Vec3f& j, Vec3f& i,
                                  Vec3f& h, Vec3f& g, Vec3f& f) {
    j.m_z = lbl_27_rodata_7FE4;
    initEnergy(obj + 0x1f50, lbl_27_data_137C0, j, i, h, g, f);
}

extern "C" void* fn_27_3B48BC(Byte* obj, int owner, void* resource, const int* params) {
    Byte descriptor[64];
    Vec3f j;
    Vec3f i;
    Vec3f h;
    Vec3f g;
    Vec3f f;

    Word rc;
    Class_CF8* res = *(Class_CF8**)((Byte*)resource + 4);
    rc = res->fn_27_100C4();
    Word ra = res->fn_27_100CC();
    fn_27_1DC5E8(descriptor, 0x8a, params, ra, 0x1f, rc, *params & 0xff, -1,
                 obj + 0x1f20, 0, 0, 0, 0, 0, 0, 0);
    fn_27_1D7EF0(obj, lbl_27_data_A0930, word(descriptor, 4), word(descriptor, 8),
                 owner, resource, obj + 0x8c4, 1);

    setTables(obj, lbl_27_data_A0C58);
    Byte* modules = obj + 0xcc;
    fn_27_3B4FF0(modules, obj, descriptor);
    fn_27_34A3E0(modules + 0x1824, modules + 0x7f8, descriptor);
    fn_27_1DBA64(obj + 0x1ea0);

    Vec3f e(lbl_27_rodata_7FE0, lbl_27_rodata_7FE0, lbl_27_rodata_7FE0);
    Vec3f d(lbl_27_rodata_7FE4, lbl_27_rodata_7FE4, lbl_27_rodata_7FE4);
    Vec3f c(lbl_27_rodata_7FE0, lbl_27_rodata_7FE0, lbl_27_rodata_7FE0);
    Vec3f b(lbl_27_rodata_7FE4, lbl_27_rodata_7FE4, lbl_27_rodata_7FE4);
    Vec3f a(lbl_27_rodata_7FE4, lbl_27_rodata_7FE4, lbl_27_rodata_7FE4);
    initEnergy(obj + 0x1ed8, lbl_27_data_13730, a, b, c, d, e);
    fn_27_1D90FC(obj);

    Attr attr2;
    Attr attr1;
    Attr attr0;
    attr0.value = 1;
    kinetic(obj)->addEnergy(obj + 0x1ea0, 0, attr0, -1);
    attr1.value = 1;
    kinetic(obj)->addEnergy(obj + 0x1ed8, 1, attr1, -1);

    setupParamAccesser(obj, params, lbl_27_data_A0940);

    f.m_x = lbl_27_rodata_7FE0;
    f.m_y = lbl_27_rodata_7FE0;
    f.m_z = lbl_27_rodata_7FE0;
    g.m_x = lbl_27_rodata_7FE4;
    g.m_y = lbl_27_rodata_7FE4;
    g.m_z = lbl_27_rodata_7FE4;
    h.m_x = lbl_27_rodata_7FE0;
    h.m_y = lbl_27_rodata_7FE0;
    h.m_z = lbl_27_rodata_7FE0;
    i.m_x = lbl_27_rodata_7FE4;
    i.m_y = lbl_27_rodata_7FE4;
    i.m_z = lbl_27_rodata_7FE4;
    j.m_x = lbl_27_rodata_7FE4;
    j.m_y = lbl_27_rodata_7FE4;
    initLastEnergy(obj, j, i, h, g, f);
    obj[0x1f94] = 0;
    obj[0x1f95] = 0;

    attr2.value = 1;
    kinetic(obj)->addEnergy(obj + 0x1f50, 2, attr2, -1);
    fn_27_1D8FC8(obj, 0);
    return obj;
}
