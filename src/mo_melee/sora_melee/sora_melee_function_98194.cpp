// CodeWarrior comparison: 99.4% match with nine differing disassembly lines.
// Interpolation uses the reverse displacement and subtracts the scaled offset.
// This can change the sign of a zero coordinate.

#include <types.h>
#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <ec/ec_mgr.h>
#include <revolution/OS.h>
#include <mt/mt_common.h>
#include <so/so_module_accesser.h>
#include <orch_helpers.h>
#pragma fp_contract off

extern "C" void* __memcpy(void*, const void*, unsigned long);

#pragma force_active off
namespace {
#define PSVECScale ScalePaired
#define PSVECNormalize NormalizePaired
#define PSVECAdd AddPaired
#define PSVECDotProduct DotPaired
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
#pragma force_active on

namespace {
#define fn_59_2E24(arg) fn_59_2E24_unused_decl(arg); template <class T> static inline void fn_59_2E24_unused(arg, T*)
#include <../../../../../src/mo_stage/st_stadium/st_stadium_function_2e24.cpp>
#pragma force_active off
#undef fn_59_2E24
}
#pragma force_active on

extern "C" {
extern const float lbl_27_rodata_C58[];
extern int lbl_27_data_14490;
extern char lbl_27_data_144AC[];
unsigned int fn_27_9FABC(void*, void*);
unsigned int fn_27_9FC24(void*, void*);
void fn_800610BC(ecMgr*, int, unsigned int, unsigned int);
}

struct ContinualEffect {
    EfID id;
    int unk4;
    float spacing;
    float remainder;
    nw4r::math::VEC3 position;
    nw4r::math::VEC3 previous;
    unsigned char active;
};

struct TimedEntry {
    int id;
    float time;
};

struct OtherEntry {
    int id;
    int count;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void* get(int);
    virtual void slot2();
    virtual int count();
    virtual void slot4();
    virtual void slot5();
    virtual void pop();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void remove(int);
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
};

namespace continual_effect {
class soNullable {
public:
    virtual bool isNull() const;
    virtual void fn_27_97968();
    virtual void fn_27_97C48();
    virtual void fn_27_97CE0();
    virtual void fn_27_97F80();
    virtual void fn_27_98194();
    virtual void fn_27_986B0();
    virtual void fn_27_9881C();
    virtual void fn_27_988B8();
    virtual void fn_27_98924();
    virtual void fn_27_991C4();
    virtual void fn_27_993AC();
    virtual void fn_27_997C4();
    virtual void fn_27_99B2C();
    virtual void fn_27_99B64();
    virtual void fn_27_999BC();
    virtual void fn_27_99A70();
    virtual void fn_27_99C14();
    virtual void fn_27_99CD0();
    virtual void fn_27_99D88();
    virtual void fn_27_99E80();
    virtual void fn_27_99E8C();
    virtual void fn_27_99EA8();
    virtual void fn_27_99EB4();
    virtual void fn_27_99EDC();
    virtual void fn_27_99F08();
    virtual void fn_27_9A0E4();
    virtual void fn_27_9A0F8();
    virtual void fn_27_9A11C();
    virtual void fn_27_9A128();
    virtual void fn_27_9A134();
    virtual void fn_27_9A140();
    virtual void fn_27_9A14C();
    virtual void fn_27_9A158();
    virtual void fn_27_97E6C();
    virtual void fn_27_9A1A4();
    virtual void fn_27_9A1EC();
    virtual void fn_27_9A1F4();
    virtual void fn_27_9A380(int, float);
    virtual void fn_27_9A56C();
    virtual void fn_27_9A81C();
    virtual int fn_27_9A88C();

