#include <types.h>
#include <mt/mt_vector.h>
#include <mt/mt_prng.h>
#include <mt/mt_trig.h>
#include <ft/ft_external_value_accesser.h>
#include <so/so_external_value_accesser.h>
#include <cm/cm_camera_controller.h>
#include <it/it_manager.h>
#include <nw4r/math/math_types.h>
#include <orch_helpers.h>

#pragma force_active on
#pragma fp_contract off

struct Class_2C0_base { char pad[4]; };
class Class_2C0 : public Class_2C0_base {
public:
    virtual void fn_27_5378();
    virtual void fn_27_6CA4();
    virtual void fn_27_6C80();
    virtual void fn_27_6C5C();
    virtual void fn_27_6C54();
    virtual float fn_27_6C34(void*, int, int);
};


struct Vptr8Base { char pad[8]; };
class FloatVptr8 : public Vptr8Base {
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
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual float value();
};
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
    virtual int slot16();
};
struct Vptr3CBase { char pad[0x3c]; };
class Object_vptr_3C : public Vptr3CBase {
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
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59(Vec3f*);
    virtual void slot60(Vec3f*, int);
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual void slot91();
    virtual void slot92();
    virtual void slot93();
    virtual void slot94();
    virtual void slot95();
    virtual void slot96();
    virtual void slot97();
    virtual void slot98();
    virtual void slot99();
    virtual void slot100();
    virtual void slot101();
    virtual void slot102();
    virtual void slot103();
    virtual void slot104();
    virtual void slot105();
    virtual void slot106();
    virtual void slot107();
    virtual void slot108();
    virtual void slot109();
    virtual void slot110();
    virtual void slot111();
    virtual void slot112();
    virtual void slot113();
    virtual void slot114();
    virtual void slot115();
    virtual void slot116();
    virtual void slot117();
    virtual void slot118();
    virtual void slot119();
    virtual void slot120();
    virtual void slot121();
    virtual void slot122();
    virtual void slot123();
    virtual void slot124();
    virtual void slot125();
    virtual void slot126();
    virtual void slot127();
    virtual void slot128();
    virtual void slot129();
    virtual void slot130();
    virtual int slot131();
};

struct TargetCustomizerBase { char pad[8]; };
class TargetCustomizer : public TargetCustomizerBase {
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
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual int onSearchTarget(BaseItem*, unsigned int*, Vec3f*, int);
};

extern "C" {
extern Class_2C0 lbl_27_bss_71C8;
extern char* g_cmAIController;
extern void* lbl_27_bss_5668;
extern const unsigned char lbl_27_data_248[];
extern const unsigned char lbl_27_data_4A000[];
extern const unsigned char __RTTI__6gfTask[];
int fn_27_287738(void*, Fighter**, unsigned int);
float fn_27_1120CC(void*);
BaseItem* fn_27_2A898C(itManager*, int);
void* fn_8009CD44(void*);
void* __dynamic_cast(void*, long, const void*, const void*, long);
}

template<class T> inline T field(void* p, int offset) {
    return *reinterpret_cast<T*>(static_cast<char*>(p) + offset);
}
struct ItemParamAccess : BaseItem {
    static soModuleAccesser* get(BaseItem* item) {
        return &(item->*&ItemParamAccess::moduleAccesser);
    }
};

inline soPostureModule* posture(void* p) {
    return reinterpret_cast<soPostureModule*>(static_cast<char*>(p) + 0xdb4);
}
inline soWorkManageModule* work(void* p) {
    return reinterpret_cast<soWorkManageModule*>(static_cast<char*>(p) + 0x2aac);
}
inline StageObject* taskObject(const unsigned int& id, const void* type) {
    if (id == -1) return 0;
    gfTask* task = gfTask::getTask(id);
    if (task) return static_cast<StageObject*>(__dynamic_cast(task, 0x3c, type, __RTTI__6gfTask, 0));
    return 0;
}

