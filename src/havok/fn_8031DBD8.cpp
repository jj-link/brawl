#pragma force_active on
#pragma fp_contract on

struct Vec4 { float x, y, z, w; } __attribute__((aligned(16)));
struct V3 { float x, y, z; };
struct Mat { Vec4 rows[3]; };
struct Entry { Vec4 v0; Vec4 v1; Vec4 v2; };
struct Node {
    Vec4 point;
    float t0;
    Entry* e0;
    char p0[8];
    float t1;
    Entry* e1;
    char p1[8];
    float t2;
    Entry* e2;
};
struct Self {
    char pad[0x60];
    Mat* A;
    Mat* B;
    Mat* M;
    int* count;
};
struct Out { Vec4 v; Vec4 b; float extra; };

extern float lbl_805A46F8;
extern float lbl_80532550[4];
extern "C" void fn_803249DC(float*, Vec4*, Vec4*, Vec4*, V3*);
extern "C" Node* fn_80320C44(void*, Node*);

extern "C" void fn_8031DBD8(Self* self, void* a2, Node* node, Out* out) {
    float zero = lbl_805A46F8;
    int i;
    V3 lam;
    for (i = 0; i < 10; ++i) {
        self->M->rows[0] = node->e0->v0;
        self->M->rows[1] = node->e1->v0;
        self->M->rows[2] = node->e2->v0;
        fn_803249DC(lbl_80532550, (Vec4*)self->M, (Vec4*)self->M + 1, (Vec4*)self->M + 2, &lam);
        if (lam.x < zero || lam.y < zero || lam.z < zero) {
            node = fn_80320C44(a2, node);
        } else {
            break;
        }
    }
    Entry* e;
    e = node->e0;
    self->A->rows[0] = e->v1;
    self->B->rows[0] = e->v2;
    e = node->e1;
    self->A->rows[1] = e->v1;
    self->B->rows[1] = e->v2;
    e = node->e2;
    self->A->rows[2] = e->v1;
    self->B->rows[2] = e->v2;
    *self->count = 3;
    Mat* A = self->A;
    Vec4 tmp = { lam.x * A->rows[0].x, lam.x * A->rows[0].y,
                 lam.x * A->rows[0].z, lam.x * A->rows[0].w };
    float scaleY = lam.y;
    tmp.x += scaleY * A->rows[1].x;
    tmp.y += lam.y * A->rows[1].y;
    tmp.z += lam.y * A->rows[1].z;
    tmp.w += lam.y * A->rows[1].w;
    float scaleZ = lam.z;
    tmp.x += scaleZ * A->rows[2].x;
    tmp.y += scaleZ * A->rows[2].y;
    tmp.z += scaleZ * A->rows[2].z;
    tmp.w += scaleZ * A->rows[2].w;
    out->b = tmp;
    out->extra = -node->t0;
    out->v.x = -node->point.x;
    out->v.y = -node->point.y;
    out->v.z = -node->point.z;
    out->v.w = -node->point.w;
}
