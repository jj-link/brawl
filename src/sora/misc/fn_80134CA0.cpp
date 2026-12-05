#include <types.h>
#include <gr/collision/gr_collision.h>
#include <mt/mt_vector.h>
#include <sr/sr_common.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

#pragma fp_contract off

class Class_8042B6D0 {
public:
    virtual void fn_8004805C(void*, int);
    virtual int fn_8004781C();
    virtual void fn_80046A28();
    virtual void fn_8004810C();
    virtual void fn_800480DC();
    virtual void fn_801AB1C4();
    virtual void fn_801B269C();
    virtual void fn_801B26E4();
    virtual void fn_801AAFDC();
    virtual unsigned long long fn_801AAFE8();
};

struct CollisionRecord {
    grCollisionLine* line;
    void* object;
    grCollision* collision;
    u8 value;
    union {
        u8 flags;
        struct {
            u8 active : 1;
            u8 remaining : 7;
        } bits;
    };

    CollisionRecord() : line(0), object(0), collision(0), value(0) {
        bits.active = 0;
    }

    bool valid() const {
        return line && object && collision;
    }
};

struct StateWord {
    s32 mode : 8;
    s32 previousMode : 8;
    s32 kind : 8;
    u32 rest : 8;
};

union StateRepresentation {
    StateWord fields;
    u32 raw;
    s32 signedRaw;
    const void* address;
    f32 asFloat;
    u8 bytes[4];
};

struct KindWord {
    s32 kind : 8;
    u32 rest : 24;
};

struct CollisionOwner {
    char pad00[8];
    StateWord st;
    char pad0C[0x10];
    Vec2f position;
    Vec2f previousPosition;
    Vec2f normal;
    char pad34[0x2c];
    Class_8042B6D0* interface60;
    Class_8042B6D0* interface64;
    void* callbackEnabled;
    KindWord previousState;
    u8 pad70[3];
    u8 flags73;
    u8 pad74;
    union {
        u8 flags75;
        struct {
            u8 f80 : 1;
            u8 f40 : 1;
            u8 f20 : 1;
            u8 f10 : 1;
            u8 fRest : 4;
        } bits75;
    };
    u8 pad76[7];
    u8 recordCount;
    u8 pad7E[0x56];
    CollisionRecord records[8];
    u8 pad154[0x10];
    CollisionRecord pending;
    CollisionRecord history[8];
    CollisionRecord previousGround;
};

extern "C" {
void* fn_801258BC(void*, CollisionOwner*);
void* fn_80132004(void*, CollisionOwner*);
int fn_801183C0(void*);
int fn_80118E24(void*);
struct Seg {
    Vec2f m_p0Pos;
    Vec2f m_p1Pos;
    float pad;
};
void fn_80111968(grCollision*, Seg*, grCollisionLine*, int);
void fn_8003DBA8(Vec2f*);

extern const float lbl_805A2A40;
extern const float lbl_805A2A44;
extern const float lbl_805A2A48;
extern const float lbl_805A2A4C;
}

static inline float vecLength(const Vec2f& d) {
    float squared = d.m_x * d.m_x + d.m_y * d.m_y;
    if ((float)(double)nw4r::math::FAbs(squared) <= lbl_805A2A4C)
        return lbl_805A2A40;
    return squared * rsqrtf(squared);
}

static inline float segLength(const Vec2f& a, const Vec2f& b) {
    return vecLength(a - b);
}

static inline void setXY(Vec2f& out, float x, float y) {
    out.m_x = x;
    out.m_y = y;
}

static inline void setNormal(Vec2f& out, const Vec2f& a, const Vec2f& b) {
    setXY(out, -(a - b).m_y, (a - b).m_x);
}

#define CHECK_LENGTH(rec, ok)                                                   \
    ok = 0;                                                                     \
    if ((rec).valid()) {                                                        \
        (rec).collision->getSegment(&seg, (rec).line);                          \
        if (segLength(seg.m_p1Pos, seg.m_p0Pos) > lbl_805A2A48)                 \
            ok = 1;                                                             \
    }

static inline int pendingEnabled(CollisionRecord& record) {
    bool ok = record.valid();
    if (ok && ((((u8*)record.object)[0x54] >> 4) & 1) &&
        ((((u8*)record.collision)[0x2c] >> 7) & 1))
        return 1;
    return 0;
}

