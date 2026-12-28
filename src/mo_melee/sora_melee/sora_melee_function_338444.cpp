#include <types.h>
#include <so/so_instance_unit.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>
#pragma force_active on

class soKineticEnergy;
template <> class soInstanceUnitFullProperty<soKineticEnergy*> {
public:
    soKineticEnergy* m_element;
    int m_id;
    soAttributeFlag m_attribute;
    s16 m_10;
    soInstanceUnitFullProperty();
    ~soInstanceUnitFullProperty();
};

extern "C" {
extern unsigned char lbl_27_data_3DDF0[];
extern unsigned char lbl_27_data_3DED8[];
extern unsigned char lbl_27_data_8A828[];
extern unsigned char lbl_27_data_84B98[];
extern unsigned char lbl_27_data_84C58[];
extern unsigned char lbl_27_data_84CF8[];
extern unsigned char lbl_27_data_13608[];
extern unsigned char lbl_27_data_84A98[];
extern const float lbl_27_rodata_76CC;
extern const float lbl_27_rodata_76D0;
unsigned char* fn_27_B6DBC(void*, void*, void*, void*);
}

struct KineticHeader {
    void* table0;
    unsigned char flag;
    unsigned char padding[3];
    void* table8;
    void* tableC;
    void* table10;
    void* table14;
    unsigned int state;

    KineticHeader() {
        flag = 0;
        table0 = lbl_27_data_3DDF0;
        table8 = lbl_27_data_3DDF0 + 0x34;
        tableC = lbl_27_data_3DDF0 + 0x40;
        table10 = lbl_27_data_3DED8;
        table14 = lbl_27_data_3DED8 + 0x48;
        state &= 0xffff;
    }
};

struct KineticObject {
    KineticHeader header;
    soInstanceUnitFullProperty<soKineticEnergy*> energies[12];
    unsigned char flag;
    KineticObject() : flag(0) {}
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(void*, int, short*, int);
};

union VectorPair {
    Vec2f values;
    u32 words[2];
    VectorPair() {}
    VectorPair(float x, float y) : values(x, y) {}
};

struct EnergyFlag {
    unsigned char disabled : 1;
};

struct EnergyConfig {
    void* table;
    unsigned char state0;
    unsigned char disabled : 1;
    unsigned char rest : 7;
    unsigned char state2;
    unsigned char padding;
    VectorPair vectors[5];
    bool flag0, flag1, initialized;

    void init(const VectorPair& a, const VectorPair& b, const VectorPair& c,
              const VectorPair& d, const VectorPair& e, bool f, bool g) {
        state0 = 0;
        disabled = true;
        state2 = 0;
        table = lbl_27_data_13608;
        vectors[0].words[0] = a.words[0];
        vectors[0].words[1] = a.words[1];
        vectors[1].words[0] = b.words[0];
        vectors[1].words[1] = b.words[1];
        vectors[2].words[0] = c.words[0];
        vectors[2].words[1] = c.words[1];
        vectors[3].words[0] = d.words[0];
        vectors[3].words[1] = d.words[1];
        vectors[4].words[0] = e.words[0];
        vectors[4].words[1] = e.words[1];
        flag0 = f;
        flag1 = g;
        initialized = true;
    }
};

union PoolAddress {
    unsigned char* bytes;
    u32 value;

    PoolAddress(unsigned char* address) : bytes(address) {}

    unsigned char* get() const {
        return reinterpret_cast<unsigned char*>(value);
    }
};

struct KineticHolder {
    void* table;
    EnergyConfig config;

    KineticHolder(soModuleAccesser* accesser) {
    unsigned char* holder = PoolAddress(reinterpret_cast<unsigned char*>(this)).get();
    table = lbl_27_data_84CF8;
    EnergyConfig* energy = reinterpret_cast<EnergyConfig*>(holder + 4);
    short value;
    struct {
        VectorPair a, b, c, d, e;
    } vectors;
    vectors.e.__ct(lbl_27_rodata_76D0, lbl_27_rodata_76D0);
    vectors.d.__ct(lbl_27_rodata_76CC, lbl_27_rodata_76CC);
    vectors.c.__ct(lbl_27_rodata_76D0, lbl_27_rodata_76D0);
    vectors.b.__ct(lbl_27_rodata_76CC, lbl_27_rodata_76CC);
    vectors.a.__ct(lbl_27_rodata_76CC, lbl_27_rodata_76CC);
    energy->init(vectors.a, vectors.b, vectors.c, vectors.d, vectors.e, false, false);
    value = 1;
    Object_vptr_0* query = reinterpret_cast<Object_vptr_0*>(accesser->m_enumerationStart->m_kineticModule);
    query->slot3(energy, 0, &value, -1);
    reinterpret_cast<EnergyFlag*>(holder + 9)->disabled = false;
    }
};

struct KineticPool {
    void* table0;
    void* table4;
    unsigned char pad[4];
    unsigned char holder[sizeof(KineticHolder)];

    KineticPool(soModuleAccesser* accesser) {
        unsigned char* pool = PoolAddress(reinterpret_cast<unsigned char*>(this)).get();
        *reinterpret_cast<void**>(pool) = lbl_27_data_84B98;
        *reinterpret_cast<void**>(pool + 4) = lbl_27_data_84C58;
        reinterpret_cast<KineticHolder*>(reinterpret_cast<unsigned char*>(this) + 0xc)->__ct(accesser);
        *reinterpret_cast<void**>(pool) = lbl_27_data_84A98;
    }
};

extern "C" void* fn_27_338444(void* self, void* owner) {
    unsigned char* p = static_cast<unsigned char*>(self);
    soModuleAccesser* accesser = static_cast<soModuleAccesser*>(owner);
    fn_27_B6DBC(self, owner, p + 0x30, p + 0xe0);
    reinterpret_cast<KineticObject*>(p + 0x30)->__ct();
    *reinterpret_cast<void**>(p + 0xe0) = lbl_27_data_8A828;
    KineticPool* const pool = reinterpret_cast<KineticPool*>(p + 0xe4);
    pool->__ct(accesser);
    return self;
}
