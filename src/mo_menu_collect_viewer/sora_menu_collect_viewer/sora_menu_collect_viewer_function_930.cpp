#pragma force_active on

#include <types.h>
#include <nw4r/g3d/g3d_obj.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <gf/gf_task.h>
#include <mu/mu_object.h>
#include <gf/gf_file_io_handle.h>
#include <ut/ut_list.h>
#include <string.h>

class Obj50 {
    char pad[0x50];
public:
    virtual ~Obj50();
};

extern "C" {
extern char lbl_6_data_478[];
extern char lbl_6_data_510[];
extern const char lbl_6_data_0[];
extern char lbl_6_data_658[];
extern char lbl_8045C4BC[];
extern utList lbl_8049E550;

void fn_800B8A0C(void*, int);
void fn_800C2BB4(void*, int);
void fn_800FABEC(void*);
void __destroy_arr(void*, void (*)(void*, int), unsigned long, unsigned long);
void fn_6_8D0(void*, int);
void __dl__FPv(void*);
}

#define PTR(off) (*(void**)(s + (off)))

#define NODE(off) \
    if ((void*)(s + (off))) { \
        if ((void*)(s + (off))) { \
            lbl_8049E550.removeExist((utListNode*)(s + (off))); \
            PTR((off) + 8) = 0; \
            if ((void*)(s + (off))) { \
                if (PTR((off) + 8)) { \
                    ((utList*)0)->removeExist((utListNode*)(s + (off))); \
                    PTR((off) + 8) = 0; \
                } \
            } \
        } \
    }

#define AUTOFILE(off) \
    if ((void*)(s + (off))) { \
        PTR((off) + 12) = lbl_6_data_510; \
        fn_800FABEC(s + (off)); \
        ((gfFileIOHandle*)(s + (off) + 16))->release(); \
        ((gfFileIOHandle*)(s + (off) + 16))->~gfFileIOHandle(); \
        NODE(off) \
    }

#define LOADER(off) \
    if ((void*)(s + (off))) { \
        PTR((off) + 0x30) = lbl_8045C4BC; \
        PTR((off) + 0x10) = lbl_8045C4BC + 8; \
        fn_800FABEC(s + (off) + 0x14); \
        PTR(off) = 0; \
        *(u8*)(s + (off) + 0x2c) = 0; \
        AUTOFILE((off) + 0x14) \
        NODE((off) + 4) \
    }

#define TASK(off) \
    if ((void*)(s + (off))) { \
        if (*(gfTask**)(s + (off))) \
            (*(gfTask**)(s + (off)))->exit(); \
        PTR(off) = 0; \
    }

static inline const char* emptyName() {
    return lbl_6_data_0;
}

extern "C" void* fn_6_930(void* self, int deleting) {
    char* s = (char*)self;

    if (s) {
        unsigned short nameIndex;
        const char* empty;
        char* p;
        unsigned firstIndex;
        char* name;
        char (*text)[0x68];
        char* cursor;

        PTR(0x1d08) = lbl_6_data_478;

        {
            char* cursor;
            nw4r::g3d::ScnGroup* obj;
            firstIndex = 0;
            cursor = s;
            do {
                obj = *(nw4r::g3d::ScnGroup**)(cursor + 0x184);

                if (obj) {
                    while (obj->sceneItemsCount) {
                        int n = obj->sceneItemsCount;
                        if (n)
                            obj->Remove((u32)(n - 1));
                    }
                    ((nw4r::g3d::G3dObj*)*(nw4r::g3d::ScnGroup**)(cursor + 0x184))->Destroy();
                }

                ++firstIndex;
                cursor += 4;
            } while (firstIndex < 6);
        }

        {
            char* cursor = s;
            unsigned secondIndex = 0;
            do {
                MuObject* obj = *(MuObject**)(cursor + 0x104);
                delete obj;
                ++secondIndex;
                cursor += 4;
            } while (secondIndex < 31);
        }

        fn_800B8A0C(PTR(0x1c7c), 1);

        if (*(gfTask**)(s + 0x1ce4))
            (*(gfTask**)(s + 0x1ce4))->exit();

        TASK(0x1d04)
        TASK(0x1d00)
        TASK(0x1cfc)

        if ((void*)(s + 0x1cf0))
            fn_800C2BB4(s + 0x1cf0, 0);

        AUTOFILE(0x1cc8)
        AUTOFILE(0x1cb0)
        AUTOFILE(0x1c98)
        AUTOFILE(0x1c80)

        name = s + 0x1c8;
        if (name) {
            empty = lbl_6_data_0;
            cursor = s;
            text = (char (*)[0x68])name;
            for (nameIndex = 0; nameIndex < 0x3e;
                 ++nameIndex, cursor += 0x68, ++text) {
                int result = strcmp(*text, empty);
                if (((u32)(-result | result) >> 31) != 0) {
                    *(char*)(cursor + 0x1c8) = 0;
                    strcat(*text, lbl_6_data_658);

                    p = (char*)(((unsigned long)(*text + 0x4f)) & ~7UL);

                    if (p) {
                        if (p) {
                            if (p + 0xc) {
                                Obj50* obj = *(Obj50**)(p + 0xc);
                                delete obj;
                            }
                            if (p) {
                                if (p)
                                    fn_800C2BB4(p, 0);
                            }
                        }
                    }

                    *(int*)(cursor + 0x20c) = 0x3d;
                }
            }

            *(int*)(s + 0x1af8) = 0;
        }

        __destroy_arr(s + 0x1a4, fn_6_8D0, 0x10, 2);

        LOADER(0xd0)
        LOADER(0x9c)
        LOADER(0x68)
        LOADER(0x34)
        LOADER(0)

        if (deleting > 0)
            __dl__FPv(s);
    }

    return self;
}
