#include <types.h>
#include <revolution/MTX.h>
#pragma force_active on

inline void PSVECAdd(const Vec*, const Vec*, Vec*);
inline void PSVECScale(const Vec*, Vec*, f32);
inline void PSVECNormalize(const Vec*, Vec*);
inline f32 PSVECMag(const Vec*);
inline f32 PSVECDotProduct(const Vec*, const Vec*);
inline void PSVECCrossProduct(const Vec*, const Vec*, Vec*);
inline f32 PSVECSquareDistance(const Vec*, const Vec*);
inline void C_VECHalfAngle(const Vec*, const Vec*, Vec*);

#pragma always_inline on
#include <../src/revolution/MTX/vec.c>
#pragma always_inline reset

extern const f32 lbl_27_rodata_340;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual f32 slot22();
};

struct ModuleTable {
    char pad[0x0c];
    Object_vptr_0* module;
};

struct ModuleAccessor {
    char pad[0xd8];
    ModuleTable* table;
};

struct Object {
    char pad[0xbc];
    Vec vec;
    char pad2[0x9c];
    bool pad0 : 1;
    bool flag : 1;
    char pad3[3];
    ModuleAccessor* accessor;
};

struct VectorWords {
    u32 x;
    u32 y;
    u32 z;
};

struct ResultVector : Vec {
    ResultVector(const Object* self) {
        if (!self->flag) {
            __memcpy(this, &self->vec, sizeof(Vec));
        } else {
            const f32 scale = lbl_27_rodata_340 / self->accessor->table->module->slot22();
            PSVECScale(&self->vec, this, scale);
        }
    }
};

extern "C" ResultVector fn_27_18A34(const Object* self) {
    return ResultVector(self);
}