    char pad04[0x40];
    soModuleAccesser* access;
    int group;
    Object_vptr_0* effects;
    char pad50[12];
    Object_vptr_0* other;
    char pad60[20];
    int current;
    Object_vptr_0 queue;
    char pad7c[0xac];
    void (soNullable::*callback)(int);
    unsigned char statusByte;
    unsigned char flags;
};
}

typedef continual_effect::soNullable EffectSelf;

static inline void normalizeEffectDirection(nw4r::math::VEC3& direction,
                                            const nw4r::math::VEC3& displacement,
                                            float inv, const float* c, Vec3f& rot) {
    rot.m_x = c[1];
    ScalePaired((const Vec*)&displacement, (Vec*)&direction, inv);
    rot.m_y = c[1];
    rot.m_z = c[1];
}

static inline void interpolateEffectPosition(
    nw4r::math::VEC3* output, const nw4r::math::VEC3& previous,
    const nw4r::math::VEC3& direction, float step
) {
    nw4r::math::VEC3 scaled;
    ScalePaired((const Vec*)&direction, (Vec*)&scaled, step);
    Vec3fAddPS((Vec3f*)output, (const Vec3f*)&previous, (const Vec3f*)&scaled);
}

static inline void subNw(nw4r::math::VEC3* o, const nw4r::math::VEC3& a, const nw4r::math::VEC3& b) {
    nw4r::math::VEC3Sub(o, &a, &b);
}

static inline void subPS(nw4r::math::VEC3* o, const nw4r::math::VEC3& a, const nw4r::math::VEC3& b) {
    Vec3fSubPS((Vec3f*)o, (const Vec3f*)&a, (const Vec3f*)&b);
}

static inline void subNwP(nw4r::math::VEC3* o, const nw4r::math::VEC3* a, const nw4r::math::VEC3* b) {
    nw4r::math::VEC3Sub(o, a, b);
}

static inline void scaleEffect(nw4r::math::VEC3* o, const nw4r::math::VEC3& d, float s) {
    ScalePaired((const Vec*)&d, (Vec*)o, s);
}

static inline void addEffect(nw4r::math::VEC3* o, const nw4r::math::VEC3& a, const nw4r::math::VEC3& b) {
    Vec3fAddPS((Vec3f*)o, (const Vec3f*)&a, (const Vec3f*)&b);
}

extern "C" void fn_27_98194(EffectSelf* self, unsigned int arg) {
    const float* c = lbl_27_rodata_C58;
    self->flags |= 0x40;
    nw4r::math::VEC3* output;
    if (arg == 1) {
        nw4r::math::VEC3 pos;
        nw4r::math::VEC3 prev;
        nw4r::math::VEC3 diff;
        nw4r::math::VEC3 dir;
        Vec3f rot;
        Vec3f scale;
        nw4r::math::VEC3 out;
        Vec3f singleRot;
        Vec3f singleScale;

        ContinualEffect* entry;
        int i;
        int count;
        count = self->effects->count();
        output = &out;
        for (i = 0; i < count; ++i) {
            entry = (ContinualEffect*)self->effects->get(i);
            if (entry->active == 1) {
                unsigned int r = fn_27_9FABC(entry, self->access);
                __memcpy(&pos, &entry->position, sizeof(pos));
                (self->*self->callback)(self->group);
                if (r == 1) {
                    singleScale.m_x = c[0];
                    singleScale.m_y = c[0];
                    singleScale.m_z = c[0];
                    singleRot.m_x = c[1];
                    singleRot.m_y = c[1];
                    singleRot.m_z = c[1];
                    g_ecMgr->setEffect(entry->id, (Vec3f*)&pos, &singleRot, &singleScale);
                } else {
                    float distance;
                    float sq;
                    float spacing;
                    float step;
                    __memcpy(&prev, &entry->previous, sizeof(prev));
                    subNw(&diff, pos, prev);
                    sq = diff.z * diff.z + (diff.x * diff.x + diff.y * diff.y);
                    if ((float)(double)nw4r::math::FAbs(sq) <= c[2]) {
                        distance = c[1];
                    } else {
                        distance = sq * rsqrtf(sq);
                    }
                    spacing = entry->spacing;
                    step = spacing - entry->remainder;
                    if (distance > c[3]) {
                        int limit;
                        EfID id;
                        id = entry->id;
                        limit = lbl_27_data_14490;
                        normalizeEffectDirection(dir, diff, c[0] / distance, c, rot);
                        scale.m_x = c[0];
                        scale.m_y = c[0];
                        scale.m_z = c[0];
                        while (step <= distance) {
                            { nw4r::math::VEC3 scaled; scaleEffect(&scaled, dir, step); Vec3fAddPS((Vec3f*)output, (const Vec3f*)&prev, (const Vec3f*)&scaled); }
                            g_ecMgr->setEffect(id, (Vec3f*)output, &rot, &scale);
                            step += spacing;
                            if (--limit < 0) {
                                OSReport(lbl_27_data_144AC);
                                break;
                            }
                        }
                    }
                    entry->remainder = distance - (step - spacing);
                }
                g_ecMgr->popCurrentGroup();
            }
        }
        for (int i = self->other->count() - 1; i >= 0; --i) {
            if (((OtherEntry*)self->other->get(i))->count > 0) {
                if (fn_27_9FC24(self->other->get(i), self->access) == 1) {
                    self->other->remove(i);
                }
            }
        }
        int n = self->queue.count();
        for (int i = 0; i < n; ++i) {
            TimedEntry* item = (TimedEntry*)self->queue.get(i);
            item->time += c[0];
        }
        if (self->fn_27_9A88C()) {
            self->current = -1;
            while (self->fn_27_9A88C() && self->queue.count()) {
                TimedEntry item = *(TimedEntry*)self->queue.get(0);
                self->queue.pop();
                self->current = -1;
                self->fn_27_9A380(item.id, item.time);
            }
        }
        unsigned int state = static_cast<u8>(self->access->getSlowModule().getMag());
        if (self->statusByte != state) {
            fn_800610BC(g_ecMgr, self->group, 0xffff00, state);
            self->statusByte = state;
        }
    }
}
