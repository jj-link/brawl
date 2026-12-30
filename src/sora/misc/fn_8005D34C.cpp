#include <types.h>
#include <mt/mt_vector.h>
#pragma force_active on

struct Entry {
    Vec3f pos;
    float w;
};

struct Node {
    u8 pad[8];
    u32 index;
    u8 pad2[0x24];
    float val;
    u8 pad3[0x78];
    Vec3f pos;
    u8 pad4[0x24];
    u16 flag;
};

extern u8* lbl_805A0130;
extern u8* lbl_805A0134;
extern float lbl_805A0138;
extern float lbl_805A1910;
extern "C" void* fn_8015C1B0(void*, void*);

static inline void interpolate(Node* node, const Entry* b, const Entry* a, register f32 scale, float zero) {
    if (node->flag == 1) {
        node->val = zero;
    } else {
        Vec3f res;
        Vec3f scaled;
        Vec3f mid;
        register Vec3f* delta = &mid;
        register Vec3f* product = &scaled;
        register Vec3f* out = &res;
        register const Vec3f* from = &a->pos;
        register const Vec3f* to = &b->pos;
        register f32 nextXY, prevXY, prevZ, deltaXY, scaledXY, scaledZ, sumXY, sumZ, nextZ;
        asm { psq_l nextXY, Vec3f.m_x(to), 0, 0 }
        asm { psq_l prevXY, Vec3f.m_x(from), 0, 0 }
        asm { psq_l nextZ, Vec3f.m_z(to), 1, 0 }
        asm { ps_sub deltaXY, nextXY, prevXY }
        asm { psq_l prevZ, Vec3f.m_z(from), 1, 0 }
        asm { ps_sub nextZ, nextZ, prevZ }
        asm { ps_muls0 scaledXY, deltaXY, scale }
        asm { psq_st deltaXY, Vec3f.m_x(delta), 0, 0 }
        asm { ps_muls0 scaledZ, nextZ, scale }
        asm { psq_st nextZ, Vec3f.m_z(delta), 1, 0 }
        asm { ps_add sumXY, prevXY, scaledXY }
        asm { psq_st scaledXY, Vec3f.m_x(product), 0, 0 }
        asm { ps_add sumZ, prevZ, scaledZ }
        asm { psq_st sumXY, Vec3f.m_x(out), 0, 0 }
        asm { psq_st sumZ, Vec3f.m_z(out), 1, 0 }
        asm { psq_st scaledZ, Vec3f.m_z(product), 1, 0 }
        node->pos = res;
    }
}

extern "C" void fn_8005D34C(void* arg0, u32 arg1) {
    char* list = (char*)arg0 + 0x38;
    if (arg1 == 0) {
        Node* node = (Node*)fn_8015C1B0(list, 0);
        float zero = lbl_805A1910;
        while (node != NULL) {
            Entry* a = (Entry*)(lbl_805A0130 + ((node->index * 0x10) & 0xFFFF0));
            Entry* b = (Entry*)(lbl_805A0134 + ((node->index * 0x10) & 0xFFFF0));
            f32 scale = lbl_805A0138;
            interpolate(node, b, a, scale, zero);
            node = (Node*)fn_8015C1B0(list, node);
        }
    } else if (arg1 == 1) {
        Node* node = (Node*)fn_8015C1B0(list, 0);
        while (node != NULL) {
            Entry* b = (Entry*)(lbl_805A0134 + ((node->index * 0x10) & 0xFFFF0));
            node->pos = b->pos;
            node->val = b->w;
            node = (Node*)fn_8015C1B0(list, node);
        }
    } else {
        Node* node = (Node*)fn_8015C1B0(list, 0);
        while (node != NULL) {
            Entry* b = (Entry*)(lbl_805A0134 + ((node->index * 0x10) & 0xFFFF0));
            b->pos = node->pos;
            b->w = node->val;
            node = (Node*)fn_8015C1B0(list, node);
        }
    }
}
