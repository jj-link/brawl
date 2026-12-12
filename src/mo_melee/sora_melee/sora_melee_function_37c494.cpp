#pragma global_optimizer off
#pragma optimize_for_size on
#include <types.h>
#include <so/so_module_accesser.h>
#include <so/kinetic/so_kinetic_module_impl.h>
#pragma force_active on

template <>
class soInstanceUnitFullProperty<soKineticEnergy*> : public soInstanceUnit<soKineticEnergy*> {
public:
    soInstanceUnitFullProperty();
    ~soInstanceUnitFullProperty();
    s16 attribute;
    s16 index;
};

struct Number {
    short value;
    short pad;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(void*, int, Number&, int);
};

struct Flags {
    unsigned char active : 1;
    unsigned char rest : 7;
};

struct KineticArray {
    soInstanceUnitFullProperty<soKineticEnergy*> items[12];
    KineticArray() {}
};

extern "C" {
void fn_27_B6DBC(void*, void*, void*, void*);
void fn_27_15D8F8(void*);
void fn_27_15CFE0(void*);
void fn_27_15BD28(void*);
void fn_27_15E6C8(void*);
void fn_27_B7634(void*);
void fn_27_B7148(void*);
void fn_27_B7B54(void*);

extern unsigned char lbl_27_data_3DDF0[], lbl_27_data_3DED8[];
extern unsigned char lbl_27_data_95230[], lbl_27_data_956A0[];
extern unsigned char lbl_27_data_95B30[], lbl_27_data_95FD0[], lbl_27_data_96070[];
extern unsigned char lbl_27_data_964E8[], lbl_27_data_96908[], lbl_27_data_969B0[];
extern unsigned char lbl_27_data_96DA8[], lbl_27_data_97140[], lbl_27_data_971E8[];
extern unsigned char lbl_27_data_97558[], lbl_27_data_97870[], lbl_27_data_97910[];
extern unsigned char lbl_27_data_97C00[], lbl_27_data_97E98[], lbl_27_data_97F38[];
extern unsigned char lbl_27_data_981A8[], lbl_27_data_983C0[], lbl_27_data_98468[];
extern unsigned char lbl_27_data_98658[], lbl_27_data_987F0[], lbl_27_data_98890[];
extern unsigned char lbl_27_data_98A00[], lbl_27_data_98AC0[], lbl_27_data_98B60[];
extern unsigned char lbl_27_data_98F40[];
}

#define PTR(p, o) (*(unsigned char**)((p) + (o)))
#define WORD(p, o) (*(unsigned int*)((p) + (o)))
#define MODULE(b) (reinterpret_cast<Object_vptr_0*>(reinterpret_cast<soModuleAccesser*>(b)->m_enumerationStart->m_kineticModule))
#define CLEAR_FLAG(x) (((Flags*)((x) + 9))->active = 0)

