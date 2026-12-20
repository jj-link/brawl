#include <types.h>
#include <gf/gf_task_scheduler.h>
#include <gr/collision/gr_collision.h>
#include <so/ground/so_ground_module_impl.h>

#pragma force_active on

struct Id {
    unsigned int v;

    bool equalRef(const Id& rhs) const { return v == rhs.v; }
    bool equalCopy(Id rhs) const { return v == rhs.v; }
    int equalInt(const Id& rhs) const { return v == rhs.v; }
    bool operator==(const Id& rhs) const { return v == rhs.v; }
    bool operator!=(const Id& rhs) const { return v != rhs.v; }
    static bool sameRef(const Id& left, const Id& right) { return left.v == right.v; }
    static bool sameCopy(Id left, Id right) { return left.v == right.v; }
    static bool sameReversed(const Id& right, const Id& left) { return left.v == right.v; }

    int valid() const {
        return v != 0xffff;
    }
};

class GroundTracerState : public soGroundTracer {
public:
    Id id;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
};



struct SchedulerBits {
    unsigned int first : 8;
    signed int value : 8;
};

struct Bits {
    unsigned char hi : 1;
    unsigned char rest : 7;
};

struct Local {
    Id id;
    unsigned int pad;
    grCollisionLine* line;
    grCollisionJoint* joint;
    grCollision* collision;
    unsigned char byte;
    Bits bits;

    bool valid() const {
        return line && joint && collision;
    }
};

extern "C" u32 fn_80111CB0(Id*, grCollisionLine**);

extern "C" int fn_27_34CE4(GroundTracerState* self, soGroundModule* ctrl, u32 arg) {
    Id ids[8];
    gfTaskScheduler* scheduler = gfTaskScheduler::getInstance();
    bool ready;

    if (scheduler == 0)
        ready = false;
    else
        ready = ((SchedulerBits*)scheduler)->value >= 6;

    if (!ready)
        return 0;

    if (!self->isTraced())
        return 1;

    Local work;
    work.line = 0;
    work.joint = 0;
    work.collision = 0;
    work.byte = 0;
    work.bits.hi = 0;

    bool active;
    if (self->id.v == 0xffff) {
        active = false;
    } else {
        work.id = self->id;
        if (!fn_80111CB0(&work.id, &work.line)) {
            active = false;
        } else {
            bool valid = work.valid();
            int enabled;
            if (valid && work.joint->m_0x54_4 &&
                ((reinterpret_cast<const u8*>(work.collision)[0x2c] >> 7) & 1))
                enabled = 1;
            else
                enabled = 0;
            active = enabled != 0;
        }
    }

    if (!active)
        return 0;

    Id none;
    none.v = 0xffff;
    ids[0] = none;
    ids[1] = none;
    ids[2] = none;
    ids[3] = none;
    ids[4] = none;
    ids[5] = none;
    ids[6] = none;
    ids[7] = none;

    if (ctrl->isTouch(8, arg) == 1)
        ids[0].v = ctrl->getDownLineId(arg);
    if (ctrl->isTouch(4, arg) == 1)
        ids[1].v = ctrl->getRightLineId(arg);
    if (ctrl->isTouch(2, arg) == 1)
        ids[2].v = ctrl->getLeftLineId(arg);
    if (ctrl->isTouch(1, arg) == 1)
        ids[3].v = ctrl->getUpLineId(arg);
    if (ctrl->isTouch(0x40, arg) == 1)
        ids[4].v = ctrl->getDownLeftLineId(arg);
    if (ctrl->isTouch(0x80, arg) == 1)
        ids[5].v = ctrl->getDownRightLineId(arg);
    if (ctrl->isTouch(0x10, arg) == 1)
        ids[6].v = ctrl->getUpLeftLineId(arg);
    if (ctrl->isTouch(0x20, arg) == 1)
        ids[7].v = ctrl->getUpRightLineId(arg);

    for (int i = 0; i < 8; i++) {
        if (ids[i].valid()) {
            if (Id(ids[i]).equalCopy(self->id))
                return 1;
        }
    }

    return 0;
}
