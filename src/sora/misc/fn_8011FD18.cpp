#include <gr/collision/gr_collision.h>
#include <types.h>

#pragma force_active on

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
    virtual float slot16();
};

struct GroundData {
    char pad[0x52];
    u16 flags;
    u8 enabled;
};

struct Entry {
    grCollisionLine* line;
    GroundData* ground;
    grCollision* collision;
    u8 byte;
    u8 flag : 1;
    u8 rest : 7;

    Entry() : line(0), ground(0), collision(0), byte(0), flag(0) {}

    bool valid() const {
        return line && ground && collision;
    }

    bool enabled() const {
        bool found = valid();
        int result;
        if (found && ((ground->enabled >> 4) & 1) &&
            ((*(u8*)((char*)collision + 0x2c) >> 7) & 1))
            result = 1;
        else
            result = 0;
        return result;
    }

    bool sameLine(const Entry& other) const {
        bool same = false;
        if (line == other.line)
            same = true;
        return same;
    }
};

struct Owner {
    char pad0[8];
    s32 type;
    char pad0c[0x28];
    Vec2f position;
    char pad3c[0x39];
    u8 flags75;
    char pad76[0x5e];
    Entry entries[8];
    Entry current;
};

struct Context {
    char pad0[0x18];
    Owner* owner;
    char pad1c[4];
    int side;
    char pad24[0x298];
    Object_vptr_0* object;
};

struct SegmentBuffer {
    Vec2f first;
    Vec2f second;
    int extra[2];
};

extern "C" {
    void fn_80111968(grCollision*, SegmentBuffer*, grCollisionLine*, int);
    void fn_801119F8(grCollision*, Vec2f*, grCollisionLine*);
    int fn_80113DF8(const Entry&, Entry&);
    int fn_80113EC0(const Entry&, Entry&);
    int fn_80116B1C(const Entry&, Entry&);
    int fn_80116CD8(const Entry&, Entry&);
    int fn_8011ABE8(Context*);
    void fn_80133F24(Owner*);
    void fn_80133F50(Owner*);
    int fn_80134344(Owner*, int);

    extern int lbl_80409508[3];
    extern int lbl_80409514[3];
    extern const float lbl_805A297C;
    extern const float lbl_805A2980;
    extern const float lbl_805A299C;
    extern const float lbl_805A29A0;
}

extern "C" int fn_8011FD18(Context* self) {
    Owner* owner = self->owner;
    {
        Entry current;
        current = owner->current;
        Entry original;
        original = current;

        if (!current.valid() || !current.enabled() ||
            !(*(u8*)((char*)current.line + 0x0f) & 1))
            goto failure;

        bool left = current.line->m_isHangR;
        if (!left && !current.line->m_isHangL)
            goto failure;

        int available = (u16)~current.ground->flags;
        u16 mask = 0;
        if (left && (available & 0x2000)) {
            u32 bit = 0;
            mask |= bit | 1;
        }
        if (current.line->m_isHangL && (available & 0x4000))
            mask = mask | 2;
        if (!mask)
            goto failure;

        SegmentBuffer endpoints;
        fn_80111968(current.collision, &endpoints, current.line, 0);
        Vec2f position;
        if (self->side == 0)
            position = endpoints.second;
        else
            position = endpoints.first;
        self->owner->position = position;

        int result = fn_8011ABE8(self);
        owner = self->owner;
        if ((owner->type >> 24) == 2 && !((owner->flags75 >> 6) & 1))
            fn_80133F50(owner);

        if ((self->owner->type >> 24) == 3) {
            clSegment2D segment;
            Vec2f point[2];
            Entry next;
            Entry adjacent;
            int blocked = 0;
            int moving = 0;

            original.collision->getSegment(&segment, original.line);
            fn_801119F8(original.collision, point, original.line);
            float delta = lbl_805A297C *
                ((segment.m_p0Pos.m_x - point[0].m_x) +
                 (segment.m_p1Pos.m_x - segment.m_p1Pos.m_x));

            if (self->side == 1 && delta < lbl_805A299C)
                moving = 1;
            else if (self->side == 0 && delta > lbl_805A2980)
                moving = 1;

            if (self->side == 1) {
                for (int i = 0; i < 3; ++i) {
                    if (fn_80134344(self->owner, lbl_80409514[i])) {
                        Entry& entry = self->owner->entries[lbl_80409514[i]];
                        if (entry.enabled() &&
                            ((*(u8*)((char*)entry.line + 0x0f) >> 3) & 1) &&
                            original.ground != entry.ground) {
                            if (!fn_80116B1C(entry, next) ||
                                !fn_80113DF8(next, adjacent) ||
                                !adjacent.sameLine(original)) {
                                blocked = 1;
                                goto collision_done;
                            }
                        }
                    }
                }
                if (!blocked) {
                    for (int i = 0; i < 3; ++i) {
                        if (fn_80134344(self->owner, lbl_80409508[i])) {
                            Entry& entry = self->owner->entries[lbl_80409508[i]];
                            if (entry.enabled() &&
                                ((*(u8*)((char*)entry.line + 0x0f) >> 2) & 1)) {
                                entry.collision->getSegment(&segment, entry.line);
                                fn_801119F8(entry.collision, point, entry.line);
                                float d = lbl_805A297C *
                                    ((segment.m_p0Pos.m_x - point[0].m_x) +
                                     (segment.m_p1Pos.m_x - segment.m_p1Pos.m_x));
                                if (d > lbl_805A2980) {
                                    blocked = 1;
                                    goto collision_done;
                                } else if (moving) {
                                    blocked = 1;
                                    goto collision_done;
                                }
                            }
                        }
                    }
                }
            } else if (self->side == 0) {
                for (int i = 0; i < 3; ++i) {
                    if (fn_80134344(self->owner, lbl_80409508[i])) {
                        Entry& entry = self->owner->entries[lbl_80409508[i]];
                        if (entry.enabled() &&
                            ((*(u8*)((char*)entry.line + 0x0f) >> 2) & 1) &&
                            original.ground != entry.ground) {
                            if (!fn_80116CD8(entry, next) ||
                                !fn_80113EC0(next, adjacent) ||
                                !adjacent.sameLine(original)) {
                                blocked = 1;
                                goto collision_done;
                            }
                        }
                    }
                }
                if (!blocked) {
                    for (int i = 0; i < 3; ++i) {
                        if (fn_80134344(self->owner, lbl_80409514[i])) {
                            Entry& entry = self->owner->entries[lbl_80409514[i]];
                            if (entry.enabled() &&
                                ((*(u8*)((char*)entry.line + 0x0f) >> 3) & 1)) {
                                entry.collision->getSegment(&segment, entry.line);
                                fn_801119F8(entry.collision, point, entry.line);
                                float d = lbl_805A297C *
                                    ((segment.m_p0Pos.m_x - point[0].m_x) +
                                     (segment.m_p1Pos.m_x - segment.m_p1Pos.m_x));
                                if (d > lbl_805A2980) {
                                    blocked = 1;
                                    goto collision_done;
                                } else if (moving) {
                                    blocked = 1;
                                    goto collision_done;
                                }
                            }
                        }
                    }
                }
            }

collision_done:
            if (self->object->slot16() < lbl_805A29A0)
                blocked = 1;
            if (blocked)
                fn_80133F24(self->owner);
        }
        return result;
    }

failure:
    fn_80133F24(owner);
    return 0;
}