extern "C" void* fn_27_37C494(unsigned char* p, unsigned char* b) {
    union PoolAddress {
        unsigned char* bytes;
        char* pool;
    };
    PoolAddress entry0;
    PoolAddress entry1;
    PoolAddress entry2;
    PoolAddress entry3;
    PoolAddress entry4;
    PoolAddress entry5;
    PoolAddress entry6;
    PoolAddress entry7;
    Number i, h, g, f, e, d, c, a;
    fn_27_B6DBC(p, b, p + 0x30, p + 0xe0);
    short k = 0;
    p[0x34] = k;
    PTR(p, 0x30) = lbl_27_data_3DDF0;
    PTR(p, 0x38) = lbl_27_data_3DDF0 + 0x34;
    PTR(p, 0x3c) = lbl_27_data_3DDF0 + 0x40;
    PTR(p, 0x40) = lbl_27_data_3DED8;
    PTR(p, 0x44) = lbl_27_data_3DED8 + 0x48;
    WORD(p, 0x48) &= 0xffff;
    ((KineticArray*)(p + 0x4c))->__ct();


    PoolAddress address;
    p[0xdc] = k;
    address.bytes = p + 0xe4;
    char* q = address.pool;
    PTR(p, 0xe0) = lbl_27_data_95230;
    PTR(q, 0) = lbl_27_data_98A00;
    PTR(q, 4) = lbl_27_data_98AC0;
    entry0.bytes = reinterpret_cast<unsigned char*>(q + 0xc);
    char* x0 = entry0.pool;
    PTR(x0, 0) = lbl_27_data_98B60;
    fn_27_15D8F8(x0 + 4);
    a.value = 1;
    MODULE(b)->slot3(x0 + 4, 0, a, -1);
    CLEAR_FLAG(x0);

    PTR(q, 0) = lbl_27_data_98658;
    PTR(q, 0x60) = lbl_27_data_987F0;
    entry1.bytes = reinterpret_cast<unsigned char*>(q + 0x68);
    char* x1 = entry1.pool;
    PTR(x1, 0) = lbl_27_data_98890;
    fn_27_15CFE0(x1 + 4);
    c.value = 1;
    MODULE(b)->slot3(x1 + 4, 1, c, -1);
    CLEAR_FLAG(x1);

    PTR(q, 0) = lbl_27_data_981A8;
    PTR(q, 0x94) = lbl_27_data_983C0;
    entry2.bytes = reinterpret_cast<unsigned char*>(q + 0x9c);
    char* x2 = entry2.pool;
    PTR(x2, 0) = lbl_27_data_98468;
    fn_27_15BD28(x2 + 4);
    d.value = 1;
    MODULE(b)->slot3(x2 + 4, 2, d, -1);
    CLEAR_FLAG(x2);

    PTR(q, 0) = lbl_27_data_97C00;
    PTR(q, 0xec) = lbl_27_data_97E98;
    entry3.bytes = reinterpret_cast<unsigned char*>(q + 0xf4);
    char* x3 = entry3.pool;
    PTR(x3, 0) = lbl_27_data_97F38;
    fn_27_15E6C8(x3 + 4);
    e.value = 1;
    MODULE(b)->slot3(x3 + 4, 3, e, -1);
    CLEAR_FLAG(x3);

    PTR(q, 0) = lbl_27_data_97558;
    PTR(q, 0x134) = lbl_27_data_97870;
    entry4.bytes = reinterpret_cast<unsigned char*>(q + 0x13c);
    char* x4 = entry4.pool;
    PTR(x4, 0) = lbl_27_data_97910;
    char* energy = x4 + 4;
    fn_27_15E6C8(energy);
    PTR(energy, 0) = lbl_27_data_98F40;
    f.value = 2;
    MODULE(b)->slot3(energy, 4, f, -1);
    CLEAR_FLAG(x4);

    PTR(q, 0) = lbl_27_data_96DA8;
    PTR(q, 0x17c) = lbl_27_data_97140;
    entry5.pool = q + 0x184;
    char* x5 = entry5.pool;
    PTR(x5, 0) = lbl_27_data_971E8;
    fn_27_B7634(x5 + 4);
    k = 4;
    g.value = k;
    MODULE(b)->slot3(x5 + 4, 5, g, -1);
    CLEAR_FLAG(x5);

    PTR(q, 0) = lbl_27_data_964E8;
    PTR(q, 0x1c8) = lbl_27_data_96908;
    entry6.bytes = reinterpret_cast<unsigned char*>(q + 0x1d0);
    char* x6 = entry6.pool;
    PTR(x6, 0) = lbl_27_data_969B0;
    fn_27_B7148(x6 + 4);
    h.value = 8;
    MODULE(b)->slot3(x6 + 4, 6, h, -1);
    CLEAR_FLAG(x6);

    PTR(q, 0) = lbl_27_data_95B30;
    PTR(q, 0x204) = lbl_27_data_95FD0;
    entry7.bytes = reinterpret_cast<unsigned char*>(q + 0x20c);
    char* x7 = entry7.pool;
    PTR(x7, 0) = lbl_27_data_96070;
    fn_27_B7B54(x7 + 4);
    i.value = k;
    MODULE(b)->slot3(x7 + 4, 7, i, -1);
    PTR(q, 0) = lbl_27_data_956A0;
    CLEAR_FLAG(x7);
    return p;
}
