#include <types.h>
#include <cm/cm_subject.h>
#include <nw4r/ut/ut_LinkList.h>
#include <gf/gf_pad_system.h>
#include <gf/gf_camera.h>
#include <gf/gf_pad_status.h>
#include <nw4r/math/math_types.h>
#include <mt/mt_vector.h>
#pragma force_active on

struct Ctx {
    gfCamera* obj;
    char _pad04[0x4];
    s32 mode;
    u32 index;
    char _pad10[0x80];
    f32 scale;
};

struct Entry {
    char _pad00[0x10];
    f32 pos[3];
    f32 f1C;
    f32 f20;
    f32 f24;
    f32 f28;
    f32 f2C;
};

extern "C" {
extern nw4r::ut::LinkList<cmSubject, 0> lbl_8049DEDC;
extern const f32 lbl_805A1F60;
extern const f32 lbl_805A1F64;
extern const f32 lbl_805A1F6C;
extern const f32 lbl_805A1F70;
extern const f32 lbl_805A1F74;
extern const f32 lbl_805A1F78;
extern const f32 lbl_805A1F7C;
extern const f32 lbl_805A1F80;
extern const f32 lbl_805A1F84;

void fn_800A3814(nw4r::math::VEC3* out, Ctx* ctx);
void fn_8003E918(f32* m, f32 a);
void fn_8003EA9C(f32* m, f32 a);
void fn_8003E3BC(f32* m, nw4r::math::VEC3* in, nw4r::math::VEC3* out);
void fn_8003DE70(nw4r::math::VEC3* v);
void fn_800288A4(gfPadStatus* s);
void fn_80018778(gfCamera* obj);
}

static inline f32 mulf(f32 a, f32 b) { return a * b; }
static inline void addRot(Entry* e, const Vec2f& v) { e->f24 = e->f24 + v.m_x; e->f28 = e->f28 + v.m_y; }

static inline void rotEntry(Entry* e, f32 nx, f32 ny, f32 f23)
{
    Vec2f d;
    d.m_x = lbl_805A1F7C * ny;
    d.m_y = lbl_805A1F7C * nx;
    d.m_x *= f23;
    d.m_y *= f23;
    addRot(e, d * lbl_805A1F84 * f23);
}

static inline void ctrlEntry(Entry* e, gfPadStatus& status, nw4r::math::VEC3& v60, f32 f23)
{
    u32 bits = status.m_buttonsCurrentFrame2.bits;
    if ((bits & 0x20) &&
        (status.m_buttonsPressedThisFrame.bits & 0x10)) {
        e->pos[0] = v60.x;
        e->pos[1] = v60.y;
        e->pos[2] = v60.z;
        e->f20 = lbl_805A1F64;
        e->f1C = lbl_805A1F64;
        e->f28 = lbl_805A1F64;
        e->f24 = lbl_805A1F64;
    } else if (bits & 1) {
        e->f2C *= lbl_805A1F60 - mulf(lbl_805A1F74 * (f32)status.m_subStickY, f23);
    } else if (bits & 2) {
        register f32 c;
        register f32 one = lbl_805A1F60;
        register f32 q = e->f2C / lbl_805A1F78;
        asm { ps_sub c, q, one }
        asm { ps_sel c, c, q, one }
        f32 w = f23 * c;
        e->f1C = e->f1C + mulf(lbl_805A1F7C * (f32)status.m_subStickX, w);
        e->f20 = e->f20 + mulf(lbl_805A1F80 * (f32)status.m_subStickY, w);
    } else {
        f32 nx = (f32)status.m_subStickX;
        f32 ny = (f32)(-status.m_subStickY);
        rotEntry(e, nx, ny, f23);
    }
}

