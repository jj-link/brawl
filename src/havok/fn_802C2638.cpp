#include <types.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on
#pragma use_lmw_stmw on
#pragma fp_contract on

extern "C" int __cntlzw(unsigned int);
extern "C" double __frsqrte(double);
extern "C" void fn_80287974(float*, const float*, const float*);

struct Vec4 {
    float x, y, z, w;
};

inline void storeAbsolute(Vec4& out, float x, float w, float z, float y) {
    out.x = x;
    out.y = y;
    out.z = z;
    out.w = w;
}

inline void absVec(Vec4& out, const Vec4& in) {
    float vy = in.y;
    float vz = in.z;
    storeAbsolute(out, (float)(double)nw4r::ut::Abs(in.x),
                  (float)(double)nw4r::ut::Abs(in.w),
                  (float)(double)nw4r::ut::Abs(vz),
                  (float)(double)nw4r::ut::Abs(vy));
}

inline void subtract(Vec4& out, const Vec4& a, const Vec4& b) {
    out.x = a.x - b.x;
    out.y = a.y - b.y;
    out.z = a.z - b.z;
    out.w = a.w - b.w;
}

extern const float lbl_805A3FA8;
extern float lbl_805A3FAC;
extern float lbl_805A3FB0;
extern float lbl_805A3FB4;

inline void negateVector(Vec4& out, const Vec4& in) {
    float y = -in.y;
    float z = -in.z;
    float x = -in.x;
    float w = -in.w;
    out.x = x;
    out.y = y;
    out.z = z;
    out.w = w;
}

inline void rotateNormal(Vec4& out, const float* m, const Vec4& in) {
    float x = (float)(double)in.x;
    float y = (float)(double)in.y;
    float z = (float)(double)in.z;
    out.x = z * m[8] + (x * m[0] + y * m[4]);
    out.y = z * m[9] + (x * m[1] + y * m[5]);
    float y2 = y * m[6];
    float x2 = x * m[2] + y2;
    out.z = z * m[10] + x2;
    out.w = lbl_805A3FA8;
}

inline float reciprocalSqrt(float lengthSquared) {
    if (lengthSquared <= lbl_805A3FA8) {
        union { u32 bits; float value; } infinity;
        infinity.bits = 0x7f800000;
        return infinity.value;
    }
    double rawEstimate = __frsqrte(lengthSquared);
    float estimate = (float)rawEstimate;
    return (lbl_805A3FAC * estimate) *
        (lbl_805A3FB0 - estimate * (lengthSquared * estimate));
}

inline float dotSelf(const Vec4& v) {
    return v.z * v.z + (v.x * v.x + v.y * v.y);
}

struct Matrix {
    float m[16];
};

struct Shape {
    char pad[12];
    float radius;
    float extent[4];
};

struct Body {
    Shape* shape;
    void* key;
    Matrix* transform;
};

struct Contact {
    Vec4 position;
    Vec4 normal;
    u16 id;
    char pad[0x0e];
};

struct ContactStream {
    Contact* current;
};

struct CollisionInput {
    char pad[8];
    float tolerance;
};

struct ContactFlag {
    s8 value;
    ContactFlag() {}
    ContactFlag(int status) : value(status) {}
    operator s8() const { return value; }
};

class Class_80486FF4 {
public:
    virtual void fn_802C24FC();
    virtual void fn_80080A64(Contact*);
    virtual u16 fn_802C3A54(Body*, Body*, CollisionInput*, ContactStream*, int,
        Contact*);
    virtual void fn_802C2C38();
    virtual void fn_802B7A14(u16);
};

struct Agent {
    char pad[8];
    Class_80486FF4* manager;
    u16 id;
};

struct TimerEntry {
    char* name;
    u32 time;
    u32 unused;
};

struct Timer {
    u32 unused0;
    TimerEntry* current;
    u32 unused8;
    TimerEntry* end;
    u32 unused10[2];
};

extern Timer lbl_80532448;
extern char lbl_8040FF50[];

#define RECORD(offset) \
    { \
        Timer* timer = &lbl_80532448; \
        signed char c = (signed char)( \
            ((u32)timer->end << \
             __cntlzw((u32)timer->end ^ (u32)timer->current)) >> 31); \
        if (((u32)(-c | c) >> 31) != 0) { \
            TimerEntry* entry = timer->current; \
            entry->name = lbl_8040FF50 + (offset); \
            register u32 t; \
            asm { mftb t } \
            entry->time = t; \
            timer->current = entry + 1; \
        } \
    }

