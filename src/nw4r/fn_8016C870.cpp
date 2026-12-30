#include <types.h>
#include <nw4r/math/math_types.h>
#include <math.h>
#pragma force_active on
#pragma fp_contract off
#pragma opt_loop_invariants off

using namespace nw4r::math;
extern const float lbl_805A2D28;
extern const float lbl_805A2D2C;
extern const float lbl_805A2D44;
extern const float lbl_805A2D30;
extern const float lbl_805A2D34;
extern const float lbl_805A2D38;
extern const float lbl_805A2D3C;
extern const float lbl_805A2D40;

struct Object_vptr_1c_base {
    char pad00[0x0c];
    int state;
    int references;
    char pad14[8];
};
struct Owner;
struct Parent { char pad[0x20]; Owner* owner; };
class Object_vptr_1c : public Object_vptr_1c_base {
public:
    virtual void slot0();
    virtual void slot1();
    char data20[0x80];
    VEC3 velocity;
    VEC3 position;
    VEC3 previous;
    float step;
    Parent* parent;
    char padCC[0x0c];
    int processed;
    unsigned short age;
    unsigned short seed;
    unsigned short lifetime;
    unsigned short flags;
};
struct Class_804653A8_base { char pad[0x1c]; };
class Class_804653A8 : public Class_804653A8_base {
public:
    virtual void fn_8016C470();
    virtual void fn_8016C47C();
};

struct Manager;
typedef Object_vptr_1c Particle;
typedef void (*Callback)(Manager*, void*, Particle*);
struct Callbacks {
    char pad[0x48];
    Callback before;
    Callback after;
    unsigned int flags;
};
struct Owner {
    char pad00[0x20];
    unsigned int flags;
    char pad24[0x18];
    unsigned short lifetime;
    char pad3E[0x7e];
    Callbacks* callbacks;
    char padC0[0x24];
    unsigned int age;
    char padE8[2];
    unsigned short seed;
};
struct List {
    char pad[0x0a];
    unsigned short linkOffset;
    char padC[4];
};
struct Manager {
    char pad00[0x20];
    Owner* owner;
    void* resource;
    unsigned int flags;
    char pad2C[0x0c];
    List list;
    char pad48[8];
    unsigned short count;
    char pad52[2];
    void* iterator;
    char pad58[0x30];
    signed char axis;
    char pad89;
    unsigned char dirty;
    char pad8B;
    MTX34 matrix;
};
struct Command {
    unsigned char magic;
    unsigned char target;
    unsigned short type;
    unsigned char flags;
    unsigned char mode;
    unsigned short seed;
    unsigned short count;
    unsigned short padA;
    unsigned int sizeC, size10, size14, size18;
    unsigned int pad1C;
    char* payload() {
        return (char*)(this + 1) + sizeC + size10 + size14 + size18;
    }
};
struct TrackList {
    unsigned short count;
    unsigned short initialCount;
    Command* commands[1];
};
static inline char* getTracks(void* resource) {
    unsigned int offset = *(unsigned int*)((char*)resource + 4) + 8;
    char* root = (char*)resource;
    char* entry = root + offset;
    return *(char**)entry + (unsigned int)entry;
}
static inline u32 getCount(void* resource) {
    unsigned int table = *(unsigned int*)((char*)resource + 4) + 8;
    char* base = (char*)resource + table;
    unsigned int delta = *(unsigned int*)base;
    base = (char*)(delta + (unsigned int)base);
    return *(unsigned short*)(base + 4);
}
struct Force {
    float strength;
    VEC3 direction;
    unsigned char local;
    unsigned char mode;
    unsigned char pad[2];
};
struct RandomForce {
    float strength;
    float spread;
    unsigned short interval;
    unsigned char flags;
    unsigned char mode;
};
struct FalloffForce {
    float strength;
    float radius;
    VEC3 point;
    unsigned char local;
    unsigned char mode;
    unsigned char pad[2];
};
struct VortexForce {
    float inner;
    float outer;
    float radius;
    VEC3 axis;
    unsigned char local;
    unsigned char mode;
    unsigned char pad[2];
};
struct RandomState {
    union {
        unsigned int state;
        unsigned char bytes[4];
    };
    float signedFloat() {
        short v = (short)(state >> 16);
        state = state * 214013 + 2531011;
        return (float)v / lbl_805A2D30;
    }
};
extern "C" {
Particle* fn_8015C1B0(void*, void*);
void* fn_8015C1D0(void*, void*);
void fn_80166B8C(void*, MTX34*);
void fn_801669EC(MTX34*, MTX34*, unsigned int, unsigned int, signed char);
void fn_801EC41C(const MTX34*, MTX34*);
void fn_801EC1B8(const MTX34*, const MTX34*, MTX34*);
void fn_801ECD70(const MTX34*, const VEC3*, VEC3*);
void fn_801ED008(const VEC3*, VEC3*);
void fn_801ED0B0(const VEC3*, const VEC3*, VEC3*);
void fn_80162974(MTX34*, const VEC3*, float);
void fn_8016F21C(const VEC3*, VEC3*);
void fn_8016F32C(MTX34*, const VEC3*);
void fn_80166EFC(Command*, void*, unsigned int, unsigned short, int);
void fn_80168194(Command*, void*, unsigned int, unsigned short, int);
void fn_80169130(Command*, void*, unsigned int, unsigned short, int);
void fn_8016A1B8(Command*, Particle*, unsigned int, unsigned short, int);
void fn_8016A8E0(Command*, Particle*, unsigned int, unsigned short, int);
}

