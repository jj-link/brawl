#pragma force_active on

#include <types.h>
#include <yk/yakumono.h>
#include <sr/sr_common.h>
#include <gr/gr_gimmick.h>

struct LParam {
    void* a;
    void* b;
    void* c;
    void* d;
    void* e;
};

struct TopBitByte {
    unsigned char b7 : 1;
    unsigned char rest : 7;
};

#define FIELD(p, off, T) (*(T*)((char*)(p) + (off)))

extern "C" {
extern const float lbl_27_rodata_4520;
void* fn_27_276008(void*);
void fn_27_275FEC(Vec3f* dst, const Vec3f* src);
void* fn_27_2655FC(void*, unsigned int);
void* fn_27_26560C(void*);
void* fn_27_27601C(void*, LParam*);
void* fn_27_27657C(void*, LParam*);
void* fn_27_2768B8(void*, LParam*);
void* fn_27_276C44(void*, LParam*);
void* fn_27_2771A4(void*, LParam*);
void* fn_27_2774E0(void*, LParam*);
void* fn_27_27786C(void*, LParam*);
void* fn_27_277DCC(void*, LParam*);
void* fn_27_278108(void*, LParam*);
void fn_27_263984(void*, float);
void fn_27_264D9C(void*, void*);
}

extern "C" void fn_27_275C00(void* self) {
#define PREFIX_DECL static const float zeroConstant[] = {0.0f}; static const float oneConstant[] = {1.0f};
#define ZERO_CONST (zeroConstant[0])
#define POS_CONST (oneConstant[0])
    PREFIX_DECL
    unsigned int flags = FIELD(self, 0x16c, unsigned char);
    if (((flags >> 5) & 1) == 1 || ((flags >> 6) & 1) == 1) {
        ykData data;
        void* obj = operator new(0x3c, (Heaps::HeapType)FIELD(self, 0x70, int));
        if (obj != NULL) {
            obj = fn_27_276008(obj);
        }
        FIELD(self, 0x168, void*) = obj;
        if (FIELD(self, 0x160, void*) != NULL) {
            fn_27_275FEC((Vec3f*)FIELD(self, 0x168, void*),
                         (const Vec3f*)FIELD(self, 0x160, void*));
            fn_27_275FEC((Vec3f*)((char*)FIELD(self, 0x168, void*) + 0xc),
                         (const Vec3f*)((char*)FIELD(self, 0x160, void*) + 0xc));
            FIELD(FIELD(self, 0x168, void*), 0x18, float) =
                FIELD(FIELD(self, 0x160, void*), 0x24, float);
        } else {
            float zero = ZERO_CONST;
            FIELD(FIELD(self, 0x168, void*), 0x00, float) = zero;
            FIELD(FIELD(self, 0x168, void*), 0x04, float) = zero;
            FIELD(FIELD(self, 0x168, void*), 0x08, float) = zero;
            FIELD(FIELD(self, 0x168, void*), 0x0c, float) = zero;
            FIELD(FIELD(self, 0x168, void*), 0x10, float) = zero;
            FIELD(FIELD(self, 0x168, void*), 0x14, float) = zero;
            FIELD(FIELD(self, 0x168, void*), 0x18, float) = zero;
        }
        ((TopBitByte*)((char*)FIELD(self, 0x168, void*) + 0x1c))->b7 =
            ((TopBitByte*)((char*)self + 0x16c))->b7;
        FIELD(FIELD(self, 0x168, void*), 0x20, int) = 1;
        if (FIELD(self, 0x160, void*) != NULL) {
            FIELD(FIELD(self, 0x168, void*), 0x24, int) =
                FIELD(FIELD(self, 0x160, void*), 0x3c, int);
        } else {
            FIELD(FIELD(self, 0x168, void*), 0x24, int) = 0;
        }
        FIELD(FIELD(self, 0x168, void*), 0x28, void*) =
            FIELD(self, 0x168, void*);
        FIELD(FIELD(self, 0x168, void*), 0x2c, int) = 1;
        FIELD(FIELD(self, 0x168, void*), 0x34, void*) =
            (char*)FIELD(self, 0x168, void*) + 0x28;
        FIELD(FIELD(self, 0x168, void*), 0x30, int) = 0;

        data.m_dataGroupNum = 1;
        data.m_dataGroups =
            (ykDataGroup*)((char*)FIELD(self, 0x168, void*) + 0x30);

        LParam L = {NULL, NULL, (void*)16, NULL, NULL};
        L.a = self;
        L.b = fn_27_26560C(fn_27_2655FC(self, 0));
        Vec3f pos = ((grGimmick*)self)->getPos();
        L.d = &pos;
        L.e = &data;

        unsigned int f = FIELD(self, 0x16c, unsigned char);
        void* r29;
        if (((f >> 3) & 1) == 1) {
            u32 bit6 = (f >> 6) & 1;
            if (bit6 == 1 && ((f >> 5) & 1) == 1) {
                void* p = operator new(0x818, (Heaps::HeapType)FIELD(self, 0x70, int));
                if (p != NULL) {
                    p = fn_27_27601C(p, &L);
                }
                r29 = p;
            } else if (bit6 == 1) {
                void* p = operator new(0x5d0, (Heaps::HeapType)FIELD(self, 0x70, int));
                if (p != NULL) {
                    p = fn_27_27657C(p, &L);
                }
                r29 = p;
            } else {
                void* p = operator new(0x658, (Heaps::HeapType)FIELD(self, 0x70, int));
                if (p != NULL) {
                    p = fn_27_2768B8(p, &L);
                }
                r29 = p;
            }
        } else if (((f >> 2) & 1) == 1) {
            u32 bit6 = (f >> 6) & 1;
            if (bit6 == 1 && ((f >> 5) & 1) == 1) {
                void* p = operator new(0x818, (Heaps::HeapType)FIELD(self, 0x70, int));
                if (p != NULL) {
                    p = fn_27_276C44(p, &L);
                }
                r29 = p;
            } else if (bit6 == 1) {
                void* p = operator new(0x5d0, (Heaps::HeapType)FIELD(self, 0x70, int));
                if (p != NULL) {
                    p = fn_27_2771A4(p, &L);
                }
                r29 = p;
            } else {
                void* p = operator new(0x658, (Heaps::HeapType)FIELD(self, 0x70, int));
                if (p != NULL) {
                    p = fn_27_2774E0(p, &L);
                }
                r29 = p;
            }
        } else {
            u32 bit6 = (f >> 6) & 1;
            if (bit6 == 1 && ((f >> 5) & 1) == 1) {
                void* p = operator new(0x818, (Heaps::HeapType)FIELD(self, 0x70, int));
                if (p != NULL) {
                    p = fn_27_27786C(p, &L);
                }
                r29 = p;
            } else if (bit6 == 1) {
                void* p = operator new(0x5d0, (Heaps::HeapType)FIELD(self, 0x70, int));
                if (p != NULL) {
                    p = fn_27_277DCC(p, &L);
                }
                r29 = p;
            } else {
                void* p = operator new(0x658, (Heaps::HeapType)FIELD(self, 0x70, int));
                if (p != NULL) {
                    p = fn_27_278108(p, &L);
                }
                r29 = p;
            }
        }

        if (FIELD(self, 0x15c, void*) != NULL) {
            if (FIELD(FIELD(self, 0x15c, void*), 0x28, unsigned int) == 2) {
                fn_27_263984(r29, -1.0f);
            }
            if (FIELD(FIELD(self, 0x15c, void*), 0x28, unsigned int) == 3) {
                fn_27_263984(r29, POS_CONST);
            }
        }
        fn_27_264D9C(self, r29);
    }
}
