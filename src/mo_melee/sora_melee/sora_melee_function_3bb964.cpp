#include <mt/mt_vector.h>
#include <gf/gf_task_scheduler.h>
#include <nw4r/math/math_arithmetic.h>

#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual Vec3f slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual float slot12(unsigned int);
    virtual void slot13(float, unsigned int);
    virtual void slot14();
    virtual void slot15();
    virtual int slot16();
    virtual int slot17(unsigned int);
    virtual void slot18(unsigned int);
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
    virtual Vec3f slot51(unsigned char, unsigned char);
};

struct Modules {
    char pad0[0x0c];
    Object_vptr_0* position;
    char pad10[0x54];
    Object_vptr_0* work;
    char pad68[8];
    Object_vptr_0* status;
};

struct Object {
    char pad[0xd8];
    Modules* modules;
};

struct Event {
    char pad[0x0c];
    unsigned long id;
    char pad10[0x13];
    unsigned char a;
    unsigned char b;
};

extern "C" {
int fn_27_30FACC(void*, unsigned int, int, void*, unsigned int);
void* __dynamic_cast(void*, long, const void*, const void*, short);
Object_vptr_0* fn_27_8CD54(void*);
float rsqrtf__Ff(float);

extern unsigned char lbl_27_bss_7B0C[];
extern char lbl_27_data_248[];
extern char __RTTI__6gfTask[];
extern float lbl_27_rodata_8040;
extern float lbl_27_rodata_8044;

void fn_27_3BB964(void*, Event* event, Object* object) {
    if (event != 0) {
        if (fn_27_30FACC(lbl_27_bss_7B0C, 0,
                         object->modules->status->slot16(), object, 1) == 0x112) {
            void* task = __dynamic_cast(
                gfTaskScheduler::getInstance()->getTask(event->id), 0x3c,
                lbl_27_data_248, __RTTI__6gfTask, 0);
            if (task != 0) {
                Vec3f target = fn_27_8CD54(task)->slot51(event->b, event->a);
                int update = 1;
                if (object->modules->work->slot17(0x22000010)) {
                    update = 0;
                    float y = object->modules->work->slot12(0x21000005);
                    float x = object->modules->work->slot12(0x21000004);
                    Vec2f old(x, y);
                    Vec3f p = object->modules->position->slot4();
                    float sq = (Vec2f(*p.xy()) - old).lengthSq();

                    float oldDist;
                    if ((float)(double)nw4r::math::FAbs(sq) <= lbl_27_rodata_8044)
                        oldDist = lbl_27_rodata_8040;
                    else
                        oldDist = sq * rsqrtf__Ff(sq);

                    float sq2 = (Vec2f(*object->modules->position->slot4().xy()) - Vec2f(*target.xy())).lengthSq();
                    float newDist;
                    if ((float)(double)nw4r::math::FAbs(sq2) <= lbl_27_rodata_8044)
                        newDist = lbl_27_rodata_8040;
                    else
                        newDist = sq2 * rsqrtf__Ff(sq2);

                    if (newDist < oldDist)
                        update = 1;
                }

                if (update) {
                    object->modules->work->slot13(target.m_x, 0x21000004);
                    object->modules->work->slot13(target.m_y, 0x21000005);
                }
                object->modules->work->slot18(0x22000010);
            }
        }
    }
}
}
