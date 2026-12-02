#include <mt/mt_matrix.h>
#include <sr/sr_common.h>

#pragma force_active on

struct Object {
    char pad0[0x40];
    int field40;
    void* field44;
    char pad48[0x3c];
    float x, y, z;
    Vec3f pos;
    int field9c;
    char pada0[0x2c];
    float scale;
};

struct Args {
    int field0;
    int field4;
    int field8;
    float x;
    float y;
    int field14;
};

extern "C" Object* fn_10_197F4(Object*);
extern "C" void fn_10_199F8(void*, int, int);
extern "C" void fn_10_19FF4(void*, int, int);
extern "C" void fn_801AAF04(void*, int, Matrix*);
extern "C" const float lbl_10_rodata_7D0;
extern "C" const float lbl_10_rodata_7D4;

static inline void setXY(Object* p, float y, float x) {
    p->x = x;
    p->y = y;
    p->pos.m_x = x;
    p->pos.m_y = y;
}

static inline void update(Object* p) {
    Vec3f scale;
    Vec3f rot;
    Matrix mtx(true);
    float f = p->scale;

    scale.m_x = f;
    scale.m_y = f;
    scale.m_z = lbl_10_rodata_7D0;
    rot.m_x = lbl_10_rodata_7D4;
    rot.m_y = lbl_10_rodata_7D4;
    rot.m_z = lbl_10_rodata_7D4;

    mtx.setIdentity();
    mtx.setSRT(scale, rot, p->pos);
    fn_801AAF04(p->field44, 0, &mtx);
}

extern "C" void* fn_10_19700(const Args* arg) {
    Object* p = (Object*)::operator new(0xe0, Heaps::MenuInstance);
    if (p)
        p = fn_10_197F4(p);

    p->field40 = arg->field4;
    p->field9c = arg->field14;
    fn_10_199F8(p, arg->field0, arg->field8);
    fn_10_19FF4(p, 1, 0);
    p->x = arg->x;
    p->y = arg->y;
    p->pos.m_x = p->x;
    p->pos.m_y = p->y;
    update(p);
    return p;
}
