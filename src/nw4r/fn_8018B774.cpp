#include <types.h>
#include <revolution/OS/OSFastCast.h>
#pragma force_active on

struct Input {
    char pad[0x0C];
    u8* data;
    f32 value;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10(u8 index, u8 value);

    char pad[0x28];
    f32 values[1];
    char pad2[0x87];
    u8 flags;
};

typedef void (*ColorCallback)(Object_vptr_0*, u8, u8);

extern "C" u16 fn_8018B110(void*, u16, f32);
extern "C" f32 fn_8018B1F8(void*, u16, f32);
extern "C" f32 lbl_805A316C;

extern "C" void fn_8018B774(Input* arg0, int arg1, Object_vptr_0* arg2)
{
    u8* data = arg0->data;
    f32 addend = lbl_805A316C;
    u8* record = data + *(int*)(data + *(int*)(data + 0x10) + arg1 * 4);
    u8* groupBytes;
    int* groupOffsets = (int*)(record + 0x18);
    int* entryOffsets;
    int groupIndex = 0;
    int entryIndex;

    while (groupIndex < record[0x14]) {
        groupBytes = record + *groupOffsets;
        entryOffsets = (int*)(groupBytes + 8);

        switch (*(int*)groupBytes) {
        case 0x524C5041: {
            f32 value = arg0->value;
            entryIndex = 0;
            while (entryIndex < groupBytes[4]) {
                u8* entry = groupBytes + *entryOffsets;
                f32 result = fn_8018B1F8(
                    entry + *(int*)(entry + 8),
                    *(u16*)(entry + 4), value);
                arg2->values[entry[1]] = result;
                ++entryOffsets;
                ++entryIndex;
            }
            break;
        }

        case 0x524C5649: {
            f32 value = arg0->value;
            entryIndex = 0;
            while (entryIndex < groupBytes[4]) {
                u8* entry = groupBytes + *entryOffsets;
                bool visible = fn_8018B110(
                    entry + *(int*)(entry + 8),
                    *(u16*)(entry + 4), value) != 0;
                arg2->flags &= ~1;
                arg2->flags |= visible;
                ++entryOffsets;
                ++entryIndex;
            }
            break;
        }

        case 0x524C5643: {
            f32 value = arg0->value;
            entryIndex = 0;
            while (entryIndex < groupBytes[4]) {
                u8* entry = groupBytes + *entryOffsets;
                f32 result = fn_8018B1F8(
                    entry + *(int*)(entry + 8),
                    *(u16*)(entry + 4), value);
                f32 rounded = result + addend;
                u8 color;
                OSf32tou8(&rounded, &color);
                arg2->slot10(entry[1], color);
                ++entryOffsets;
                ++entryIndex;
            }
            break;
        }
        }

        ++groupOffsets;
        ++groupIndex;
    }
}
