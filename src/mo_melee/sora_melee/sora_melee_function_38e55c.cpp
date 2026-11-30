#include <so/so_value_accesser.h>
#include <mt/mt_vector.h>
#include <math.h>

#pragma force_active on

struct Entry {
    char pad0[0x0c];
    Vec3f position;
    Vec3f rotation;
    float value24;
    char pad28[0x0c];
    int node;
    float value38;
    float value3c;
};

struct NodeRequest {
    int node;
    bool flag;
    Vec3f position;
    NodeRequest(int n, bool f, const Vec3f& p) : node(n), flag(f), position(p) {}
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual Entry* slot1(int);
    virtual void slot2();
    virtual int slot3();
    virtual Vec3f slot4();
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
    virtual void slot15(int, NodeRequest*);
};

struct Modules {
    char pad0[0x0c];
    Object_vptr_0* posture;
    char pad10[0x44];
    Object_vptr_0* model;
};

struct Accesser {
    char pad0[0xd8];
    Modules* modules;
};

struct Owner {
    char pad0[0x60];
    Accesser* accesser;
    char pad64[0x17e0];
    Object_vptr_0 first;
    char pad1848[0x80];
    Object_vptr_0 second;
};

extern "C" {
extern const float lbl_27_rodata_7D10[];
void fn_27_38DAA4(Vec3f*, Entry*, Vec3f*, float, float, float, float, float);
}

extern "C" void fn_27_38E55C(Owner* const self) {
    float y;
    float z;
    float scale;
    float zeroValue;
    float angle;
    const float* c;
    Entry* b;
    Entry* d;
    int i;
    Entry* a;
    int j;
    Entry* p;
    soModuleAccesser* modAccesser;
    modAccesser = (soModuleAccesser*)self->accesser;
    c = lbl_27_rodata_7D10;

    for (i = 0; i < self->first.slot3(); ++i) {
        Vec3f pos = ((Accesser*)modAccesser)->modules->posture->slot4();
        a = self->first.slot1(i);
        b = self->first.slot1(i);
        float value = soValueAccesser::getConstantFloat(modAccesser, 0xfa1, 0);
        Vec3f result;
        fn_27_38DAA4(&result, b, &pos, value, c[1], c[15], c[16], a->value38);
        self->first.slot1(i)->rotation = result;
    }

    zeroValue = c[1];
    scale = c[19];
    for (j = 0; j < self->second.slot3(); ++j) {
        Vec3f zero(zeroValue, zeroValue, zeroValue);
        NodeRequest request(self->second.slot1(j)->node, false, zero);
        ((Accesser*)modAccesser)->modules->model->slot15(3, &request);

        a = self->second.slot1(j);
        b = self->second.slot1(j);
        d = self->second.slot1(j);
        float value = soValueAccesser::getConstantFloat(modAccesser, 0xfa8, 0);
        Vec3f result;
        fn_27_38DAA4(&result, d, &request.position, value, b->value24, c[17], c[18], a->value3c);
        self->second.slot1(j)->position = result;

        p = self->second.slot1(j);
        z = self->second.slot1(j)->position.m_z - p->position.m_z;
        p = self->second.slot1(j);
        angle = (float)atan2(
            self->second.slot1(j)->position.m_y - p->position.m_y, z);
        p = self->second.slot1(j);
        p->rotation.m_x = -(scale * angle);

        p = self->second.slot1(j);
        y = self->second.slot1(j)->position.m_y - p->position.m_y;
        p = self->second.slot1(j);
        angle = (float)atan2(
            self->second.slot1(j)->position.m_x - p->position.m_x, y);
        p = self->second.slot1(j);
        p->rotation.m_z = -(scale * angle);
    }
}
