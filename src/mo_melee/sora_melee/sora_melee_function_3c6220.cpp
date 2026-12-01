#include <types.h>
#include <mt/mt_vector.h>
#include <so/so_module_accesser.h>
#include <so/situation/so_situation_module_impl.h>
#include <so/work/so_work_manage_module_impl.h>
#include <so/model/so_model_module_simple.h>
#include <so/kinetic/so_kinetic_module_impl.h>
#pragma force_active on

union Pair {
    u64 words;
    struct {
        float x, y;
    };
};

typedef Vec3f Vector3;



class EnergyModule {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void* slot6(int);
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual u64 slot13(short*);
};

class Energy {
public:
    virtual void a();
    virtual void b();
    virtual void c();
    virtual void d();
    virtual void e();
    virtual void setup(int, Vec2f*, Vector3*, void*);

    unsigned char pad[4];
    float x, y, z, w, v, q;
};

class Posture {
    char pad[8];

public:
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void a14();
    virtual void a15();
    virtual void a16();
    virtual void a17();
    virtual void a18();
    virtual void a19();
    virtual void a20();
    virtual void a21();
    virtual void a22();
    virtual void a23();
    virtual void scale(int, Vector3*);
};

struct TaskBase {
    char pad[0x3c];
};

class StageObjectView : public TaskBase {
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
    virtual void processCamera();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void init();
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
    virtual void fn_27_248088();
    virtual int slot40();
};



extern "C" {
extern float lbl_27_rodata_8084;
extern float lbl_27_rodata_8088;
extern float lbl_27_data_A2010[];
extern float lbl_27_data_A2020[];
extern char lbl_27_data_2E5F8[];
extern char lbl_27_data_2E430[];
extern char lbl_27_data_CDF8[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
void* __memcpy(void*, const void*, unsigned long);
void fn_27_89DAC(int, soModuleAccesser*);
float fn_27_192278(soModuleAccesser*, int);

void fn_27_3C6220(void*, soModuleAccesser* obj) {
    int state = obj->m_enumerationStart->m_situationModule->getKind();
    int prev = obj->m_enumerationStart->m_workManageModule->getInt(0x20000008);
    soWorkManageModule* work = obj->m_enumerationStart->m_workManageModule;
    work->setFloat(lbl_27_rodata_8084, 0x21000009);

    Vector3 scale(lbl_27_rodata_8088, lbl_27_rodata_8088, lbl_27_rodata_8088);

    int index = obj->m_enumerationStart->m_workManageModule->getInt(0x20000002);
    if (index >= 0 && index < 4) {
        scale.m_x = lbl_27_rodata_8088;
        scale.m_y *= lbl_27_data_A2010[index];
        scale.m_z *= lbl_27_data_A2020[index];
        obj->m_enumerationStart->m_workManageModule->addInt(1, 0x20000002);
    } else {
        scale.m_x = lbl_27_rodata_8088;
        scale.m_y = lbl_27_rodata_8088;
        scale.m_z = lbl_27_rodata_8088;
    }

    int kind = reinterpret_cast<StageObjectView*>(obj->m_stageObject)->slot40();
    obj->m_enumerationStart->m_modelModule->setNodeScale(kind == 5 ? 0x196 : 3, &scale);

    if (state != prev) {
        if (state == 0) {
            Energy* e = (Energy*)__dynamic_cast(
                obj->m_enumerationStart->m_kineticModule->getEnergy(3), 0,
                lbl_27_data_2E5F8, lbl_27_data_CDF8, 1);
            Vector3 v;
            struct {
                short id;
                short padding;
            } key;
            key.id = 1;
            Vec2f speed;
            u64 result;
            Pair p;
            result = reinterpret_cast<EnergyModule*>(obj->m_enumerationStart->m_kineticModule)->slot13(&key.id);
            __memcpy(&p, &result, sizeof(p));
            float x = p.x;
            v.m_x = lbl_27_rodata_8084;
            v.m_y = lbl_27_rodata_8084;
            v.m_z = lbl_27_rodata_8084;
            speed.m_x = x;
            speed.m_y = lbl_27_rodata_8084;
            e->setup(0, &speed, &v, obj);
            e->pad[1] |= 0x80;
            fn_27_89DAC(1, obj);
        } else {
            Energy* c;
            Energy* e = (Energy*)__dynamic_cast(
                obj->m_enumerationStart->m_kineticModule->getEnergy(3), 0,
                lbl_27_data_2E5F8, lbl_27_data_CDF8, 1);
            c = (Energy*)__dynamic_cast(
                obj->m_enumerationStart->m_kineticModule->getEnergy(1), 0,
                lbl_27_data_2E430, lbl_27_data_CDF8, 1);
            short id = 1;
            Vec2f speed2;
            Vec2f speed;
            Pair result;
            Pair p;
            result.words = reinterpret_cast<EnergyModule*>(obj->m_enumerationStart->m_kineticModule)->slot13(&id);
            p = result;
            Vector3 v2;
            Vector3 v(lbl_27_rodata_8084, lbl_27_rodata_8084, lbl_27_rodata_8084);
            float x = p.x;
            speed.m_x = x;
            speed.m_y = lbl_27_rodata_8084;
            e->setup(6, &speed, &v, obj);
            const float zero = lbl_27_rodata_8084;
            e->pad[1] |= 0x80;
            v2.m_x = zero;
            v2.m_y = zero;
            v2.m_z = zero;
            const float y = p.y;
            speed2.m_x = zero;
            speed2.m_y = y;
            c->setup(0, &speed2, &v2, obj);
            c->z = -fn_27_192278(obj, 0xfa0);
            c->q = fn_27_192278(obj, 0xfa1);
            c->w = fn_27_192278(obj, 0xfa1);
            c->pad[1] |= 0x80;
        }
    }

    obj->m_enumerationStart->m_workManageModule->setInt(state, 0x20000008);
}
}
