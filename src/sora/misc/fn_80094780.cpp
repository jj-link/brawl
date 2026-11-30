#include <nw4r/math/math_types.h>
#include <nw4r/math/math_arithmetic.h>
#include <mt/mt_common.h>
#include <math.h>

#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
#pragma force_active on

using namespace nw4r::math;

inline void scaleVector(float factor, const VEC3& input, VEC3& output) {
    LocalScale(input, output, factor);
}

inline void scaleVector(VEC3& vector, float factor) {
    LocalScale(vector, vector, factor);
}

struct Node {
    char pad0[0x34];
    VEC3 pos;
    VEC3 oldPos;
    char pad4c[0x80 - 0x4c];
    float length;
    char pad84[0xb0 - 0x84];
    float angle;
    char padb4[0xdc - 0xb4];
    MTX34 matrix;
    char pad10c[0x16c - 0x10c];
    MTX34 relative;
};

struct State {
    Node** nodes;
    int count;
    char pad8[0x30 - 8];
    int index;
    char pad34[0x42 - 0x34];
    unsigned char updated;
    unsigned char skipped;
    VEC3 step;
    char pad50[6];
    unsigned char reverse;
    char pad57[0x68 - 0x57];
    MTX34 base;
    MTX34 target;
};

extern const float lbl_805A1C98;
extern const float lbl_805A1CA8;
extern const float lbl_805A1CAC;
extern const float lbl_805A1CD0;
extern const float lbl_805A1CD4;
extern const float lbl_805A1CDC;
extern const float lbl_805A1CEC;
extern const float lbl_805A1CF0;
extern const float lbl_805A1CF4;
extern const float lbl_805A1CF8;
extern const float lbl_805A1CFC;
extern const float lbl_805A1D00;

inline float initialRotationAngle(float rotation) {
    return lbl_805A1CF0 - rotation * lbl_805A1C98;
}

extern "C" {
void fn_80092554(State*, int);
void fn_8003DE70(VEC3*);
float fn_8009BAFC(VEC3, VEC3);
MTX34 fn_8009BC34(VEC3, const float&);
void fn_8009BD44(const MTX34*, MTX34*, MTX34*);
void fn_80162894(MTX34*);
void fn_801629AC(MTX34*, float, float, float);
void fn_801EC158(MTX34*);
void fn_801EC1B8(const MTX34*, const MTX34*, MTX34*);
void fn_801EC41C(const MTX34*, MTX34*);
void fn_801EC868(const MTX34*, MTX34*, float, float, float);
void fn_801ECD70(const MTX34*, const VEC3*, VEC3*);
void fn_801ED0B0(const VEC3*, const VEC3*, VEC3*);
}

inline Node** nodeAtOffset(State* state, int offset) {
    return reinterpret_cast<Node**>(reinterpret_cast<char*>(state->nodes) + offset);
}