static inline void normalizeDirection(VEC3& value, float zero) {
    if (zero != value.x || zero != value.y || zero != value.z)
        fn_801ED008(&value, &value);
}

static inline void limitFalloff(VEC3& value, float square, float radiusSq) {
    if (square > radiusSq) {
        radiusSq /= square;
        value *= radiusSq;
    }
}

static inline float scaleFraction(float fraction, float spread) {
    return fraction * spread;
}

extern "C" void fn_8016C870(Manager* self) {
    Particle* first = fn_8015C1B0(&self->list, self->iterator);
    Particle* particle;
    unsigned short i;
    float strength;
    float square;
    if (first) {
        particle = first;
        Callback callback = self->owner->callbacks->before;
        if (callback)
            callback(self, &self->list, particle);
        MTX34 stored;
        MTX34 inverseStored;
        MTX34 current;
        MTX34 relative;
        MTX34 inverseRelative;
        MTX34 storedNormal;
        MTX34 relativeNormal;
        MTX34 inverseNormal;
        MTX34 randomRotation;
        MTX34 axisRotation;
        MTX34 updated;
        if (self->dirty) {
            fn_80166B8C(self->owner, &updated);
            fn_801669EC(&self->matrix, &updated, self->flags & 1,
                       (self->flags >> 1) & 1, self->axis);
            self->dirty = 0;
        }
        stored = self->matrix;
        fn_801EC41C(&stored, &inverseStored);
        fn_80166B8C(self->owner, &current);
        fn_801EC1B8(&inverseStored, &current, &relative);
        fn_801EC41C(&relative, &inverseRelative);
        storedNormal = inverseStored;
        const float zero = lbl_805A2D2C;
        storedNormal._03 = zero;
        storedNormal._13 = zero;
        storedNormal._23 = zero;
        relativeNormal = inverseRelative;
        relativeNormal._03 = zero;
        relativeNormal._13 = zero;
        relativeNormal._23 = zero;
        inverseNormal = relative;
        inverseNormal._03 = zero;
        inverseNormal._13 = zero;
        inverseNormal._23 = zero;
        while (particle) {
            Particle* next = *(Particle**)((char*)particle + self->list.linkOffset + 4);
            if (particle->state == 1 && particle->processed == 0) {
                particle->processed = 1;
                if (particle->flags)
                    self->owner->callbacks->flags |= 0x10000;
                VEC3 position = particle->position;
                VEC3 velocity = particle->velocity;
                VEC3 movement(*static_cast<const _VEC3*>(VEC3Sub(&VEC3(), &particle->position, &particle->previous)));
                particle->previous.x = particle->position.x;
                particle->previous.y = particle->position.y;
                particle->previous.z = particle->position.z;
                if (particle->lifetime <= particle->age) {
                    if (particle->state == 1) {
                        --self->count;
                        particle->slot1();
                        particle->state = 2;
                        if (particle->references == 0)
                            particle->slot0();
                    }
                } else {
                    VEC3 acceleration(zero, zero, zero);
                    VEC3 offset(zero, zero, zero);

                    if (particle->age == 0)
                        i = 0;
                    else
                    {
                        char* p = (char*)self->resource + (*(unsigned int*)((char*)self->resource + 4) + 8);
                        i = ((TrackList*)(*(char**)p + (unsigned int)p + 4))->initialCount;
                    }
                    for (; i < getCount(self->resource); ++i) {
                        char* tracks = getTracks(self->resource);
                        unsigned int p = (unsigned int)tracks + 4;
                        p += i << 2;
                        Command* command = ((TrackList*)p)->commands[0];
                        if (command->flags & 8)
                            continue;
                        if (particle->age != 0 && command->count <= 1 &&
                            command->target < 26)
                            continue;
                        int parentTime = command->flags & 16;
                        int lifetime;
                        unsigned int age;
                        unsigned short seed;
                        if (parentTime) {
                            Owner* owner = particle->parent->owner;
                            age = owner->age;
                            if (owner->flags & 4)
                                lifetime = -1;
                            else
                                lifetime = owner->lifetime;
                            seed = owner->seed;
                        } else {
                            lifetime = particle->lifetime;
                            age = particle->age;
                            seed = particle->seed;
                        }
                        if (command->magic != 0xac)
                            continue;
                        unsigned int target = command->target;
                        switch (command->type >> 8) {
                        case 0: {
                            void* out;
                            switch (target) {
                            case 1: out = (char*)particle + 0x23; break;
                            case 3: out = (char*)particle + 0x27; break;
                            case 5: out = (char*)particle + 0x2b; break;
                            case 7: out = (char*)particle + 0x2f; break;
                            case 8: out = (char*)particle + 0x97; break;
                            case 9: out = (char*)particle + 0x98; break;
                            case 0: out = (char*)particle + 0x20; break;
                            case 2: out = (char*)particle + 0x24; break;
                            case 4: out = (char*)particle + 0x28; break;
                            case 6: out = (char*)particle + 0x2c; break;
                            default: continue;
                            }
                            fn_80166EFC(command, out, age, seed, lifetime);
                            break;
                        }
                        case 3:
                            switch (target) {
                            case 10:
                                fn_80168194(command, (char*)particle + 0x30, age, seed, lifetime);
                                break;
                            case 11:
                                fn_80168194(command, (char*)particle + 0x38, age, seed, lifetime);
                                break;
                            case 17:
                                fn_80168194(command, (char*)particle + 0x4c, age, seed, lifetime);
                                break;
                            case 20:
                                fn_80168194(command, (char*)particle + 0x54, age, seed, lifetime);
                                break;
                            case 23:
                                fn_80168194(command, (char*)particle + 0x5c, age, seed, lifetime);
                                break;
                            case 19:
                                fn_80168194(command, (char*)particle + 0x70, age, seed, lifetime);
                                break;
                            case 22:
                                fn_80168194(command, (char*)particle + 0x78, age, seed, lifetime);
                                break;
                            case 25:
                                fn_80168194(command, (char*)particle + 0x80, age, seed, lifetime);
                                break;
                            case 18:
                                fn_80168194(command, (char*)particle + 0x64, age, seed, lifetime);
                                break;
                            case 21:
                                fn_80168194(command, (char*)particle + 0x68, age, seed, lifetime);
                                break;
                            case 24:
                                fn_80168194(command, (char*)particle + 0x6c, age, seed, lifetime);
                                break;
                            case 33: {
                                float scale;
                                fn_80168194(command, &scale, age, seed, lifetime);
                                VEC3 scaled;
                                VEC3Scale(&scaled, &velocity, scale - lbl_805A2D28);
                                VEC3Add(&acceleration, &acceleration, &scaled);
                                break;
                            }
                            case 32: {
                                Force* force = (Force*)command->payload();
                                float strength = force->strength;
                                fn_80168194(command, &strength, age, seed, lifetime);
                                VEC3 value;
                                value.x = force->direction.x * strength;
                                value.y = force->direction.y * strength;
                                value.z = force->direction.z * strength;
                                if (force->local)
                                    fn_801ECD70(&inverseNormal, &value, &value);
                                else
                                    fn_801ECD70(&storedNormal, &value, &value);
                                switch (force->mode) {
                                case 0: acceleration += value; break;
                                case 1: offset += value; break;
                                }
                                break;
                            }
                            case 39: {
                                RandomForce* force = (RandomForce*)command->payload();
                                float strength;
                                RandomState random;
                                random.state = seed * 0x3f81f635U +
                                    command->seed * 0x30a74193U +
                                    (unsigned short)age * 0x371097e7U + 0x4bf53U;
                                random.bytes[2] ^= random.bytes[3];
                                random.bytes[1] ^= random.bytes[2];
                                random.bytes[0] ^= random.bytes[1];
                                if (!parentTime) {
                                    if (age == 0)
                                        continue;
                                    if (age % (force->interval + 1) != 0)
                                        continue;
                                } else if (particle->age != 0 &&
                                           age % (force->interval + 1) != 0) {
                                    continue;
                                }
                                strength = force->strength;
                                fn_80168194(command, &strength, age, seed, lifetime);
                                VEC3 value;
                                if (force->flags & 2) {
                                    unsigned int x = random.state;
                                    float rx = (float)(short)(x >> 16) / lbl_805A2D30;
                                    value.x = rx * strength;
                                    unsigned int y = x * 214013 + 2531011;
                                    float ry = (float)(short)(y >> 16) / lbl_805A2D30;
                                    value.y = ry * strength;
                                    unsigned int z = y * 214013 + 2531011;
                                    float rz = (float)(short)(z >> 16) / lbl_805A2D30;
                                    value.z = rz * strength;
                                } else {
                                    VEC3 direction;
                                    if (particle->age == 0) {
                                        direction.x = velocity.x;
                                        direction.y = velocity.y;
                                        direction.z = velocity.z;
                                    } else {
                                        direction.x = movement.x;
                                        direction.y = movement.y;
                                        direction.z = movement.z;
                                    }
                                    fn_801ECD70(&relativeNormal, &direction, &direction);
                                    if (VEC3LenSq(&direction) < lbl_805A2D34)
                                        direction.y = lbl_805A2D28;
                                    else
                                        fn_801ED008(&direction, &direction);
                                    fn_8016F32C(&randomRotation, &direction);
                                    float spread = force->spread;
                                    if (zero != spread) {
                                        unsigned int seed = random.state;
                                        float theta = scaleFraction((float)(seed >> 16) / lbl_805A2D38, spread);
                                        unsigned int next = seed * 214013 + 2531011;
                                        float phi = lbl_805A2D3C * (lbl_805A2D40 * ((float)((unsigned int)next >> 16) / lbl_805A2D38));
                                        square = (float)sin(phi);
                                        value.x = scaleFraction((float)sin(theta), square);
                                        value.y = (float)cos(theta);
                                        square = (float)cos(phi);
                                        const float zSine = (float)sin(theta);
                                        value.z = zSine * square;
                                        unsigned int last = next * 214013 + 2531011;
                                        float rs = (float)(last >> 16) / lbl_805A2D38;
                                        value *= rs * strength;
                                        fn_801ECD70(&randomRotation, &value, &value);
                                    } else {
                                        value.x = zero;
                                        float ry = random.signedFloat();
                                        value.y = ry * strength;
                                        value.z = zero;
                                        fn_801ECD70(&randomRotation, &value, &value);
                                    }
                                }
                                fn_801ECD70(&inverseNormal, &value, &value);
                                switch (force->mode) {
                                case 0: acceleration += value; break;
                                case 1: offset += value; break;
                                }
                                break;
                            }
                            case 38: {
                                Force force = *(Force*)command->payload();
                                fn_80168194(command, &force.strength, age, seed, lifetime);
                                VEC3 axis;
                                fn_8016F21C(&force.direction, &axis);
                                fn_80162974(&axisRotation, &axis, lbl_805A2D44 * force.strength);
                                VEC3 point;
                                if (force.local) {
                                    fn_801ECD70(&inverseRelative, &position, &point);
                                } else {
                                    fn_801ECD70(&stored, &position, &point);
                                    VEC3 origin(zero, zero, zero);
                                    fn_801ECD70(&current, &origin, &origin);
                                    VEC3Sub(&point, &point, &origin);
                                }
                                VEC3 value;
                                fn_801ECD70(&axisRotation, &point, &value);
                                VEC3Sub(&value, &value, &point);
                                if (force.local)
                                    fn_801ECD70(&inverseNormal, &value, &value);
                                else
                                    fn_801ECD70(&storedNormal, &value, &value);
                                switch (force.mode) {
                                case 0: acceleration += value; break;
                                case 1: offset += value; break;
                                }
                                break;
                            }
                            case 34: {
                                Force force = *(Force*)command->payload();
                                fn_80168194(command, &force.strength, age, seed, lifetime);
                                VEC3 point;
                                if (force.local) {
                                    fn_801ECD70(&inverseRelative, &position, &point);
                                } else {
                                    fn_801ECD70(&stored, &position, &point);
                                    VEC3 origin(zero, zero, zero);
                                    fn_801ECD70(&current, &origin, &origin);
                                    VEC3Sub(&point, &point, &origin);
                                }
                                VEC3 value;
                                VEC3Sub(&value, &force.direction, &point);
                                if (zero != value.x || zero != value.y || zero != value.z)
                                    fn_801ED008(&value, &value);
                                VEC3Scale(&value, &value, force.strength);
                                if (force.local)
                                    fn_801ECD70(&inverseNormal, &value, &value);
                                else
                                    fn_801ECD70(&storedNormal, &value, &value);
                                switch (force.mode) {
                                case 0: acceleration += value; break;
                                case 1: offset += value; break;
                                }
                                break;
                            }
                            case 35: {
                                FalloffForce force = *(FalloffForce*)command->payload();
                                fn_80168194(command, &force.strength, age, seed, lifetime);
                                VEC3 point;
                                if (force.local) {
                                    fn_801ECD70(&inverseRelative, &position, &point);
                                } else {
                                    fn_801ECD70(&stored, &position, &point);
                                    VEC3 origin(zero, zero, zero);
                                    fn_801ECD70(&current, &origin, &origin);
                                    VEC3Sub(&point, &point, &origin);
                                }
                                VEC3 value;
                                VEC3Sub(&value, &force.point, &point);
                                square = VEC3LenSq(&value);
                                normalizeDirection(value, zero);
                                VEC3Scale(&value, &value, force.strength);
                                float radiusSq = force.radius * force.radius;
                                limitFalloff(value, square, radiusSq);
                                if (force.local)
                                    fn_801ECD70(&inverseNormal, &value, &value);
                                else
                                    fn_801ECD70(&storedNormal, &value, &value);
                                switch (force.mode) {
                                case 0: acceleration += value; break;
                                case 1: offset += value; break;
                                }
                                break;
                            }
                            case 36: {
                                VortexForce force = *(VortexForce*)command->payload();
                                fn_80168194(command, &force.inner, age, seed, lifetime);
                                VEC3 axis;
                                fn_8016F21C(&force.axis, &axis);
                                VEC3 point;
                                if (force.local) {
                                    fn_801ECD70(&inverseRelative, &position, &point);
                                } else {
                                    fn_801ECD70(&stored, &position, &point);
                                    VEC3 origin(zero, zero, zero);
                                    fn_801ECD70(&current, &origin, &origin);
                                    VEC3Sub(&point, &point, &origin);
                                }
                                VEC3 perpendicular;
                                VEC3Scale(&perpendicular, &axis, VEC3Dot(&axis, &point));
                                VEC3Sub(&perpendicular, &point, &perpendicular);
                                force.radius *= force.radius;
                                float square = VEC3LenSq(&perpendicular);
                                if (zero == square)
                                    break;
                                if (square >= force.radius) {
                                    strength = force.outer;
                                } else {
                                    float weight = square / force.radius;
                                    float outerWeight = weight;
                                    weight = lbl_805A2D28 - weight;
                                    strength = weight * force.inner + outerWeight * force.outer;
                                }
                                fn_801ED008(&perpendicular, &perpendicular);
                                VEC3 value;
                                fn_801ED0B0(&perpendicular, &axis, &value);
                                VEC3Scale(&value, &value, strength);
                                if (force.local)
                                    fn_801ECD70(&inverseNormal, &value, &value);
                                else
                                    fn_801ECD70(&storedNormal, &value, &value);
                                switch (force.mode) {
                                case 0: acceleration += value; break;
                                case 1: offset += value; break;
                                }
                                break;
                            }
                            }
                            break;
                        case 6:
                            switch (target) {
                            case 12:
                                fn_80169130(command, (char*)particle + 0x40, age, seed, lifetime);
                                break;
                            }
                            break;
                        case 4:
                            fn_8016A1B8(command, particle, age, seed, lifetime);
                            break;
                        case 5:
                            fn_8016A8E0(command, particle, age, seed, lifetime);
                            break;
                        }
                    }
                    ++particle->age;
                    particle->velocity += acceleration;
                    particle->position.x += offset.x * particle->step;
                    particle->position.y += offset.y * particle->step;
                    particle->position.z += offset.z * particle->step;
                    particle->position.x += particle->velocity.x * particle->step;
                    particle->position.y += particle->velocity.y * particle->step;
                    particle->position.z += particle->velocity.z * particle->step;
                }
            }
            particle = next;
        }
        self->iterator = fn_8015C1D0(&self->list, 0);
        Callback after = self->owner->callbacks->after;
        if (after)
            after(self, &self->list, first);
    }
}
