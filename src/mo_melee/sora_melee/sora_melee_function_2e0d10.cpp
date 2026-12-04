#include <types.h>
#include <sr/sr_common.h>
#include <ft/ft_common_data_accesser.h>
#include <so/so_value_accesser.h>
#include <revolution/OS/OSError.h>

#pragma force_active on

struct InnerData {
    void* unk0;
    s32 kind;
};

struct BuildData {
    InnerData* inner;
    void* accessor;

    InnerData* getInner() const { return inner; }
    const InnerData& getInfo() const { return *inner; }
    s32 getKind() const { return inner->kind; }
    const s32& kindRef() const { return inner->kind; }
};


class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void* slot2();
    virtual void slot3();
    virtual void* slot4();
    virtual void* slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10(void*);
};



extern "C" {
s32* fn_27_147DDC(void*, s32, u8*);
void fn_27_1DC5E8(void*, int, void*, void*, void*, void*, unsigned char,
                  int, void*, int, int, int, int, int, int, int);
void fn_27_2DF4A4(void*, const char*, void*, const BuildData&, void*);
void fn_27_1D8FC8(void*, int);



extern char lbl_27_data_7C588[];
extern char lbl_27_data_7C594[];
extern char lbl_27_data_7CAD8[];
}

struct Pad {
    char bytes[0x88];
};

struct Interface {
    virtual void dummy();
};

struct Obj : Pad, Interface {};

static inline s32* getCommonParameters(const InnerData* inner) {
    u8 flag = 0;
    return fn_27_147DDC(&g_ftCommonDataAccesser, inner->kind, &flag);
}

static inline s32* getCommonParameters(const BuildData& build) {
    u8 flag = 0;
    return fn_27_147DDC(&g_ftCommonDataAccesser, build.getInfo().kind, &flag);
}

static inline s32* getCommonParameters(const s32& kind) {
    u8 flag = 0;
    return fn_27_147DDC(&g_ftCommonDataAccesser, kind, &flag);
}

extern "C" void fn_27_2E0D10(void* unused, s32 count, s32 heap, void* arg4,
                             const BuildData& buildData, Object_vptr_0* target) {
    Obj* object;
    s32* result;
    u8 parameters[0x40];

    const s32& kind = buildData.getInner()->kind;
    u8 flag = 0;
    result = fn_27_147DDC(&g_ftCommonDataAccesser, kind, &flag);

    for (s32 i = 0; i < count; i++) {
        object = (Obj*)operator new(0x14E4, (Heaps::HeapType)heap);

        if (object != 0) {
            void* second;
            void* first;
            Object_vptr_0* accessor = (Object_vptr_0*)buildData.accessor;
            first = accessor->slot5();
            second = accessor->slot4();
            void* third = accessor->slot2();

            fn_27_1DC5E8(parameters, 0x4, result, third, second, first,
                         (u8)*result, -1, &g_soParamAccesserNull,
                         0, 0, 0, 0, 0, 0, 0);
            fn_27_2DF4A4(object, lbl_27_data_7C588, arg4,
                         buildData, parameters);

            *(void**)((u8*)object + 0x3C) = lbl_27_data_7C594;
            *(void**)((u8*)object + 0x40) = lbl_27_data_7C594 + 0x64;
            *(void**)((u8*)object + 0x48) = lbl_27_data_7C594 + 0x70;
            *(void**)((u8*)object + 0x54) = lbl_27_data_7C594 + 0x84;
            *(void**)((u8*)object + 0x64) = lbl_27_data_7C594 + 0xDC;
            *(void**)((u8*)object + 0x70) = lbl_27_data_7C594 + 0xEC;
            *(void**)((u8*)object + 0x7C) = lbl_27_data_7C594 + 0x100;
            *(void**)((u8*)object + 0x88) = lbl_27_data_7C594 + 0x118;
            *(void**)((u8*)object + 0x90) = lbl_27_data_7C594 + 0x124;

            fn_27_1D8FC8(object, 0);
        }

        if (object == 0) {
            OSReport(lbl_27_data_7CAD8);
        } else {
            Interface* subobject = object;
            target->slot10(&subobject);
        }
    }
}
