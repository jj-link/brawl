#include <gr/collision/gr_collision_status.h>
#include <types.h>
#pragma force_active on

static inline s16 lineIndex(const grCollisionLine* line, u32 offset) {
    return *reinterpret_cast<const s16*>(reinterpret_cast<const u8*>(line) + offset);
}

static inline u8 lineFlags(const grCollisionLine* line, u32 offset) {
    return reinterpret_cast<const u8*>(line)[offset];
}

struct Entry {
    grCollisionLine* collisionLine;
    grCollisionJoint* joint;
    grCollision* collision;
    u8 kind;
    u8 bit80 : 1;
    u8 rest : 7;

    grCollisionLine* line() const { return collisionLine; }
};

struct Ctx {
    u8 pad0[0x18];
    grCollStatus* status;
    u8 pad1[0x1A0 - 0x1C];
    u16 jointCount;
};

struct MaskBits {
    u16 pad : 9;
    u16 bits : 3;
    u16 rest : 4;
};

extern "C" {

s32 fn_80113DF8(const Entry&, Entry&);
s32 fn_80113EC0(const Entry&, Entry&);
s32 fn_80113F88(const Entry&, Entry&);
s32 fn_80114024(const Entry&, Entry&);
s32 fn_80137114(grCollStatus*, const Entry*);

s32 fn_8011A944(Ctx* arg0, const Entry* e) {
    grCollisionLine* o = e->collisionLine;
    s32 ret = 0;

    Entry d;
    if ((((u8*)o)[0xF] & 1) != 0 && (((u8*)o)[0x10] & 1) == 0) {

        d.collisionLine = 0; d.joint = 0; d.collision = 0; d.kind = 0; d.bit80 = 0;
        if (fn_80113F88(*e, d) != 0 && ((lineFlags(d.collisionLine, 0xF) >> 3) & 1)) {
            goto end;
        }
        if (fn_80114024(*e, d) != 0 && ((lineFlags(d.collisionLine, 0xF) >> 2) & 1)) {
            goto end;
        }
        if (fn_80113EC0(*e, d) != 0 && ((lineFlags(d.collisionLine, 0xF) >> 3) & 1)) {
            goto end;
        }
        if (fn_80113DF8(*e, d) != 0 && ((lineFlags(d.collisionLine, 0xF) >> 2) & 1)) {
            goto end;
        }

        o = e->line();
        if (!(lineIndex(o, 0xA) < 0 || lineIndex(o, 4) < 0)) {
            goto end;
        }
        if (!(lineIndex(o, 0xC) < 0 || lineIndex(o, 6) < 0)) {
            goto end;
        }
    }

    ret = 1;
    if (reinterpret_cast<const MaskBits*>(reinterpret_cast<const u8*>(o) + 0xE)->bits & static_cast<u8>(arg0->status->m_targetLineCategory)) {
        s32 r = fn_80137114(arg0->status, e);
        ret = r;
        if (r == 0) {
            u32 n = arg0->jointCount;
            grCollisionJoint* joint = e->joint;
            u32 i;

            for (i = 0; i < n; i++) {
                if (joint == *reinterpret_cast<grCollisionJoint**>(reinterpret_cast<u8*>(arg0) + 0x1A4)) {
                    ret = 1;
                    break;
                }
                arg0 = (Ctx*)((u8*)arg0 + 4);
            }
        }
    }

end:
    return ret;
}

}