static inline void findRecord(CollisionOwner* self, u32 count, grCollisionLine* line, int& found) {
    CollisionOwner* p = self;
    for (u32 i = 0; i < count; ++i) {
        int equal = 0;
        CollisionRecord* entry = (CollisionRecord*)((char*)p + 0x174);
        if (entry->line == line)
            equal = 1;
        if (equal) {
            found = 1;
            break;
        }
        p = (CollisionOwner*)((char*)p + 0x10);
    }
}

extern "C" int fn_80134CA0(CollisionOwner* self) {
    int result;
    u8 savedFlags = self->flags75;
    void* worker;
    int ok;

    self->st.previousMode = self->st.mode;

    CollisionRecord saved[8];

    if ((self->flags73 >> 2) & 1) {
        for (int i = 0; i < 8; ++i)
            saved[i] = self->records[i];
    }

    if (self->previousState.kind != 1) {
        self->flags75 = self->flags75 & ~0x70;
        if (self->st.mode != 1 && self->st.mode != 3)
            self->flags75 &= 0x7f;
    }

    if (pendingEnabled(self->pending)) {
        if (!(((u8*)self->pending.line)[0x10] & 1)) {
            self->pending.line = 0;
            self->pending.object = 0;
            self->pending.collision = 0;
            self->pending.value = 0;
        } else {
            u32 temp_r7 = self->recordCount;
            int var_r8 = 0;
            findRecord(self, temp_r7, self->pending.line, var_r8);
            bool found = var_r8 != 0;
            if (!found) {
                if (temp_r7 < 8) {
                    self->history[self->recordCount] = self->pending;
                    self->recordCount++;
                } else {
                    self->history[7] = self->pending;
                }
            }
        }
    }

    switch (self->interface60->fn_8004781C()) {
    case 2: {
        void* heap = ::operator new(0x480, Heaps::Tmp);
        if (heap)
            heap = fn_801258BC(heap, self);
        worker = heap;
        break;
    }
    case 0: {
        void* heap = ::operator new(0x380, Heaps::Tmp);
        if (heap)
            heap = fn_80132004(heap, self);
        worker = heap;
        break;
    }
    }

    if (((const StateRepresentation*)&self->st)->fields.mode == 0) {
        result = fn_801183C0(worker);
        if (result)
            self->previousPosition = self->position;
    } else {
        switch (self->st.kind) {
        case 2: {
            result = fn_80118E24(worker);
            unsigned long long bits = self->interface60->fn_801AAFE8();
            self->position = *(Vec2f*)&bits;
            break;
        }
        case 0:
            self->previousPosition = self->position;
            break;
        }
    }

    if ((self->flags73 >> 2) & 1) {
        self->flags75 = savedFlags;
        for (unsigned int i = 0; i < 8; ++i) {
            if (i != 3)
                self->records[i] = saved[i];
        }
    }

    if (self->st.mode == 1) {
        CollisionRecord& ground = self->records[3];
        if (ground.valid()) {
            Seg segment;
            fn_80111968(ground.collision, &segment, ground.line, 0);
            setNormal(self->normal, segment.m_p1Pos, segment.m_p0Pos);
            fn_8003DBA8(&self->normal);
            self->previousGround = ground;
        } else if (self->previousGround.valid()) {
            ground = self->previousGround;
        } else {
            self->normal.m_x = lbl_805A2A40;
            self->normal.m_y = lbl_805A2A44;
        }
    } else {
        self->normal.m_x = lbl_805A2A40;
        self->normal.m_y = lbl_805A2A44;
    }

    clSegment2D seg;
    CHECK_LENGTH(self->records[3], ok);
    if (!ok) {
        self->bits75.f80 = 0;
        if (1 == ((const StateRepresentation*)&self->st)->fields.mode) {
            self->st.mode = 2;
            if (!(((u8*)&self->previousState)[1] & 8))
                self->flags75 &= 0x7f;
        }
    }

    CHECK_LENGTH(self->records[0], ok);
    if (!ok)
        self->bits75.f40 = 0;
    CHECK_LENGTH(self->records[2], ok);
    if (!ok)
        self->bits75.f10 = 0;
    CHECK_LENGTH(self->records[1], ok);
    if (!ok)
        self->bits75.f20 = 0;

    if (self->callbackEnabled && self->interface64)
        self->interface64->fn_8004805C(self, 1);

    ::operator delete(worker);
    return result;
}
