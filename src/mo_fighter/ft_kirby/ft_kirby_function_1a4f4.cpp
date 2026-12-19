#include <so/so_module_accesser.h>
#include <so/collision/so_collision_hit_module_impl.h>
#include <types.h>
#include <so/so_external_value_accesser.h>
#include <so/so_value_accesser.h>
#include <gf/gf_task_scheduler.h>
#pragma force_active on

#define V8(p) \
    virtual void p##0(); virtual void p##1(); virtual void p##2(); virtual void p##3(); \
    virtual void p##4(); virtual void p##5(); virtual void p##6(); virtual void p##7();
#define V32(p) V8(p##a) V8(p##b) V8(p##c) V8(p##d)

struct ObjectBase {
    char pad[0x3c];
};

struct Object : ObjectBase {
    V32(a) V32(b) V32(c) V32(d) V32(e) V32(f) V32(g)
    virtual unsigned int eligible();
    virtual void capture();
};

struct CaptureEvent : soLinkEventArgs {
    int owner;
    int parent;
    bool flag;

    CaptureEvent() : soLinkEventArgs(0x2c), owner(0), parent(0), flag(false) {}
};

extern "C" {
void* __dynamic_cast(void*, long, const void*, const void*, short);
extern char lbl_96_data_6024[], lbl_96_data_68D8[], lbl_96_data_69D8[];
unsigned int fn_96_1C0F8(void*, soModuleAccesser*);
Vec3f fn_96_1BD24(soModuleAccesser*);
Vec3f fn_96_1A8DC(Vec3f*, Vec3f*);
int fn_27_3107C(soModuleAccesser*, Vec3f*, Vec3f*, bool);
soCollisionHitModule* fn_27_14D490(void*);

void fn_96_1A4F4(void* self, soModuleAccesser* acc) {
    soWorkManageModule* initialWork;
    initialWork = &acc->getWorkManageModule();
    int count = initialWork->getInt(0x20000006);
    if (initialWork->getInt(0x2000000b) < count) {
        acc->getWorkManageModule().subInt(1, 0x2000000c);
        if (acc->getWorkManageModule().getInt(0x2000000c) < 0) {
            do {
                long index = acc->getWorkManageModule().getInt(0x2000000b);
                u32 id = acc->getWorkManageModule().getInt(index + 0x20000000);
                gfTask* task = gfTaskScheduler::getInstance()->getTaskById(
                    gfTask::Category_Fighter, id);
                acc->getWorkManageModule().addInt(1, 0x2000000b);
                soWorkManageModule* work;
                if (task) {
                    unsigned int mode = fn_96_1C0F8(self, acc);
                    int blocked = 0;
                    if (mode == 1) {
                        Vec3f pos = soExternalValueAccesser::getPos(
                            (StageObject*)__dynamic_cast(
                                task, 0x3c, lbl_96_data_68D8, lbl_96_data_69D8, 1));
                        Vec3f origin = fn_96_1BD24(acc);
                        Vec3f delta = fn_96_1A8DC(&pos, &origin);
                        blocked = fn_27_3107C(acc, &origin, &delta, false);
                    }
                    Object* obj = (Object*)__dynamic_cast(
                        task, 0x3c, lbl_96_data_6024, lbl_96_data_69D8, 0);
                    if (obj->eligible() == 1 &&
                        fn_27_14D490(obj)->getTotalStatus(0) == 0 && blocked == 0) {
                        CaptureEvent event;
                        event.owner = acc->m_stageObject->m_taskId;
                        event.parent = acc->getLinkModule().getParentTaskId(6);
                        acc->getLinkModule().link(4, id);
                        acc->getLinkModule().sendEventParents(4, event);
                        acc->getLinkModule().unlink(4);
                        soWorkManageModule* const& work = &acc->getWorkManageModule();
                        s32 cid = soValueAccesser::getConstantInt(acc, 0x5dc6, 0);
                        s32 kid = 0x2000000c;
                        work->setInt(cid, kid);
                        obj->capture();
                        return;
                    }
                    acc->getWorkManageModule().setInt(-1, index + 0x20000000);
                    acc->getWorkManageModule().addInt(1, 0x20000020);
                } else {
                    acc->getWorkManageModule().setInt(-1, index + 0x20000000);
                    acc->getWorkManageModule().addInt(1, 0x20000020);
                }
                soWorkManageModule* loopWork = &acc->getWorkManageModule();
                int n = loopWork->getInt(0x20000006);
                int current = loopWork->getInt(0x2000000b);
                if (current == n)
                    break;
            } while (true);
        }
    }
}
}
