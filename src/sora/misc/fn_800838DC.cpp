// Partial reconstruction: the last checked version did not match exactly.
#include <math.h>
#include <nw4r/math/math_types.h>

#pragma force_active on

using namespace nw4r::math;

struct Node;

struct Link {
    Node* parent;
    Node* child;
};

struct Node {
    char pad00[0x34];
    VEC3 position;
    VEC3 anchor;
    VEC3 previous;
    VEC3 oldAnchor;
    char pad64[0x1C];
    float length;
    char pad84[0x2C];
    float weight;
    char padB4[0x28];
    MTX34 matrix;
    char pad10C[0xB8];
    unsigned char flag;
    char pad1C5[0x13];
    VEC3 velocity;
    char pad1E4[0x14];
    Link* parent;
    Link** children;
    int childCount;
};

struct Context {
    char pad00[0x38];
    unsigned char unk38;
    unsigned char unk39;
    char pad3A[2];
    unsigned char flag;
    char pad3D[3];
    int mode;
    float pad44;
    float scale;
};

extern "C" {
void fn_801EC158(MTX34*);
void fn_801EC41C(const MTX34*, MTX34*);
void fn_801EC1B8(const MTX34*, const MTX34*, MTX34*);
void fn_801EC868(const MTX34*, MTX34*, float, float, float);
float fn_801ED04C(const VEC3*);
void fn_801ED008(const VEC3*, VEC3*);
void fn_801ED0B0(const VEC3*, const VEC3*, VEC3*);
float fn_8009BAFC(VEC3, VEC3);
void fn_8009BC34(MTX34*, VEC3, const float&);
void fn_801629AC(MTX34*, float, float, float);
int fn_800879FC(Context*, Node*, int, int);

extern const float lbl_805A1BB8;
extern const float lbl_805A1BBC;
extern const float lbl_805A1BEC;
extern const float lbl_805A1BF0;
extern const float lbl_805A1BF4;
extern const float lbl_805A1BF8;
}

static inline bool isNan(float value) {
    unsigned long bits = *(unsigned long*)&value;
    bool result = false;
    if (((bits >> 23) & 255) == 255 && (bits & 0x7fffff) != 0)
        result = true;
    return result;
}

static inline bool matrixIsNan(const MTX34& matrix) {
    bool result = isNan(matrix._00);
    result = result || isNan(matrix._01);
    result = result || isNan(matrix._02);
    result = result || isNan(matrix._03);
    result = result || isNan(matrix._10);
    result = result || isNan(matrix._11);
    result = result || isNan(matrix._12);
    result = result || isNan(matrix._13);
    result = result || isNan(matrix._20);
    result = result || isNan(matrix._21);
    result = result || isNan(matrix._22);
    result = result || isNan(matrix._23);
    return result;
}

