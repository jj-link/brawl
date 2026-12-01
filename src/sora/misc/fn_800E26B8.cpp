#pragma force_active on
#include <types.h>

struct Vec3 { float x, y, z; };
struct Subject {
    unsigned int next;
    unsigned int prev;
    unsigned int flags;
    char pad0[4];
    float x, y, z;
    char pad1[0x10];
    float left, right, top, bottom;
};

extern "C" {
extern char lbl_8045A018[];
extern char lbl_8049DEDC[];
extern const float lbl_805A23B0;
extern const float lbl_805A23C0;
extern const float lbl_805A2418;
extern const float lbl_805A241C;
extern const float lbl_805A2420;
extern const float lbl_805A2424;
void fn_800B6A04(void*, void*, int, int);
void fn_800DB360(Vec3*, Vec3*, int);
int fn_800E2FDC(void*, float*);
void fn_800E3274(void*, const char*, u8, float, float);
}

extern "C" void fn_800E26B8(void* arg0) {
            float z;
    Subject* node;
    Subject* end;
    char* names = lbl_8045A018;
    int hit = 0;
    u8* self = (u8*)arg0;
    if (((self[0] >> 5) & 1) == 0) return;
    float box[4];
    float rect[4];
    Vec3 in;
    Vec3 p1;
    Vec3 p2;
    Vec3 pos;
    Vec3 r1;
    Vec3 r2;
    fn_800B6A04(*(void**)(self + 0xB8), box, *(int*)(self + 0x560), *(int*)(self + 0x564));
    float zero = lbl_805A23B0;
    char* base = lbl_8049DEDC;
    node = *(Subject**)(base + 4);
    end = (Subject*)(base + 4);
    while (node != end) {
        unsigned int kind = (node->flags >> 26) & 7;
        unsigned int test = (kind + 0xFE) & 0xFF;
        if (test <= 1) {
            float y = node->y;
            z = node->z;
            float x = node->x;
            in.x = x + node->left;
            pos.x = x;
            in.y = y + node->bottom;
            pos.y = y;
            pos.z = z;
            in.z = zero;
            fn_800DB360(&r1, &in, 2);
            in.x = pos.x + node->right;
            p1 = r1;
            in.y = pos.y + node->top;
            in.z = zero;
            fn_800DB360(&r2, &in, 2);
            p2 = r2;
            rect[0] = p1.x < p2.x ? p1.x : p2.x;
            rect[1] = p1.x > p2.x ? p1.x : p2.x;
            rect[3] = p1.y < p2.y ? p1.y : p2.y;
            rect[2] = p1.y > p2.y ? p1.y : p2.y;
            if (fn_800E2FDC(box, rect) != 0) { hit = 1; break; }
        }
        node = (Subject*)node->next;
    }
    if (hit) {
        float v = *(float*)(self + 0x558) + lbl_805A2418;
        *(float*)(self + 0x558) = v;
        if (v > lbl_805A23C0) *(float*)(self + 0x558) = lbl_805A23C0;
    } else {
        float v = *(float*)(self + 0x558) - lbl_805A2418;
        *(float*)(self + 0x558) = v;
        if (v < lbl_805A23B0) *(float*)(self + 0x558) = lbl_805A23B0;
    }
    if (*(float*)(self + 0x558) > lbl_805A23B0) {
        int alpha;
        void* model = *(void**)(self + 0xB8);
        float amount = lbl_805A23C0 - *(float*)(self + 0x558);
        alpha = (int)(lbl_805A241C + lbl_805A2420 * amount);
        fn_800E3274(model, names + 0x304, (u8)alpha, lbl_805A2420 * amount, amount);
        float amount2 = lbl_805A23C0 - *(float*)(self + 0x558);
        fn_800E3274(model, names + 0x318, (u8)(lbl_805A2424 * amount2), amount2, lbl_805A23C0);
        ((void (*)(void*, const char*, u8))fn_800E3274)(*(void**)(self + 0xB4), names + 0x2F8, (u8)alpha);
    }
}
