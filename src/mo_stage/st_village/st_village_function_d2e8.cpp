#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <GX.h>

#pragma force_active on

using namespace nw4r::g3d;

struct Access {
    ScnMdl::CopiedMatAccess value;
    char pad[4];

    Access(ScnMdl* obj, u32 id) : value(obj, id) {}
};

extern "C" {
extern const GXColor lbl_70_rodata_138[];
extern char lbl_70_data_42C0[];
extern char lbl_70_data_42CC[];
}

#define COLOR_0 { 0x30, 0x36, 0x66, 0xff }
#define COLOR_1 { 0x00, 0x00, 0x32, 0xff }
#define COLOR_2 { 0x00, 0x3c, 0x73, 0xff }
#define COLOR_3 { 0x80, 0x80, 0x80, 0xff }
#define COLOR_4 { 0x00, 0x00, 0x78, 0xff }
#define COLOR_5 { 0x00, 0x00, 0x1e, 0xff }
#define COLOR_6 { 0x00, 0x32, 0x80, 0xff }
#define COLOR_7 { 0x80, 0x80, 0x80, 0xff }
#define COLOR_8 { 0x7d, 0x44, 0x2d, 0xff }
#define COLOR_9 { 0x14, 0x32, 0x6a, 0xff }
#define COLOR_10 { 0x1a, 0x1d, 0x4f, 0xff }
#define COLOR_11 { 0x74, 0x6e, 0x5a, 0xff }
#define COLOR_12 { 0x00, 0x1e, 0x41, 0xff }
#define COLOR_13 { 0x00, 0x00, 0x0f, 0xff }
#define COLOR_14 { 0x00, 0x1e, 0x55, 0xff }
#define COLOR_15 { 0x46, 0x50, 0x78, 0xff }
#define COLOR_16 { 0x00, 0x17, 0x32, 0xff }
#define COLOR_17 { 0x00, 0x00, 0x0f, 0xff }
#define COLOR_18 { 0x00, 0x1e, 0x55, 0xff }
#define COLOR_19 { 0x46, 0x50, 0x78, 0xff }
#define SET(tev, id, idx) { GXColor t = COLOR_##idx; color = t; tev.GXSetTevColor(id, color); }

extern "C" void fn_70_D2E8(unsigned char* self) {
    const GXColor* rodata = lbl_70_rodata_138;

    if (self[0x168] == **(unsigned char**)(self + 0x158)) {
        return;
    }

    ResMdl mdl;
    ResMat matA;
    ResMat matB;
    ResMatTevColor tevA;
    ResMatTevColor tevB;
    GXColor color;

    ScnMdl* obj = **(ScnMdl***)(self + 0x44);
    if (!obj) {
        return;
    }

    mdl = ResMdl(*(void**)((unsigned char*)obj + 0xe8));
    if (!mdl.IsValid()) {
        return;
    }

    matA = mdl.GetResMat(lbl_70_data_42C0);
    if (!matA.IsValid()) {
        return;
    }

    matB = mdl.GetResMat(lbl_70_data_42CC);
    if (!matB.IsValid()) {
        return;
    }

    Access accA(obj, matA.ptr()->m_id);
    tevA = accA.value.GetResMatTevColor(false);
    if (!tevA.IsValid()) {
        return;
    }

    Access accB(obj, matB.ptr()->m_id);
    tevB = accB.value.GetResMatTevColor(false);
    if (!tevB.IsValid()) {
        return;
    }

    unsigned char mode = **(unsigned char**)(self + 0x158);
    self[0x168] = mode;

    switch (mode) {
    case 0:
        SET(tevA, 1, 0);
        SET(tevA, 2, 1);
        SET(tevB, 1, 2);
        SET(tevB, 2, 3);
        break;
    case 1:
        SET(tevA, 1, 4);
        SET(tevA, 2, 5);
        SET(tevB, 1, 6);
        SET(tevB, 2, 7);
        break;
    case 2:
        SET(tevA, 1, 8);
        SET(tevA, 2, 9);
        SET(tevB, 1, 10);
        SET(tevB, 2, 11);
        break;
    case 3:
        SET(tevA, 1, 12);
        SET(tevA, 2, 13);
        SET(tevB, 1, 14);
        SET(tevB, 2, 15);
        break;
    case 4:
        SET(tevA, 1, 16);
        SET(tevA, 2, 17);
        SET(tevB, 1, 18);
        SET(tevB, 2, 19);
        break;
    default:
        break;
    }

    matA.DCStore(false);
    matB.DCStore(false);
}