extern "C" void fn_80094780(State* self) {
    if (self->updated > self->count)
        self->updated = self->count;
    if (self->updated == 0)
        self->updated = self->count;

    int count;
    int skipped;
    int offset;
    int i;
    MTX34 unused;
    MTX34 identity;
    fn_80162894(&unused);
    fn_801EC158(&identity);

    count = self->count;
    MTX34 result, currentMatrix, inverse, previousMatrix, baseRotation;
    MTX34 baseScale, targetRotation, targetScale;
    MTX34 firstRotation, inverseRotation, rotation;
    VEC3 delta, displacement;

    fn_8009BD44(&self->base, &baseRotation, &baseScale);
    fn_801EC41C(&self->base, &inverse);
    fn_801EC1B8(&self->target, &inverse, &result);
    fn_8009BD44(&result, &targetRotation, &targetScale);

    displacement.x = targetRotation._03;
    displacement.y = targetRotation._13;
    displacement.z = targetRotation._23;
    float squared = displacement.z * displacement.z
                  + (displacement.x * displacement.x
                     + displacement.y * displacement.y);
    float distance;
    if ((float)(double)FAbs(squared) <= lbl_805A1CDC)
        distance = lbl_805A1CA8;
    else
        distance = squared * rsqrtf(squared);

    skipped = self->skipped;
    int odd = skipped % 2 != 0;
    VEC3 step;
    VEC3 spare, axis, straight, bent;
    float factor = lbl_805A1CAC / (float)skipped;
    scaleVector(factor, displacement, step);
    self->step = step;
    if (self->step.x < lbl_805A1CA8)
        self->reverse = 1;
    else
        self->reverse = 0;

    float length = self->nodes[self->index - 1]->length;
    float total = length * (float)self->skipped;
    float ratio = total / distance;
    if (total - distance < lbl_805A1CA8) {
        fn_80092554(self, 1);
        return;
    }

    float horizontal;
    if (skipped < 4 && odd)
        horizontal = (distance - length) / (float)(skipped - 1);
    else
        horizontal = distance / (float)self->skipped;

    float height = mtSqrtf(length * length - horizontal * horizontal);
    spare.x = lbl_805A1CA8;
    spare.y = -height;
    spare.z = lbl_805A1CA8;
    if (self->reverse)
        horizontal = -horizontal;

    straight.x = horizontal;
    straight.y = lbl_805A1CA8;
    straight.z = lbl_805A1CA8;
    bent.x = horizontal;
    bent.y = -height;
    bent.z = lbl_805A1CA8;
    float angle = fn_8009BAFC(straight, bent);
    fn_801ED0B0(&straight, &bent, &axis);

    float initial;
    float increment;
    if (skipped < 4) {
        increment = lbl_805A1CEC * angle / (float)(skipped - 1);
        initial = initialRotationAngle(lbl_805A1CF4 - increment * (float)(skipped - 1));
    } else {
        increment = angle *
            ((lbl_805A1CF8 + lbl_805A1CFC * (float)(skipped - 4))
             / ((float)skipped * ((float)skipped - lbl_805A1CAC))
             + (lbl_805A1D00 * ratio)
             / ((float)skipped - lbl_805A1CAC));
        initial = initialRotationAngle(lbl_805A1CF4 - increment * ((float)skipped - lbl_805A1CAC));
    }

    firstRotation = fn_8009BC34(axis, initial);
    VEC3 xAxis(lbl_805A1CAC, lbl_805A1CA8, lbl_805A1CA8);
    VEC3 direction = displacement;
    VEC3 alignmentAxis;
    float alignment = fn_8009BAFC(xAxis, direction);
    if ((float)(double)FAbs(alignment) < lbl_805A1CD0) {
        fn_801ED0B0(&xAxis, &direction, &alignmentAxis);
        targetScale = fn_8009BC34(alignmentAxis, alignment);
    } else {
        fn_801629AC(&targetScale, lbl_805A1CA8,
                    lbl_805A1CA8, lbl_805A1CD4 * alignment);
    }

    fn_801EC1B8(&baseRotation, &targetScale, &result);
    fn_801EC1B8(&result, &firstRotation, &result);
    self->nodes[count - self->skipped]->matrix = result;
    self->nodes[count - self->skipped]->oldPos.x = baseRotation._03;
    self->nodes[count - self->skipped]->oldPos.y = baseRotation._13;
    self->nodes[count - self->skipped]->oldPos.z = baseRotation._23;

    const float stepAngle = increment;
    rotation = fn_8009BC34(axis, stepAngle);
    fn_801EC41C(&rotation, &inverseRotation);

    delta.x = displacement.x;
    delta.y = displacement.y;
    delta.z = displacement.z;
    fn_8003DE70(&delta);
    scaleVector(delta, length);
    fn_801ECD70(&firstRotation, &delta, &delta);
    Node* first = self->nodes[count - self->skipped];
    first->pos = first->oldPos + delta;

    int j = 0;
    i = count - self->skipped;
    if (i > 0) {
        for (; j < (i = count - self->skipped); ++j) {
            if (j != 0)
                self->nodes[j]->matrix = baseRotation;
            self->nodes[j]->angle = lbl_805A1CA8;
            self->nodes[j]->oldPos.x = baseRotation._03;
            self->nodes[j]->oldPos.y = baseRotation._13;
            self->nodes[j]->oldPos.z = baseRotation._23;
            self->nodes[j]->pos = self->nodes[j]->oldPos + step;
            self->nodes[j]->relative = identity;
        }
    }

    offset = i * sizeof(Node*);
    for (; i < count; ++i, offset += sizeof(Node*)) {
        if (i != count - self->skipped) {
            nodeAtOffset(self, offset)[0]->oldPos = nodeAtOffset(self, offset)[-1]->pos;
            VEC3 previousDelta;
            previousDelta = nodeAtOffset(self, offset)[-1]->pos
                          - nodeAtOffset(self, offset)[-1]->oldPos;
            fn_801ECD70(&inverseRotation, &previousDelta, &previousDelta);
            nodeAtOffset(self, offset)[0]->pos = nodeAtOffset(self, offset)[0]->oldPos + previousDelta;
        }

        if (i == count - self->skipped) {
            result = identity;
        } else {
            previousMatrix = nodeAtOffset(self, offset)[-1]->matrix;
            fn_801EC41C(&previousMatrix, &inverse);

            VEC3 previous;
            previous = nodeAtOffset(self, offset)[-1]->pos
                     - nodeAtOffset(self, offset)[-1]->oldPos;
            fn_8009BD44(&previousMatrix, &baseRotation, &baseScale);
            fn_801EC868(&baseRotation, &result,
                        previous.x, previous.y, previous.z);

            VEC3 current;
            current = nodeAtOffset(self, offset)[0]->pos - nodeAtOffset(self, offset)[0]->oldPos;
            VEC3 previousCopy = previous;
            VEC3 currentCopy = current;
            VEC3 turnAxis;
            float turn = fn_8009BAFC(previousCopy, currentCopy);
            fn_801ED0B0(&previousCopy, &currentCopy, &turnAxis);
            targetScale = fn_8009BC34(turnAxis, turn);
            fn_801EC1B8(&result, &baseScale, &result);
            fn_801EC1B8(&result, &targetScale, &result);
            nodeAtOffset(self, offset)[0]->matrix = result;
            currentMatrix = nodeAtOffset(self, offset)[0]->matrix;
            fn_801EC1B8(&inverse, &currentMatrix, &result);
        }
        nodeAtOffset(self, offset)[0]->relative = result;
    }
}