extern "C" int fn_800838DC(Context* self, Node* node) {
    int offset;
    if (lbl_805A1BB8 != node->weight || node->parent == 0) {
        MTX34 identity;
        fn_801EC158(&identity);

        VEC3 origin(lbl_805A1BB8, lbl_805A1BB8, lbl_805A1BB8);
        VEC3 unitX(lbl_805A1BBC, lbl_805A1BB8, lbl_805A1BB8);
        VEC3 anchor = node->anchor;
        VEC3 pos = node->position;
        VEC3 zero(lbl_805A1BB8, lbl_805A1BB8, lbl_805A1BB8);
        VEC3 lenVec(node->length, lbl_805A1BB8, lbl_805A1BB8);

        if (node->parent != 0) {
            anchor += node->parent->parent->position - node->anchor;
        }

        VEC3 gravity(lbl_805A1BB8, lbl_805A1BEC, lbl_805A1BB8);
        gravity *= node->weight;
        pos += gravity * self->scale;
        VEC3 dir = pos - anchor;
        if (lbl_805A1BB8 != fn_801ED04C(&dir)) {
            fn_801ED008(&dir, &dir);
        }
        pos = anchor + dir * node->length;

        if ((!self->flag || self->mode == 0) &&
            lbl_805A1BB8 != node->weight && node->parent != 0) {
            node->anchor = anchor;
            node->position = pos;
            if (fn_800879FC(self, node, 1, 1) != 0) {
                anchor = node->anchor;
                pos = node->position;
                self->unk38 = 0;
            }
        }

        MTX34 base = identity;
        if (node->parent != 0) {
            base = node->parent->parent->matrix;
        } else {
            VEC3 t = anchor - origin;
            fn_801EC868(&identity, &base, t.x, t.y, t.z);
        }

        MTX34 inv;
        fn_801EC41C(&base, &inv);

        MTX34 mAnchor, mPos, mZero, mLen;
        fn_801EC868(&identity, &mAnchor, anchor.x, anchor.y, anchor.z);
        fn_801EC868(&identity, &mPos, pos.x, pos.y, pos.z);
        fn_801EC868(&identity, &mZero, zero.x, zero.y, zero.z);
        fn_801EC868(&identity, &mLen, lenVec.x, lenVec.y, lenVec.z);

        MTX34 lAnchor, lPos;
        fn_801EC1B8(&inv, &mAnchor, &lAnchor);
        fn_801EC1B8(&inv, &mPos, &lPos);

        VEC3 tA;
        tA.x = lAnchor._03;
        tA.y = lAnchor._13;
        tA.z = lAnchor._23;
        VEC3 tP;
        tP.x = lPos._03;
        tP.y = lPos._13;
        tP.z = lPos._23;

        VEC3 aRel = tA - origin;
        MTX34 translation;
        fn_801EC868(&identity, &translation, aRel.x, aRel.y, aRel.z);
        MTX34 rot;
        rot = identity;
        VEC3 ux = unitX;
        VEC3 bDiff = tP - tA;
        MTX34 transformedZero, transformedLen;
        MTX34 result, endResult;
        float angle = fn_8009BAFC(ux, bDiff);
        if (!(fn_801ED04C(&bDiff) < lbl_805A1BF0)) {
            if ((float)fabs(angle) < lbl_805A1BF4) {
                fn_801ED008(&ux, &ux);
                fn_801ED008(&bDiff, &bDiff);
                VEC3 axis;
                fn_801ED0B0(&ux, &bDiff, &axis);
                MTX34 rotationResult;
                fn_8009BC34(&rotationResult, axis, angle);
                rot = rotationResult;
                if (matrixIsNan(rot)) {}
            } else {
                fn_801629AC(&rot, lbl_805A1BB8, lbl_805A1BB8,
                            lbl_805A1BF8 * angle);
            }
        }

        fn_801EC1B8(&rot, &mZero, &transformedZero);
        fn_801EC1B8(&rot, &mLen, &transformedLen);
        fn_801EC1B8(&translation, &transformedZero, &transformedZero);
        fn_801EC1B8(&translation, &transformedLen, &transformedLen);

        fn_801EC1B8(&base, &transformedZero, &result);
        fn_801EC1B8(&base, &transformedLen, &endResult);
        VEC3 resultAnchor;
        resultAnchor.x = result._03;
        resultAnchor.y = result._13;
        resultAnchor.z = result._23;
        VEC3 resultPosition;
        resultPosition.x = endResult._03;
        resultPosition.y = endResult._13;
        resultPosition.z = endResult._23;
        VEC3 vel;

        if (node->flag && node->parent) {
            node->matrix = node->parent->parent->matrix;
            node->anchor = node->parent->parent->anchor;
            node->position = node->parent->parent->position;
        } else {
            node->matrix = result;
            node->anchor = resultAnchor;
            node->position = resultPosition;
        }

        if (self->unk38 != 0) {
            vel = node->position - node->previous;
            node->velocity = vel;
        } else {
            node->velocity = VEC3(lbl_805A1BB8, lbl_805A1BB8, lbl_805A1BB8);
        }
        node->previous = node->position;
        node->oldAnchor = node->anchor;
    } else if (node->parent != 0) {
        node->matrix = node->parent->parent->matrix;
        node->anchor = node->parent->parent->anchor;
        node->position = node->parent->parent->position;
        node->previous = node->position;
        node->oldAnchor = node->anchor;
    }

    if (self->unk39 == 0) {
        node->velocity = VEC3(lbl_805A1BB8, lbl_805A1BB8, lbl_805A1BB8);
    }

    int i = 0;
    offset = 0;
    for (; i < node->childCount; offset += 4, ++i) {
        if (*(Link**)((char*)node->children + offset) != 0) {
            fn_800838DC(self, (*(Link**)((char*)node->children + offset))->child);
        }
    }
    return 0;
}