extern "C" void fn_802C2638(
    Agent* self, Body* sphere, Body* box, CollisionInput* input,
    ContactStream* stream)
{
    RECORD(0)

    Vec4 difference;
    Vec4 closest;
    Vec4 absolute;
    __attribute__((aligned(16))) Vec4 local;
    Vec4* position = (Vec4*)(sphere->transform->m + 12);
    Contact* contact = stream->current;

    fn_80287974((float*)&local, box->transform->m, (float*)position);

    Shape* sphereShape = sphere->shape;
    Shape* boxShape = box->shape;

    absVec(absolute, local);

    closest.x = absolute.x < boxShape->extent[0]
        ? absolute.x : boxShape->extent[0];
    closest.y = absolute.y < boxShape->extent[1]
        ? absolute.y : boxShape->extent[1];
    closest.z = absolute.z < boxShape->extent[2]
        ? absolute.z : boxShape->extent[2];
    closest.w = absolute.w < boxShape->extent[3]
        ? absolute.w : boxShape->extent[3];

    subtract(difference, closest, absolute);

    float distance;
    ContactFlag hasContact;

    if (((difference.x < lbl_805A3FA8) << 3 |
         (difference.y < lbl_805A3FA8) << 2 |
         (difference.z < lbl_805A3FA8) << 1 |
         (difference.w < lbl_805A3FA8)) & 14) {
        float length = lbl_805A3FB4 / reciprocalSqrt(dotSelf(difference));
        float scale = lbl_805A3FB4 / length;
        float boxRadius = boxShape->radius;
        float sphereRadius = sphereShape->radius;
        difference.x *= scale;
        difference.y *= scale;
        difference.z *= scale;
        difference.w *= scale;
        distance = length - (sphereRadius + boxRadius);
        float limit = input->tolerance;

        if (distance > limit) {
            hasContact = 0;
            goto reportContact;
        } else {
            ((u32*)&difference)[0] ^= ((u32*)&local)[0] & 0x80000000;
            ((u32*)&difference)[1] ^= ((u32*)&local)[1] & 0x80000000;
            ((u32*)&difference)[2] ^= ((u32*)&local)[2] & 0x80000000;
            ((u32*)&difference)[3] ^= ((u32*)&local)[3] & 0x80000000;

            negateVector(difference, difference);
            rotateNormal(contact->normal, box->transform->m, difference);
        }
    } else {
        float x = absolute.x - boxShape->extent[0];
        float y = absolute.y - boxShape->extent[1];
        float z = absolute.z - boxShape->extent[2];
        int axis;

        if (x > y) {
            if (x > z) {
                float* m = box->transform->m;
                axis = 0;
                distance = x;
                contact->normal.x = m[0];
                contact->normal.y = m[1];
                contact->normal.z = m[2];
            } else {
                float* m = box->transform->m;
                axis = 2;
                distance = z;
                contact->normal.x = m[8];
                contact->normal.y = m[9];
                contact->normal.z = m[10];
            }
        } else if (y > z) {
            float* m = box->transform->m;
            axis = 1;
            distance = y;
            contact->normal.x = m[4];
            contact->normal.y = m[5];
            contact->normal.z = m[6];
        } else {
            float* m = box->transform->m;
            axis = 2;
            distance = z;
            contact->normal.x = m[8];
            contact->normal.y = m[9];
            contact->normal.z = m[10];
        }

        if (((float*)&local)[axis] < lbl_805A3FA8) {
            contact->normal.x = -contact->normal.x;
            contact->normal.y = -contact->normal.y;
            contact->normal.z = -contact->normal.z;
            contact->normal.w = -contact->normal.w;
        }

        float boxRadius = boxShape->radius;
        float sphereRadius = sphereShape->radius;
        distance -= boxRadius;
        distance -= sphereRadius;
    }

    {
        hasContact = 1;
        float radius = sphereShape->radius;
        float factor = -distance - radius;
        contact->position.x = factor * contact->normal.x + position->x;
        contact->position.y = factor * contact->normal.y + position->y;
        contact->position.z = factor * contact->normal.z + position->z;
        contact->position.w = factor * contact->normal.w + position->w;
        contact->normal.w = distance;
    }

reportContact:
    s8 contactByte = hasContact;
    if (((u32)(-contactByte | contactByte) >> 31) != 0) {
        if (self->id == 0xffff) {
            self->id = self->manager->fn_802C3A54(
                sphere, box, input, stream, 0, contact);
        }
        if (self->id != 0xffff) {
            contact->id = self->id;
            stream->current++;
        }
    } else if (self->id != 0xffff) {
        self->manager->fn_802B7A14(self->id);
        self->id = 0xffff;
    }

    RECORD(12)
}