extern "C" void fn_800A38F4(Ctx* arg0)
{
    gfPadStatus status;
    gfPadStatus debugPad3;
    f32 mtx[12];
    nw4r::math::VEC3 v90, v84;
    Vec3f offset;
    nw4r::math::VEC3 v6C, v60, v54;
    f32 f23;

    for (s32 i = 0; i < 4; i++) {
        g_gfPadSystem->getDebugPadStatus(i, &status);
        fn_800288A4(&status);
        if ((status.m_buttonsPressedThisFrame.bits & 4) &&
            !(status.m_buttonsCurrentFrame2.bits & 0x400) &&
            !(status.m_buttonsCurrentFrame2.bits & 0x800) &&
            status.m_subStickY == 0 && status.m_subStickX == 0) {
            u32 count = 0;
            arg0->index = arg0->index + 1;
            nw4r::ut::LinkList<cmSubject, 0>* head = &lbl_8049DEDC;
            if (!head->IsEmpty()) {
                nw4r::ut::LinkList<cmSubject, 0>::Iterator it = head->GetBeginIter();
                for (; it != head->GetEndIter(); it++) {
                    u32 flags = *(u32*)((char*)&*it + 8);
                    if ((u8)(((flags >> 26) & 7) + 254) <= 1) {
                        count++;
                    }
                }
            }
            if (arg0->index >= count) {
                arg0->index = 0;
            }
            break;
        }
    }

    if (arg0->mode == 1) {
        g_gfPadSystem->getDebugPadStatus(3, &debugPad3);
        fn_800288A4(&debugPad3);
    }

    Entry* e = (Entry*)((char*)arg0 + (arg0->index << 5));
    fn_800A3814(&v60, arg0);
    gfCamera* obj = arg0->obj;
    f23 = lbl_805A1F6C * arg0->scale;

    v84.x = lbl_805A1F64;
    v84.y = lbl_805A1F60;
    v84.z = lbl_805A1F64;
    v54.x = lbl_805A1F64;
    v54.y = lbl_805A1F64;
    v54.z = lbl_805A1F70;
    fn_8003E918(mtx, e->f28);
    fn_8003EA9C(mtx, e->f24);
    fn_8003E3BC(mtx, &v54, &v90);

    v6C.x = v90.y * v84.z - v90.z * v84.y;
    v6C.y = v90.z * v84.x - v90.x * v84.z;
    v6C.z = v90.x * v84.y - v90.y * v84.x;
    fn_8003DE70(&v6C);

    v84.x = v6C.y * v90.z - v6C.z * v90.y;
    v84.y = v6C.z * v90.x - v6C.x * v90.z;
    v84.z = v6C.x * v90.y - v6C.y * v90.x;
    fn_8003DE70(&v84);

    for (s32 i = 0; i < 4; i++) {
        g_gfPadSystem->getDebugPadStatus(i, &status);
        fn_800288A4(&status);
        if (arg0->mode == 1) {
            if (debugPad3.m_stickX != 0) {
                status.m_subStickX = debugPad3.m_stickX;
            }
            if (debugPad3.m_stickY != 0) {
                status.m_subStickY = debugPad3.m_stickY;
            }
        }
        ctrlEntry(e, status, v60, f23);
    }

    using nw4r::math::VEC3;
    VEC3 up, side, result;
    register const VEC3* upAxis = &v84;
    register const VEC3* sideAxis = &v6C;
    register VEC3* upMove = &up;
    register VEC3* sideMove = &side;
    register VEC3* totalMove = reinterpret_cast<VEC3*>(&offset);
    register f32 upScale = e->f20;
    register f32 upXY, upZ, moveXY, moveZ;
    asm { psq_l upXY, VEC3.x(upAxis), 0, 0 }
    offset.m_x = offset.m_y = offset.m_z = lbl_805A1F64;
    asm { ps_muls0 moveXY, upXY, upScale }
    asm { psq_l upZ, VEC3.z(upAxis), 1, 0 }
    asm { ps_muls0 moveZ, upZ, upScale }
    asm { psq_st moveXY, VEC3.x(upMove), 0, 0 }
    const f32 upY = up.y;
    register f32 sideScale = e->f1C;
    register f32 axisXY, axisZ, sideXY;
    asm { psq_l axisXY, VEC3.x(sideAxis), 0, 0 }
    asm { psq_st moveZ, VEC3.z(upMove), 1, 0 }
    asm { ps_muls0 sideXY, axisXY, sideScale }
    offset.m_x = up.x;
    asm { psq_l axisZ, VEC3.z(sideAxis), 1, 0 }
    const f32 upLast = up.z;
    asm { ps_muls0 sideScale, axisZ, sideScale }
    offset.m_y = upY;
    offset.m_z = upLast;
    register const VEC3* base = &v60;
    register VEC3* dest = &result;
    register f32 baseXY, baseZ;
    asm { psq_l baseXY, VEC3.x(base), 0, 0 }
    asm { psq_l upScale, VEC3.x(totalMove), 0, 0 }
    asm { ps_add upScale, upScale, sideXY }
    asm { psq_l baseZ, VEC3.z(base), 1, 0 }
    asm { psq_l moveZ, VEC3.z(totalMove), 1, 0 }
    asm { psq_st sideXY, VEC3.x(sideMove), 0, 0 }
    asm { ps_add axisZ, moveZ, sideScale }
    asm { ps_add moveZ, baseXY, upScale }
    asm { psq_st sideScale, VEC3.z(sideMove), 1, 0 }
    asm { ps_add sideXY, baseZ, axisZ }
    asm { psq_st upScale, VEC3.x(totalMove), 0, 0 }
    asm { psq_st moveZ, VEC3.x(dest), 0, 0 }
    asm { psq_st sideXY, VEC3.z(dest), 1, 0 }
    asm { psq_st axisZ, VEC3.z(totalMove), 1, 0 }
    e->pos[0] = result.x;
    e->pos[1] = result.y;
    e->pos[2] = result.z;
    obj->m_targetPos.m_x = e->pos[0];
    obj->m_targetPos.m_y = e->pos[1];
    obj->m_targetPos.m_z = e->pos[2];

    u16 fa = obj->unkFA.m_mask;
    obj->unkFA.m_mask = fa | 2;
    obj->m_rot.m_x = e->f24;
    obj->m_rot.m_y = e->f28;
    obj->unkCC = e->f2C;
    obj->unkFA.m_mask = fa | 0x82;
    obj->m_transformFlag.m_mask = 0xE1;
    fn_80018778(obj);
}
