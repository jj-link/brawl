#pragma force_active on
#include <gf/gf_camera.h>
#include <ut/ut_list.h>
#include <mt/mt_vector.h>

extern "C" int fn_80019C10(gfCameraManager*, float*);
extern const float lbl_27_rodata_3710;

struct Node228 : utListNode {
    int unk8;
    Vec3f pos;
    float unk18;
    int unk1C;
    int unk20;
    short unk24;
    short pad26;
    int unk28;
    float unk2C;
    int unk30;

    void init(int id, const Vec3f* p, int a, int b, float size, float height) {
        unk8 = id;
        pos = *p;
        unk18 = size;
        unk20 = 0;
        unk24 = 0;
        unk1C = 0xFFFF;
        unk28 = a;
        unk2C = height;
        unk30 = b;
    }
};

struct Mgr228 {
    char pad0[0x40];
    unsigned char unk40;
    unsigned char unk41;
    char pad42[0x3A];
    int unk7C;
    char pad80[4];
    utList active;
    utList free;
};

extern "C" void fn_27_228AD0(
    Mgr228* arg0, int arg1, const Vec3f* arg2, int arg3, int arg4,
    float farg0, float farg1)
{
    float vec[4];
    float y = arg2->m_y - farg1;
    float z = arg2->m_z;
    float x = arg2->m_x;
    vec[0] = x;
    vec[1] = y;
    vec[2] = z;
    vec[3] = lbl_27_rodata_3710 * farg0;

    if (fn_80019C10(gfCameraManager::getManager(), vec) != 0 &&
        arg0->unk40 != 0 && arg0->unk41 == 0) {
        Node228* n = *(Node228**)&arg0->free;
        if (n != 0) {
            arg0->free.remove(n);
            n->init(arg1, arg2, arg3, arg4, farg0, farg1);
            arg0->active.addTail(n);
            arg0->unk7C += 1;
        }
    }
}
