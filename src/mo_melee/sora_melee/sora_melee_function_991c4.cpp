#include <ec/ec_mgr.h>
#include <gr/collision/gr_collision_linework.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_types.h>
#include <so/so_module_accesser.h>
#include <types.h>

#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}

inline void ScaleEffect(Vec* v, float f) {
    LocalScale(v, v, f);
}
#pragma force_active on

struct QueryOwner {
    unsigned char pad[0x44];
    soModuleAccesser* accesser;
    unsigned int field48;
    unsigned char pad4c[0xDC];
    void (QueryOwner::*callback)(unsigned int);
    unsigned char pad130[1];
    unsigned char state135;
};

struct AttachFlags {
    unsigned char flag : 1;
};

union AttachWork {
    grCollisionLineWork work;
    struct {
        grCollisionLine* a;
        grCollisionJoint* b;
        void* c;
        bool d;
        AttachFlags flags;
    } fields;
    struct {
        u8 prefix[13];
        AttachFlags value;
    } tail;
    u8 bytes[sizeof(grCollisionLineWork)];
};

struct LineId {
    unsigned int v;
};

extern "C" {
extern const float lbl_27_rodata_C58[6];
u32 fn_80111CB0(const LineId&, grCollisionLineWork*);
}

extern "C" unsigned int fn_27_991C4(
    QueryOwner* self, EfID effectID, const LineId& lineWork,
    const Vec3f* effectPosition, const Vec3f* basePosition,
    const Vec3f* randomRange, unsigned int callbackFlags, float scale) {
    const float* k = lbl_27_rodata_C58;
    float queryScale;
    Vec3f offset;
    float effectScale[3];

    effectScale[0] = scale;
    effectScale[1] = scale;
    effectScale[2] = scale;
    queryScale = self->accesser->getPostureModule().getScale();

    offset.m_x = basePosition->m_x;
    offset.m_y = basePosition->m_y;
    offset.m_z = basePosition->m_z;
    offset.m_x += randomRange->m_x * randf() - k[4] * randomRange->m_x;
    offset.m_y += randomRange->m_y * randf() - k[4] * randomRange->m_y;
    offset.m_z += randomRange->m_z * randf() - k[4] * randomRange->m_z;

    LocalScale(reinterpret_cast<const Vec*>(&offset),
               reinterpret_cast<Vec*>(&offset), k[5]);

    if ((((unsigned int)self->state135 >> 2U) & 1U) == 1U &&
        k[0] != queryScale) {
        ScaleEffect(reinterpret_cast<Vec*>(effectScale), queryScale);
    }

    AttachWork attachWork;
    LineId id;
    (self->*self->callback)(self->field48 | callbackFlags);
    AttachFlags& flags = attachWork.tail.value;
    flags.flag = false;
    LineId v = lineWork;
    attachWork.fields.a = 0;
    attachWork.fields.b = 0;
    attachWork.fields.c = 0;
    attachWork.fields.d = 0;
    attachWork.fields.flags = flags;
    id = v;
    fn_80111CB0(id, &attachWork.work);

    unsigned int handle = g_ecMgr->setEffect(
        effectID, effectPosition, &offset,
        reinterpret_cast<const Vec3f*>(effectScale));
    g_ecMgr->setGroundAttach(
        handle, &attachWork.work);
    g_ecMgr->popCurrentGroup();
    return handle;
}
