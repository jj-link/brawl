#pragma force_active on

#include <types.h>
#include <gf/gf_task.h>
#include <ft/ft_manager.h>
#include <so/so_external_value_accesser.h>
#include <so/stageobject.h>

struct Pair {
    int a;
    int b;
    int c;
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
    virtual Pair slot30();
};

struct Object_vptr_c_base {
    char pad[0xc];
};

class Object_vptr_c : public Object_vptr_c_base {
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
    virtual void slot11(float, u32, u32);
    virtual void slot12();
    virtual void slot13(int, u32, u32);
};

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, long);
u32 fn_27_8CB9C(void*);
ftOwner* fn_27_10AFF8(ftManager*, int);
int fn_27_11137C(ftOwner*);
void fn_27_1D6E78(ftOwner*, gfTask*);
void fn_27_1D6F64(ftOwner*, int, gfTask*);
void fn_27_1D7048(ftOwner*, int, gfTask*);
void* fn_27_1D72F4(void*, int);

extern const char lbl_27_data_248[];
extern const char lbl_27_data_69C0[];
extern const char lbl_27_data_C938[];
extern const char __RTTI__6gfTask[];
}

extern "C" void fn_27_10F4E0(
    ftManager* mgr, int id1, int id2, u32 ev, float dt)
{
    gfTask* a = gfTask::getTask(id1);
    gfTask* link = 0;
    gfTask* b = gfTask::getTask(id2);
    int ea = -1;
    int eb = -1;
    u32 w;

    if (a) {
        u32 cur = fn_27_8CB9C(
            __dynamic_cast(a, 0x3c, lbl_27_data_248, __RTTI__6gfTask, 1));
        if (cur == (u32)id2) {
            return;
        }
        link = gfTask::getTask(cur);
    }

    w = 0;
    if (link && link->m_taskCategory == gfTask::Category_Fighter) {
        void* t = __dynamic_cast(
            link, 0x3c, lbl_27_data_69C0, __RTTI__6gfTask, 0);
        ea = *(int*)((char*)t + 0x10c);
        w = soExternalValueAccesser::getWorkFlag(
            (StageObject*)t, 0x1200002e);
    }

    if (b && b->m_taskCategory == gfTask::Category_Fighter) {
        void* t = __dynamic_cast(
            b, 0x3c, lbl_27_data_69C0, __RTTI__6gfTask, 0);
        eb = *(int*)((char*)t + 0x10c);
    }

    if (ea != -1 && b &&
        (b->m_taskCategory == gfTask::Category_Fighter ||
         b->m_taskCategory == gfTask::Category_Enemy)) {
        ftOwner* o;
        if (w == 1) {
            o = fn_27_10AFF8(mgr, ea);
        } else {
            o = mgr->getOwner(ea);
        }

        o->addLogFloat(dt, 2, 0);
        if (ev == 0x34) {
            o->addLogFloat(dt, 3, 0);
        }
        if (ev - 0x5c <= 1) {
            o->addLogFloat(dt, 4, 0);
        }

        if (eb != -1) {
            int p = mgr->getPlayerNo(ea);
            ftOwner* q = mgr->getOwner(eb);
            q->addLogFloat(dt, 5, p);

            if (static_cast<u32>(static_cast<bool>(static_cast<unsigned char>(mgr->m_isTeams))) == 1 &&
                static_cast<u32>(static_cast<bool>(static_cast<unsigned char>(mgr->m_isTeamAttack))) == 1 &&
                fn_27_11137C(o) == fn_27_11137C(q)) {
                o->addLogInt(1, 6, 0);
            }
        }
    }

    if (ea != -1) {
        ftOwner* o = mgr->getOwner(ea);
        int res = 0;
        int c = a->m_taskCategory;

        if (c == gfTask::Category_Fighter) {
            Fighter* s = g_ftManager->getSubFighter(ea);
            if (!s || s->m_taskId != link->m_taskId) {
                fn_27_1D6E78(o, a);
                void* item = fn_27_1D72F4(*(char**)o + 0xc44, 0);
                if (item) {
                    res = *(int*)((char*)item + 4);
                }
            }
        } else if (c != gfTask::Category_Enemy &&
                   c != gfTask::Category_Ground) {
            Object_vptr_0* t = (Object_vptr_0*)__dynamic_cast(
                a, 0x3c, lbl_27_data_C938, __RTTI__6gfTask, 0);
            if (t) {
                Pair p;
                p = t->slot30();
                res = p.b;
                fn_27_1D6F64(o, p.a, a);
            }
        }

        if (eb != -1) {
            fn_27_1D7048(mgr->getOwner(eb), res, b);
        }
    }
}