inline void clampTarget(register Vec3f* dest, register const Vec3f* a,
                        register const Vec3f* b, register const Vec3f* c, float zero) {
    register float dz; register float xy; register float dxy; register float cz; register float bz; register float az; register float ax; register float bx; register float cx;
    asm { psq_l az, Vec3f.m_z(a), 1, 0 }
    asm { psq_l bz, Vec3f.m_z(b), 1, 0 }
    asm { ps_sub dz, az, bz }
    asm { psq_l ax, Vec3f.m_x(a), 0, 0 }
    asm { psq_l cz, Vec3f.m_z(c), 1, 0 }
    asm { ps_sel az, dz, az, bz }
    asm { psq_l bx, Vec3f.m_x(b), 0, 0 }
    asm { ps_sub dz, az, cz }
    asm { ps_sub dxy, ax, bx }
    asm { ps_sel az, dz, cz, az }
    asm { ps_sel xy, dxy, ax, bx }
    asm { psq_l cx, Vec3f.m_x(c), 0, 0 }
    asm { psq_st az, Vec3f.m_z(dest), 1, 0 }
    asm { ps_sub dxy, xy, cx }
    dest->m_z = zero;
    asm { ps_sel xy, dxy, cx, xy }
    asm { psq_st xy, Vec3f.m_x(dest), 0, 0 }
}

inline void Vec3fSub_v160f45(register Vec3f& out, register const Vec3f& lhs,
                              register const Vec3f& rhs) {
    register f32 az, bx, ax;
    asm { psq_l ax, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l bx, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l az, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub bx, ax, bx }
    asm { psq_l ax, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub az, az, ax }
    asm { psq_st bx, Vec3f.m_x(out), 0, 0 }
    asm { psq_st az, Vec3f.m_z(out), 1, 0 }
}

inline void Vec3fSubZFirst(register Vec3f& out, register const Vec3f& lhs,
                           register const Vec3f& rhs) {
    register f32 b, a, c, d;
    asm { psq_l a, Vec3f.m_z(lhs), 1, 0 }
    asm { psq_l b, Vec3f.m_z(rhs), 1, 0 }
    asm { psq_l c, Vec3f.m_x(lhs), 0, 0 }
    asm { ps_sub b, a, b }
    asm { psq_l d, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_st b, Vec3f.m_z(out), 1, 0 }
    asm { ps_sub b, c, d }
    asm { psq_st b, Vec3f.m_x(out), 0, 0 }
}

template<bool FighterTarget>
inline float targetDistanceSq(const Vec3f& a, const Vec3f& b) {
    Vec3f delta;
    if (FighterTarget) Vec3fSub_v160f45(delta, a, b);
    else Vec3fSubZFirst(delta, a, b);
    return delta.m_z * delta.m_z + (delta.m_x * delta.m_x + delta.m_y * delta.m_y);
}

