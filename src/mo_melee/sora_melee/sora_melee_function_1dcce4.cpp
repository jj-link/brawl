#pragma force_active on
#pragma scheduling 7450
extern const float lbl_27_rodata_2B00;
struct Params {
    float x, y, z, w;
    char pad[0x64];
    unsigned int unused : 26;
    unsigned int flag : 1;
    unsigned int rest : 5;
};
class Object_vptr_0 {
public:
    virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
    virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
    virtual void slot8(); virtual void slot9(); virtual void slot10(); virtual void slot11();
    virtual void slot12(); virtual void slot13(); virtual void slot14(); virtual void slot15();
    virtual void slot16(); virtual void slot17(); virtual void slot18(); virtual void slot19();
    virtual void slot20();
    virtual void slot21(void*, const Params*, void*, int);
    virtual void slot22();
    virtual void slot23(void*, const Params*, void*);
};
extern "C" bool fn_27_1DCCE4(Object_vptr_0* self, void* a, const Params* p, void* b) {
    if (lbl_27_rodata_2B00 == p->w && p->z <= lbl_27_rodata_2B00) {
        return false;
    }
    if (p->flag == 1) {
        self->slot23(a, p, b);
        return false;
    }
    self->slot21(a, p, b, -1);
    return true;
}
