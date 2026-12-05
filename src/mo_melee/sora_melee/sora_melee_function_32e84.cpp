#include <types.h>
#include <gf/gf_task_scheduler.h>
#include <gr/collision/gr_collision.h>
#include <so/ground/so_ground_module_impl.h>

#pragma force_active on
#pragma inline all

struct TraceState : soGroundTracer {
    u32 current;
    u32 next;
    u32 previous;
    Vec2f position;
};

struct Context {
    grCollisionLine* line;
    grCollisionJoint* joint;
    grCollision* collision;
    u8 byte;
    u8 high : 1;
    u8 rest : 7;

    Context() : line(0), joint(0), collision(0), byte(0), high(0) {}

    bool valid() const {
        return line && joint && collision;
    }

    int enabled() const {
        if (valid() && joint->m_0x54_4 &&
            ((*(u8*)((char*)collision + 0x2c) >> 7) & 1))
            return 1;
        return 0;
    }
};

struct LineId {
    u32 v;
};

struct PairU32 {
    u32 x, y;
};

extern "C" int fn_27_319A8(
    TraceState*, u32*, Context*, u32, u32, soGroundModule*, u32, float);
extern "C" int fn_80111CB0(u32*, Context*);
extern "C" u64 fn_80114DAC(Context*, Vec2f*);
extern "C" u32 fn_80114ABC(Context*, PairU32*, Context*);
extern "C" u16 fn_80111C54(grCollision*, grCollisionLine*);

static inline bool loadId(u32& source, Context* work) {
    if (source == 0xffff)
        return false;

    LineId local;
    local = *(LineId*)&source;
    if (!fn_80111CB0(&local.v, work))
        return false;

    return work->enabled() != 0;
}

static inline bool sameConstructed(const LineId& right, const LineId& left) {
    return left.v == right.v;
}

static inline bool matchesId(Context* context, u32& target) {
    union {
        u32 id;
        struct {
            u16 collision;
            u16 line;
        } parts;
    } id;

    id.id = 0xffff;
    id.parts.collision = context->collision->m_index;
    id.parts.line = fn_80111C54(context->collision, context->line);
    return sameConstructed(LineId(*(LineId*)&id.id), *(LineId*)&target);
}

extern "C" int fn_27_32E84(
    TraceState* self, u32 kind, u32 arg, soGroundModule* ground,
    u32 index, float value) {
    gfTaskScheduler* scheduler = gfTaskScheduler::getInstance();
    bool active;
    if (scheduler == 0)
        active = false;
    else
        active = (s32)((*(u32*)scheduler << 8) & 0xff800000) >> 24 >= 6;

    if (!active)
        return 0;

    u32 id = 0xffff;
    Context work;
    if (kind == 8)
        id = ground->getDownLineId(index);
    else if (kind == 4)
        id = ground->getRightLineId(index);
    else if (kind == 2)
        id = ground->getLeftLineId(index);
    else if (kind == 1)
        id = ground->getUpLineId(index);
    else if (!fn_27_319A8(self, &id, &work, kind, arg, ground, index, value))
        return 0;

    if (!loadId(id, &work))
        return 0;
    if (sameConstructed(LineId(*(LineId*)&self->current), *(LineId*)&id))
        return 0;

    Context ctx;
    if (!loadId(self->current, &ctx))
        return 0;

    PairU32 point;
    PairU32 tmp;
    *(u64*)&tmp = fn_80114DAC(&ctx, &self->position);
    point = tmp;

    Context next;
    if (fn_80114ABC(&ctx, &point, &next) == 1) {
        u32 valid = next.line && next.joint && next.collision;
        if (valid == 1 && (u32)next.enabled() == 1) {
            if (matchesId(&next, id))
                return 0;
        }
    }
    return 1;
}