extern "C" bool fn_27_287890(BaseItem* self, unsigned int* taskId, Vec3f* out, int mode) {
    float poolValue0 = 0.0f;
    float poolValue1 = 2.0f;
    float poolValue2 = 0.8f;
    float poolValue3 = 1.0f;
    float poolValue4 = -1.0f;
    double poolValue5 = 2.2250738585072014e-308 * 2.220446049250313e-16;
    float poolValue6 = 0.001f;
    float poolValue7 = 0.5f;
    float poolValue8 = 0.25f;
    float poolValue9 = 0.017453292f;
    float poolValue10 = 60000.0f;
    double poolValue11 = 4503601774854144.0;
    float poolValue12 = 1e10f;
    float poolValue13 = 15.0f;
    float poolValue14 = 20.0f;
    float poolValue15 = -1000.0f;
    float poolValue16 = 10.0f;
    *taskId = -1;
    out->m_x = 0.0f;
    out->m_y = 0.0f;
    out->m_z = 0.0f;
    TargetCustomizer* customizer = field<TargetCustomizer*>(self, 0x8d0);
    if (customizer->onSearchTarget(self, taskId, out, mode))
        return 1;
    switch (mode) {
    case 15:
        out->m_x = out->m_y = out->m_z = 0.0f;
        break;
    case 0: {
        soWorkManageModule* w = reinterpret_cast<soWorkManageModule*>(reinterpret_cast<char*>(self) + 0x2aac);
        *taskId = w->getInt(0x10000013);
        out->m_x = w->getFloat(0x11000007);
        out->m_y = w->getFloat(0x11000008);
        break;
    }
    case 1:
        *out = posture(self)->getPos();
        break;
    case 2:
    case 18: {
        Vec3f pos = posture(self)->getPos();
        float nearest = 1e10f;
        int found = -1;
        Fighter* fighters[9];
        int count = fn_27_287738(self, fighters, mode != 18);
        for (int i = 0; i < count; ++i) {
            Fighter* fighter = fighters[i];
            Vec3f hip = ftExternalValueAccesser::getHipPos(fighter);
            float distance = targetDistanceSq<true>(pos, hip);
            if (distance < nearest) {
                nearest = distance;
                found = i;
                *out = hip;
                *taskId = fighter->m_taskId;
            }
        }
        if (found < 0) return fn_27_287890(self, taskId, out, 5);
        break;
    }
    case 3: {
        float base;
        float scale;
        float total;
        total = 0.0f;
        float weights[9];
        Fighter* fighters[9];
        int count = fn_27_287738(self, fighters, 1);
        scale = 0.25f;
        base = 1.0f;
        for (int i = 0; i < count; ++i) {
            float damage = fn_27_1120CC(fighters[i]->getOwner());
            float weight = base + damage * scale;
            total += weight;
            weights[i] = weight;
        }
        if (count <= 0) return fn_27_287890(self, taskId, out, 5);
        float choice = total * randf();
        int selected = -1;
        for (int i = 0; i < count; ++i) {
            choice -= weights[i];
            if (choice <= 0.0f) {
                selected = i;
                break;
            }
        }
        if (selected < 0) selected = randi(count);
        if (selected < 0 || selected >= count) return 0;
        *taskId = fighters[selected]->m_taskId;
        *out = ftExternalValueAccesser::getHipPos(fighters[selected]);
        break;
    }
    case 4: {
        char* camera = g_cmAIController;
        if (!camera) return 0;
        Class_2C0* parameters = &lbl_27_bss_71C8;
        float radius = parameters->fn_27_6C34(ItemParamAccess::get(self), 0xd5e, 0);
        radius *= reinterpret_cast<FloatVptr8*>(reinterpret_cast<char*>(self) + 0xa04)->value();
        float postureScale = posture(self)->getScale();
        radius = postureScale * radius;
        float padding = parameters->fn_27_6C34(reinterpret_cast<char*>(self) + 0xcc, 0xd5f, 0);
        const Rect2D& bounds = *reinterpret_cast<const Rect2D*>(camera + 0x16c);
        float radiusX = radius + 2.0f * (bounds.m_right - bounds.m_left);
        float radiusY = padding + (radius + 2.0f * (bounds.m_down - bounds.m_up));
        float marginX = 15.0f + radius;
        float marginY = marginX + padding;
        float angle = 0.017453292f * (float)randi(360);
        radius = radiusY * mtCosf(angle);
        Vec3f candidate(radiusX * mtSinf(angle), radius, 0.0f);
        clampTarget(out, &candidate, &Vec3f(bounds.m_left - marginX, bounds.m_down - marginY, 0.0f), &Vec3f(bounds.m_right + marginX, bounds.m_up + marginY, 0.0f), 0.0f);
        break;
    }
    case 14: {
        char* camera = g_cmAIController;
        if (!camera) return 0;
        Class_2C0* parameters = &lbl_27_bss_71C8;
        float radius = parameters->fn_27_6C34(reinterpret_cast<char*>(self) + 0xcc, 0xd5e, 0);
        float mul = reinterpret_cast<FloatVptr8*>(reinterpret_cast<char*>(self) + 0xa04)->value();
        radius = radius * mul;
        float scale = posture(self)->getScale();
        float margin = 15.0f + scale * radius;
        const Rect2D& bounds = *reinterpret_cast<const Rect2D*>(camera + 0x16c);
        out->m_x = randi(2) ? bounds.m_left - margin : bounds.m_right + margin;
        float y = 0.5f * (bounds.m_down + bounds.m_up) + 0.8f * (bounds.m_down - bounds.m_up) * randaf();
        out->m_z = 0.0f;
        out->m_y = y;
        break;
    }
    case 5: {
        void* camera = fn_8009CD44(CameraController::getInstance());
        if (!camera) return 0;
        *out = *reinterpret_cast<Vec3f*>(static_cast<char*>(camera) + 0x60);
        break;
    }
    case 6: {
        if (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(self) + 0x8c8) == -1u) return 0;
        StageObject* object = taskObject(*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(self) + 0x8c8), lbl_27_data_248);
        if (!object) return 0;
        *taskId = object->m_taskId;
        *out = soExternalValueAccesser::getPos(object);
        break;
    }
    case 7: {
        BaseItem* object;
        if (*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(self) + 0x8c8) == -1u) object = 0;
        else object = reinterpret_cast<BaseItem*>(taskObject(*reinterpret_cast<unsigned int*>(reinterpret_cast<char*>(self) + 0x8c8), lbl_27_data_4A000));
        if (!object) return 0;
        return fn_27_287890(object, taskId, out, 0);
    }
    case 9: {
        *taskId = work(self)->getInt(0x10000013);
        if (*taskId != -1) {
            StageObject* object = taskObject(*taskId, lbl_27_data_248);
            if (!object || soExternalValueAccesser::getSituationKind(object) == 5) *taskId = -1;
            else *out = soExternalValueAccesser::getPos(object);
        }
        if (*taskId == -1) return fn_27_287890(self, taskId, out, 3);
        break;
    }
    case 10:
    case 19: {
        int leftCount = 0;
        int rightCount = 0;
        Vec3f pos = posture(self)->getPos();
        Vec3f left = pos;
        Vec3f right = pos;
        Vec3f posCopy = pos;
        left.m_x -= 20.0f;
        right.m_x += 20.0f;
        Fighter* fighters[9];
        int count = fn_27_287738(self, fighters, 1);
        for (int i = 0; i < count; ++i) {
            Vec3f hip = ftExternalValueAccesser::getHipPos(fighters[i]);
            if (pos.m_x > hip.m_x) {
                ++leftCount;
                left = hip;
            } else {
                ++rightCount;
                right = hip;
            }
        }
        if (rightCount > leftCount) *out = right;
        else if (rightCount < leftCount) *out = left;
        else if (mode == 19) *out = reinterpret_cast<soPostureModule*>(reinterpret_cast<char*>(self) + 0xdb4)->getLr() < 0.0f ? left : right;
        else *out = randi(2) ? left : right;
        break;
    }
    case 11: {
        Vec3f pos = posture(self)->getPos();
        Vec3f ray;
        ray.m_x = 0.0f; ray.m_y = -1000.0f; ray.m_z = 0.0f;
        Vec3f normal;
        normal.m_x = 0.0f; normal.m_y = 1.0f; normal.m_z = 0.0f;
        pos.m_z = 0.0f;
        soGroundModule* ground = field<soGroundModule*>(field<void*>(self, 0x1a4), 0x10);
        return ground->rayCheck(&pos, &ray, out, &normal, true);
    }
    case 12: {
        Vec3f pos = posture(self)->getPos();
        Vec3f ray;
        ray.m_x = 0.0f; ray.m_y = -1000.0f; ray.m_z = 0.0f;
        Vec3f normal;
        normal.m_x = 0.0f; normal.m_y = 1.0f; normal.m_z = 0.0f;
        pos.m_z = 0.0f;
        soGroundModule* ground = field<soGroundModule*>(field<void*>(self, 0x1a4), 0x10);
        return ground->rayCheck(&pos, &ray, out, &normal, false);
    }
    case 13: {
        Vec3f pos = posture(self)->getPos();
        float nearest = 1e10f;
        BaseItem* item;
        int i;
        bool found = false;
        float bias = 10.0f;
        float height = 20.0f;
        for (i = 0; i < reinterpret_cast<soArrayFixed<BaseItem*>*>(reinterpret_cast<char*>(itManager::getInstance()) + 0x6d8)->size(); ++i) {
            item = fn_27_2A898C(itManager::getInstance(), i);
            if (item == self) continue;
            int available;
            if (!work(item)->isFlag(0x1200000f)) available = 0;
            else {
                Object_vptr_0* status = field<Object_vptr_0*>(field<void*>(item, 0x1a4), 0x70);
                int linked;
                if (status->slot16() == 2) linked = 1;
                else linked = reinterpret_cast<soLinkModule*>(reinterpret_cast<char*>(item) + 0x27a8)->isLink(3);
                available = !linked;
            }
            if (!available) continue;
            if (!reinterpret_cast<Object_vptr_3C*>(item)->slot131()) continue;
            Vec3f itemPos;
            itemPos = posture(item)->getPos();
            if (itemPos.m_y - pos.m_y > height) continue;
            itemPos.m_y = bias * (pos.m_y - itemPos.m_y);
            float distance = targetDistanceSq<false>(pos, itemPos);
            if (distance < nearest) {
                nearest = distance;
                *out = reinterpret_cast<soPostureModule*>(reinterpret_cast<char*>(item) + 0xdb4)->getPos();
                found = 1;
                *taskId = item->m_taskId;
            }
        }
        return found;
    }
    case 16: {
        Object_vptr_3C* object = reinterpret_cast<Object_vptr_3C*>(lbl_27_bss_5668);
        object->slot60(out, 0);
        break;
    }
    case 17: {
        Object_vptr_3C* object = reinterpret_cast<Object_vptr_3C*>(lbl_27_bss_5668);
        object->slot59(out);
        break;
    }
    default:
        return 0;
    }
    if (mode != 1) out->m_z = 0.0f;
    return 1;
}
