#include <types.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on
#pragma fp_contract on

extern "C" int __cntlzw(unsigned int);

struct Vec4 {
    float x, y, z, w;
};

class Class_804888F8 {
public:
    virtual void fn_8030A578();
    virtual void fn_80312920();
    virtual void fn_8030B884();
    virtual void fn_8030C454();
    virtual void fn_8030BFB8();
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual float slot1(unsigned int, int);
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
};

struct TimerEntry {
    const char* name;
    unsigned int time, unused;
};

struct Timer {
    unsigned int unused0;
    TimerEntry* current;
    unsigned int unused8;
    TimerEntry* end;
    unsigned int unused10[2];
};

extern Timer lbl_80532448;
extern char lbl_80414360[];
extern float lbl_80414330[4];
extern float lbl_80414350[4];
extern float lbl_804888E0[4];
extern const float lbl_805A4610;
extern const float lbl_805A4614;
extern const float lbl_805A462C;
extern const float lbl_805A4630;
extern const float lbl_805A4634;

struct Marker {
    unsigned short position, index;
};

struct Axis {
    Marker* markers;
    int count, unused;
};

struct Node {
    char pad[12];
    unsigned int handle;
};

struct Sweep {
    char pad00[0x40];
    Vec4 origin;
    char pad50[0x10];
    Vec4 scale;
    Node* nodes;
    int nodeCount;
    char pad78[4];
    Axis axes[3];
    char padA0[12];
    float bias;
};

struct Input {
    Vec4 origin;
    int count;
    unsigned char* targets;
    int targetStride;
    Axis* axes;
};

class StackAllocator {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* slot3(unsigned int);
    virtual void slot4();

    char pad04[12];
    unsigned char* current;
    unsigned char* pad14;
    unsigned char* limitBlock;
    unsigned char* end;
};

extern StackAllocator* lbl_805A0EC8;

class Class_8031163C {
public:
    unsigned char* data;
    int unused;

    Class_8031163C() {}

    ~Class_8031163C() {
        unsigned char* saved = data;
        StackAllocator* allocator = lbl_805A0EC8;
        allocator->current = saved;
        if (saved == allocator->limitBlock)
            allocator->slot4();
    }
};

class Class_803115AC {
public:
    unsigned char* data;
    int unused;

    Class_803115AC() {}

    ~Class_803115AC() {
        unsigned char* saved = data;
        StackAllocator* allocator = lbl_805A0EC8;
        allocator->current = saved;
        if (saved == allocator->limitBlock)
            allocator->slot4();
    }
};

template <bool start>
static inline void timerMark(int offset) {
    Timer* timer = &lbl_80532448;
    signed char c;
    TimerEntry* entry;
    TimerEntry* end = timer->end;
    entry = timer->current;
    c = (signed char)(
        ((unsigned int)end <<
         __cntlzw((unsigned int)end ^ (unsigned int)entry)) >> 31);

    if (((unsigned int)(-c | c) >> 31) != 0) {
        entry->name = lbl_80414360 + offset;
        if (start)
            *(const char**)((unsigned char*)entry + 12) =
                lbl_80414360 + 15;
        register u32 t;
        asm { mftb t }
        entry->time = t;
        timer->current =
            (TimerEntry*)((unsigned char*)entry + (start ? 16 : 12));
    }
}

