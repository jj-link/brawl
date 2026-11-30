#include <nw4r/math/math_types.h>
#pragma force_active on
using namespace nw4r::math;

struct Node;
struct Link { Node* parent; Node* child; };
struct Node {
    char pad00[0xDC];
    MTX34 matrix;
    MTX34 world;
    char pad13C[0xBC];
    Link* parent;
    Link** children;
    int childCount;
};

extern "C" {
void fn_801EC41C(const MTX34*, MTX34*);
void fn_801EC1B8(const MTX34*, const MTX34*, MTX34*);
void fn_8008A3CC(void*, Node*);
void fn_8008A750(void*, Node*, MTX34);
}

#pragma inline_depth(8)
#pragma inline_max_size(2000)

inline void calcWorlds(void* arg0, Node* node) {
    int ok;
    int k;
    Node* grand;
    Node* child;
    int i;
    int j;
    if (node->parent) {
        MTX34 parent = node->parent->parent->matrix;
        MTX34 inverse;
        fn_801EC41C(&parent, &inverse);
        MTX34 combined;
        fn_801EC1B8(&inverse, &node->matrix, &combined);
        node->world = combined;
    }
    i = 0;
    for (; i < node->childCount; ++i) {
        child = node->children[i]->child;
        if (child->parent) {
            MTX34 combined;
            MTX34 inverse;
            MTX34 parent = child->parent->parent->matrix;
            fn_801EC41C(&parent, &inverse);
            fn_801EC1B8(&inverse, &child->matrix, &combined);
            child->world = combined;
        }
        j = 0;
        for (; j < child->childCount; ++j) {
            grand = child->children[j]->child;
            if (grand->parent) {
                MTX34 combined;
                MTX34 inverse;
                MTX34 parent = grand->parent->parent->matrix;
                fn_801EC41C(&parent, &inverse);
                fn_801EC1B8(&inverse, &grand->matrix, &combined);
                grand->world = combined;
            }
            k = 0;
            ok = 0;
            for (; k < grand->childCount; ok += 4, ++k)
                fn_8008A3CC(arg0, (*(Link**)((char*)grand->children + ok))->child);
        }
    }
}

inline void propagate(void* arg0, Node* node, MTX34 input) {
    int ok;
    int oj;
    int oi;
    Node* grand;
    int j;
    int k;
    int i;
    Node* child;
    if (node->parent)
        fn_801EC1B8(&input, &node->world, &node->matrix);
    else
        node->matrix = input;
    i = 0;
    oi = 0;
    for (; i < node->childCount; oi += 4, ++i) {
        Link* link = *(Link**)((char*)node->children + oi);
        if (link) {
            child = link->child;
            MTX34 m = node->matrix;
            if (child->parent)
                fn_801EC1B8(&m, &child->world, &child->matrix);
            else
                child->matrix = m;
            j = 0;
            oj = 0;
            for (; j < child->childCount; oj += 4, ++j) {
                Link* link2 = *(Link**)((char*)child->children + oj);
                if (link2) {
                    grand = link2->child;
                    MTX34 m2 = child->matrix;
                    if (grand->parent)
                        fn_801EC1B8(&m2, &grand->world, &grand->matrix);
                    else
                        grand->matrix = m2;
                    k = 0;
                    ok = 0;
                    for (; k < grand->childCount; ok += 4, ++k) {
                        Link* link3 = *(Link**)((char*)grand->children + ok);
                        if (link3) {
                            Node* next = link3->child;
                            fn_8008A750(arg0, next, grand->matrix);
                        }
                    }
                }
            }
        }
    }
}

extern "C" void fn_80089CAC(void* arg0, Node* node, const MTX34* mtx, int flag) {
    if (flag)
        calcWorlds(arg0, node);
    propagate(arg0, node, *mtx);
}
