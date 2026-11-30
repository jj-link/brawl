#include <types.h>
#include <cm/cm_camera_controller.h>
#include <gf/gf_callback.h>
#include <gf/gf_camera.h>
#pragma force_active on

struct Pair {
    u16* a;
    u8* b;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1(int, int, int);
};

extern const float lbl_805A1340;

extern "C" {
void fn_8000D530(Pair* out, void* src, int idx);
void fn_8000E710(void* self, void* a, void* b, void* c, float f);
void fn_80018EC4(void* dst, void* src);
void fn_8009BA28();
int fn_8009C830(CameraController* self);
void fn_801AC5EC(void* obj, u8 v);
void* fn_801AC554(void* obj, int idx);
char* fn_801AC5F4(void* obj, int idx);
void fn_801ACB68(void* obj);
void fn_801B5DC8(char** p);
void fn_801B5E8C(char** a, int* b, float* c, float* d, float* e, float* f, int* g);
void* fn_801B5FBC(void* a, void* b);
int fn_801B62B8(void* a, void* b);
void* fn_801B69B8(Pair* p, unsigned int idx);
void fn_801B6A10(Pair* p, u8 idx, s32 val);
}

// The checker reports 99.3%. The conversion constant relocation and byte-copy registers differ.
#pragma opt_strength_reduction off
extern "C" void fn_8000DBA8(u8* arg0) {
    u8* self = arg0;
    char* h;
    int s24;
    float s20, s1C, s18, s14;
    int s10;
    void* v;
    void* v8;

    {
        u8* p;
        u8* q;
        int i;
        p = self;
        q = arg0 + 0x38c;
        i = 0;

        do {
            if (*(u16*)(p + 0x39a) != 0 && ((q[0xd] >> 7) & 1)) {
                Object_vptr_0* o = *(Object_vptr_0**)(p + 0x390);
                if (*(int*)((u8*)o + 0xe4) != 0) {
                    gfCameraManager::getManager();
                    o = *(Object_vptr_0**)(p + 0x390);
                    o->slot1(1, 0, 0);
                    o = *(Object_vptr_0**)(p + 0x390);
                    o->slot1(2, 0, 0);
                    o = *(Object_vptr_0**)(p + 0x390);
                    o->slot1(3, 0, 0);
                }
            }
            i++;
            p += 0x18;
            q += 0x18;
        } while (i < 8);
    }

    fn_801AC5EC(*(void**)(self + 0x40), 0);
    fn_801ACB68(*(void**)(self + 0x40));
    if ((self[0x464] & 1) ||
        fn_8009C830(CameraController::getInstance()) != 0) {
        gfCameraManager* mgr = gfCameraManager::getManager();
        v = fn_801AC554(*(void**)(self + 0x40), 0);
        fn_80018EC4(mgr, &v);
    }

    if (*(u16*)(self + 0x45a) != 0 && ((self[0x459] >> 7) & 1)) {
        Object_vptr_0* o = *(Object_vptr_0**)(self + 0x450);
        if (*(int*)((u8*)o + 0xe4) != 0) {
            gfCameraManager::getManager();
            o = *(Object_vptr_0**)(self + 0x450);
            o->slot1(1, 0, 0);
            o = *(Object_vptr_0**)(self + 0x450);
            o->slot1(2, 0, 0);
            o = *(Object_vptr_0**)(self + 0x450);
            o->slot1(3, 0, 0);
        }
    }

    fn_801AC5EC(*(void**)(self + 0x44), 0);
    fn_801ACB68(*(void**)(self + 0x44));
    if ((self[0x465] >> 7) & 1) {
        gfCameraManager* mgr = gfCameraManager::getManager();
        v8 = fn_801AC554(*(void**)(self + 0x44), 0);
        fn_80018EC4((u8*)mgr + 0x604, &v8);
    }

    Pair p58;
    fn_8000D530(&p58, *(u8**)(self + 0x40) + 0x2878, 0x14);
    int flag = 0;
    if (p58.a != 0 && p58.b != 0) {
        flag = 1;
    }

    if (flag != 0) {
        u8* col = self + 0x4d0;
        unsigned int k = 0;
        do {
            void* value = fn_801B69B8(&p58, k);
            if (value != 0) {
                fn_801B62B8(value, col);
            } else {
                col[0] = 0;
                col[1] = 0;
                col[2] = 0;
                col[3] = 0xff;
            }
            k++;
            col += 4;
        } while (k < 4);
    } else {
        self[0x4d0] = 0;
        self[0x4d1] = 0;
        self[0x4d2] = 0;
        self[0x4d3] = 0xff;
        self[0x4d4] = 0;
        self[0x4d5] = 0;
        self[0x4d6] = 0;
        self[0x4d7] = 0xff;
        self[0x4d8] = 0;
        self[0x4d9] = 0;
        self[0x4da] = 0;
        self[0x4db] = 0xff;
        self[0x4dc] = 0;
        self[0x4dd] = 0;
        self[0x4de] = 0;
        self[0x4df] = 0xff;
    }

    if ((self[0x465] >> 6) & 1) {
        int idx;
        int base;
        int i2;
        unsigned int j;
        u8* r26b;
        void* r25;
        void* r24;
        u8* r23;
        r26b = *(u8**)(self + 0x40) + 0x2878;
        Pair p50;
        Pair p48;
        fn_8000D530(&p50, r26b, 0x14);
        fn_8000D530(&p48, r26b, 0x15);
        base = *(int*)(r26b + 4);
        i2 = 1;
        const float& f31 = lbl_805A1340;
        do {
            int group = i2 - 1;
            float weight = static_cast<float>(i2);
            j = 1;
            idx = group * 2 + self[0xe1];
            ++idx;
            float f29 = weight * f31;
            do {
                r25 = fn_801B69B8(&p50, j);
                r24 = fn_801B69B8(&p48, j);
                r23 = (u8*)(base + (idx - 1) * 0x44);
                if (r25 != 0) {
                    fn_801B5FBC(r23, r25);
                    if (r24 != 0) {
                        fn_8000E710(self, r25, r24, r23, f29);
                    }
                }
                j++;
                idx++;
            } while (j < 3);
            i2++;
        } while (i2 < 4);
    }

    int k6 = 0;
    do {
        h = fn_801AC5F4(*(void**)(self + 0x40), k6);
        fn_801B5E8C(&h, &s24, &s20, &s1C, &s18, &s14, &s10);
        if (s24 == 0) {
            fn_801B5DC8(&h);
        }
        k6++;
    } while (k6 < 6);

    Pair p40;
    u8* r31c = *(u8**)(self + 0x40) + 0x2878;
    fn_8000D530(&p40, r31c, 0x14);
    u8* row = self + 0x68;
    u8 r29c = p40.b[8];
    int ent = 0;
    do {
        if ((row[4] >> 7) & 1) {
            Pair p38;
            fn_8000D530(&p38, r31c, row[5]);
            p38.b[0] = row[6];
            p38.b[8] = r29c;
            const u8* input;
            u8* output;
            if ((row[4] >> 6) & 1) {
                if ((self[0x465] >> 6) & 1) {
                    if (row[0xa] == 0) {
                        Pair p30;
                        fn_8000D530(&p30, r31c, row[7]);
                        input = p30.b;
                        output = p38.b;
                        output[1] = input[1];
                        input = p30.b;
                        output = p38.b;
                        output[2] = input[2];
                        input = p30.b;
                        output = p38.b;
                        output[3] = input[3];
                        input = p30.b;
                        output = p38.b;
                        output[4] = input[4];
                        input = p30.b;
                        output = p38.b;
                        output[5] = input[5];
                        input = p30.b;
                        output = p38.b;
                        output[6] = input[6];
                        input = p30.b;
                        output = p38.b;
                        output[7] = input[7];
                    } else {
                        u8 r23b = self[0xe1] + ((row[0xa] - 1) * 2);
                        unsigned int r24b = 1;
                        do {
                            fn_801B6A10(&p38, r24b, (u8)(r23b + r24b - 1));
                            r24b++;
                        } while (r24b < 3);
                    }
                } else {
                    input = p40.b;
                    output = p38.b;
                    output[1] = input[1];
                    input = p40.b;
                    output = p38.b;
                    output[2] = input[2];
                    input = p40.b;
                    output = p38.b;
                    output[3] = input[3];
                    input = p40.b;
                    output = p38.b;
                    output[4] = input[4];
                    input = p40.b;
                    output = p38.b;
                    output[5] = input[5];
                    input = p40.b;
                    output = p38.b;
                    output[6] = input[6];
                    input = p40.b;
                    output = p38.b;
                    output[7] = input[7];
                }
            } else {
                unsigned int r23c = 1;
                do {
                    fn_801B6A10(&p38, r23c, -1);
                    r23c++;
                } while (r23c < 8);
            }
            reinterpret_cast<s8*>(p38.b)[7] = -1;
        }
        ent++;
        row += 0xc;
    } while (ent < 10);

    reinterpret_cast<gfCallBackList*>(self + 0x4cc)->process();
    fn_8009BA28();
}