extern "C" void fn_80310694(
    Sweep* self, Input* input, Object_vptr_0* objects, int objectStride)
{
    unsigned int quantized[4] __attribute__((aligned(16)));
    Marker* initial[3];
    Marker* cursor[3];
    float inverse[4] __attribute__((aligned(16)));
    float origin[4] __attribute__((aligned(16)));
    int direction[4] __attribute__((aligned(16)));
    float targetCopy[4] __attribute__((aligned(16)));
    float delta[4] __attribute__((aligned(16)));
    float nextTime[4] __attribute__((aligned(16)));
    float position[4] __attribute__((aligned(16)));
    float bitcast[4] __attribute__((aligned(16)));
    struct Packed {
        unsigned short v[4];
    } __attribute__((aligned(16))) packed;
    Vec4 zeros __attribute__((aligned(16)));

    position[0] = input->origin.x + self->origin.x;
    position[1] = input->origin.y + self->origin.y;
    position[2] = input->origin.z + self->origin.z;
    position[3] = input->origin.w + self->origin.w;
    position[0] *= self->scale.x;
    position[1] *= self->scale.y;
    position[2] *= self->scale.z;
    position[3] *= self->scale.w;

    position[0] = position[0] < lbl_804888E0[0]
                      ? position[0] : lbl_804888E0[0];
    position[1] = position[1] < lbl_804888E0[1]
                      ? position[1] : lbl_804888E0[1];
    position[2] = position[2] < lbl_804888E0[2]
                      ? position[2] : lbl_804888E0[2];
    position[3] = position[3] < lbl_804888E0[3]
                      ? position[3] : lbl_804888E0[3];

    position[0] = position[0] > lbl_80414350[0]
                      ? position[0] : lbl_80414350[0];
    position[1] = position[1] > lbl_80414350[1]
                      ? position[1] : lbl_80414350[1];
    position[2] = position[2] > lbl_80414350[2]
                      ? position[2] : lbl_80414350[2];
    position[3] = position[3] > lbl_80414350[3]
                      ? position[3] : lbl_80414350[3];

    position[0] += lbl_80414330[0];
    const float* addends = lbl_80414330;
    position[1] += addends[1];
    position[2] += addends[2];
    position[3] += addends[3];

    bitcast[0] = position[0];
    ((short*)packed.v)[0] =
        (short)(*(unsigned int*)&bitcast[0] >> 7);
    bitcast[1] = position[1];
    ((short*)packed.v)[1] =
        (short)(*(unsigned int*)&bitcast[1] >> 7);
    bitcast[2] = position[2];
    ((short*)packed.v)[2] =
        (short)(*(unsigned int*)&bitcast[2] >> 7);
    bitcast[3] = position[3];
    ((short*)packed.v)[3] =
        (short)(*(unsigned int*)&bitcast[3] >> 7);

    quantized[0] = packed.v[0];
    quantized[1] = packed.v[1];
    quantized[2] = packed.v[2];
    quantized[3] = packed.v[3];

    timerMark<true>(0);

    StackAllocator* allocator = lbl_805A0EC8;
    unsigned int bytes = (self->nodeCount + 0x20) & ~0x0f;
    unsigned char* allocation = allocator->current;
    unsigned char* nextAllocation = allocation + bytes;
    if (nextAllocation <= allocator->end)
        allocator->current = nextAllocation;
    else
        allocation = (unsigned char*)allocator->slot3(bytes);
    Class_803115AC local0;
    local0.data = allocation;
    unsigned char* const& p = local0.data;

    float zero = lbl_805A4610;
    zeros.w = zero;
    zeros.z = zero;
    zeros.y = zero;
    zeros.x = zero;
    int lastClear = self->nodeCount >> 4;
    float* clear = (float*)allocation;
    for (int i = 0; i <= lastClear; ++i) {
        clear[0] = ((float*)&zeros)[0];
        clear[1] = ((float*)&zeros)[1];
        clear[2] = ((float*)&zeros)[2];
        clear[3] = ((float*)&zeros)[3];
        clear += 4;
    }

    timerMark<false>(24);

    Axis* axes = input->axes ? input->axes : self->axes;
    unsigned char* bitfield = p;
    unsigned int mask = 0x11;
    for (int axis = 0; axis < 3; ++axis, mask <<= 1) {
        Marker* base = axes[axis].markers;
        unsigned int count = axes[axis].count;
        Marker* marker;

        if (quantized[axis] < base[count / 2].position) {
            Marker* bulkEnd = base + (count - 4);
            marker = base + 1;
            while (marker < bulkEnd &&
                   marker[3].position <= quantized[axis]) {
                bitfield[marker[0].index] ^= mask;
                bitfield[marker[1].index] ^= mask;
                bitfield[marker[2].index] ^= mask;
                bitfield[marker[3].index] ^= mask;
                marker += 4;
            }
            while (marker->position <= quantized[axis]) {
                bitfield[marker->index] ^= mask;
                ++marker;
            }
        } else {
            Marker* bulkStart = base + 4;
            marker = base + (count - 2);
            while (marker >= bulkStart &&
                   marker[-3].position > quantized[axis]) {
                bitfield[marker[0].index] ^= mask;
                bitfield[marker[-1].index] ^= mask;
                bitfield[marker[-2].index] ^= mask;
                bitfield[marker[-3].index] ^= mask;
                marker -= 4;
            }
            while (marker->position > quantized[axis]) {
                bitfield[marker->index] ^= mask;
                --marker;
            }
            ++marker;
        }
        initial[axis] = marker;
    }

    timerMark<false>(35);

    bytes = (input->count * 4 + 0x10) & ~0x0f;
    unsigned char* q = lbl_805A0EC8->current;
    if (q + bytes <= lbl_805A0EC8->end)
        lbl_805A0EC8->current = q + bytes;
    else
        q = (unsigned char*)lbl_805A0EC8->slot3(bytes);
    Class_8031163C local1;
    local1.data = q;
    float* const& fractions = (float* const&)local1.data;

    for (int i = 0; i < input->count; ++i)
        fractions[i] = lbl_805A4614;

    {
        Node* node = self->nodes;
        unsigned char* flags = p;
        unsigned char* end = p + (self->nodeCount & ~3) + 4;

        while (flags < end) {
            if (((*(unsigned int*)flags + 0x01010101) & 0x08080808) == 0) {
                if (((*(unsigned int*)(flags + 4) + 0x01010101) &
                     0x08080808) == 0) {
                    if (((*(unsigned int*)(flags + 8) + 0x01010101) &
                         0x08080808) == 0) {
                        node += 12;
                        flags += 12;
                    } else {
                        node += 8;
                        flags += 8;
                    }
                } else {
                    node += 4;
                    flags += 4;
                }
                continue;
            }

            if (flags[0] == 0x77 && !(node[0].handle & 1)) {
                Object_vptr_0* object = objects;
                for (int i = 0; i < input->count; ++i) {
                    float value = object->slot1(node[0].handle, i);
                    fractions[i] = fractions[i] < value ? fractions[i] : value;
                    object = (Object_vptr_0*)
                        ((unsigned char*)object + objectStride);
                }
            }
            if (flags[1] == 0x77 && !(node[1].handle & 1)) {
                Object_vptr_0* object = objects;
                for (int i = 0; i < input->count; ++i) {
                    float value = object->slot1(node[1].handle, i);
                    fractions[i] = fractions[i] < value ? fractions[i] : value;
                    object = (Object_vptr_0*)
                        ((unsigned char*)object + objectStride);
                }
            }
            if (flags[2] == 0x77 && !(node[2].handle & 1)) {
                Object_vptr_0* object = objects;
                for (int i = 0; i < input->count; ++i) {
                    float value = object->slot1(node[2].handle, i);
                    fractions[i] = fractions[i] < value ? fractions[i] : value;
                    object = (Object_vptr_0*)
                        ((unsigned char*)object + objectStride);
                }
            }
            if (flags[3] == 0x77 && !(node[3].handle & 1)) {
                Object_vptr_0* object = objects;
                for (int i = 0; i < input->count; ++i) {
                    float value = object->slot1(node[3].handle, i);
                    fractions[i] = fractions[i] < value ? fractions[i] : value;
                    object = (Object_vptr_0*)
                        ((unsigned char*)object + objectStride);
                }
            }

            node += 4;
            flags += 4;
        }
    }

    p[0] = 0x88;
    timerMark<false>(51);

    Marker* initial2;
    Marker* initial1;
    Marker* initial0;
    int savedCount;
    savedCount = self->nodeCount;
    initial0 = initial[0];
    initial1 = initial[1];
    initial2 = initial[2];
    int step;
    float* deltaP;
    float* toP;
    unsigned char* bits;
    float* offP;
    float* invP;

    int fractionOffset = 0;
    for (int ray = 0; ray < input->count; ++ray, fractionOffset += 4) {
        offP = origin;
        invP = inverse;
        deltaP = delta;
        toP = targetCopy;
        cursor[0] = initial0;
        cursor[1] = initial1;
        cursor[2] = initial2;

        int targetOffset = input->targetStride * ray;
        float* target = (float*)(input->targets + targetOffset);
        targetCopy[0] = target[0];
        targetCopy[1] = target[1];
        targetCopy[2] = target[2];
        targetCopy[3] = target[3];

        delta[0] = targetCopy[0] - input->origin.x;
        delta[1] = targetCopy[1] - input->origin.y;
        delta[2] = targetCopy[2] - input->origin.z;
        delta[3] = targetCopy[3] - input->origin.w;

        float fraction = fractions[ray];

        for (int i = 0; i < 3; ++i) {
            float d = (&self->scale.x)[i] * deltaP[i];
            float a = (&self->scale.x)[i] *
                      ((&input->origin.x)[i] + (&self->origin.x)[i]);
            float b = (&self->scale.x)[i] *
                      (toP[i] + (&self->origin.x)[i]);
            float absolute = (float)(double)nw4r::ut::Abs(d);

            if (absolute < lbl_805A462C * a || absolute < lbl_805A462C * b) {
                invP[i] = lbl_805A4610;
                offP[i] = lbl_805A4630;
            } else {
                float inv = lbl_805A4614 / d;
                direction[i] = 4;
                if (d < lbl_805A4610) {
                    direction[i] = -4;
                    --cursor[i];
                }
                invP[i] = inv;
                float rel = a - self->bias;
                offP[i] = rel * inv;
            }
        }

        nextTime[0] = cursor[0]->position * inverse[0] - origin[0];
        nextTime[1] = cursor[1]->position * inverse[1] - origin[1];
        nextTime[2] = cursor[2]->position * inverse[2] - origin[2];

        bits = p;
        {
            int axis;
            unsigned short next;
choose_axis:
            if (nextTime[0] < nextTime[1])
                axis = nextTime[0] < nextTime[2] ? 0 : 2;
            else
                axis = nextTime[1] < nextTime[2] ? 1 : 2;

            if (nextTime[axis] > fraction)
                goto walk_done;

            for (;;) {
                unsigned int index = cursor[axis]->index;
                bits[index] ^= (0x10 << axis);

                if (bits[index] >= 0x70) {
                    if (index == 0) {
                        nextTime[axis] = lbl_805A4634;
                        goto choose_axis;
                    }
                    unsigned int handle = self->nodes[index].handle;
                    if (!(handle & 1)) {
                        float value = objects->slot1(handle, ray);
                        fraction = fraction < value ? fraction : value;
                    }
                }

                Marker* m = cursor[axis];
                step = direction[axis];
                Marker* n = (Marker*)((char*)m + step);
                cursor[axis] = n;
                if (m->position !=
                    (next = ((Marker*)((char*)m + step))->position))
                    break;
            }

            nextTime[axis] = next * invP[axis] - offP[axis];
            goto choose_axis;
        }
walk_done:

        if (ray < input->count - 1) {
            unsigned int* words = (unsigned int*)p;
            unsigned int* wordEnd = words + (savedCount >> 2) + 1;
            unsigned int lowMask = 0x0f0f0f0f;
            for (; words < wordEnd; words += 2) {
                unsigned int a = words[0];
                unsigned int b = words[1];
                a &= lowMask;
                b &= lowMask;
                a |= a << 4;
                b |= b << 4;
                words[0] = a;
                words[1] = b;
            }
        }
        objects = (Object_vptr_0*)((unsigned char*)objects + objectStride);

    }

    timerMark<false>(58);
}
