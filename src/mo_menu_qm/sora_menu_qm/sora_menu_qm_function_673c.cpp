#include <types.h>
#include <internal/printf.h>
#include <mu/mu_object.h>
#pragma force_active on

extern "C" {
extern char lbl_4_data_818[];
}

struct Entry {
    char padding[0x0C];
    char* name;
    char padding2[4];
};

inline char* MenuDataBase() { return lbl_4_data_818; }
inline char (&MenuDataBlock())[0x660] { return *reinterpret_cast<char (*)[0x660]>(lbl_4_data_818); }
inline char* MenuDataAt(u32 offset) { return lbl_4_data_818 + offset; }

extern "C" u32 fn_4_673C(char* self, u32 value, void* unused) {
    char* data = MenuDataBase();
    char*& tableData = data;
    int suffix;
    u32 selected;

    if (value < 6)
        selected = 0;
    else if (value < 11)
        selected = 1;
    else
        selected = 2;

    suffix = 4 - selected;
    char name[0x40];
    sprintf(name, tableData + 0x634, suffix);

    Entry* cursor = (Entry*)self;
    u32 i = 0;
    while (i < *(u32*)(self + 0x0ED8)) {
        MuObject* object = *(MuObject**)((char*)cursor + 0x1220);
        if (object != 0)
            delete object;
        *(MuObject**)((char*)cursor + 0x1220) = MuObject::create(
            (nw4r::g3d::ResFile*)(self + 0x1210), name, 0x10, 0, (HeapType)0x2A);
        cursor = (Entry*)((char*)cursor + 4);
        ++i;
    }

    cursor = (Entry*)(tableData + 0x220);
    for (int j = 0; j < 16U; ++j) {
        sprintf(cursor->name, tableData + 0x648, suffix, j);
        ++cursor;
    }

    *(u32*)(self + 0x1208) = selected;
    return selected;
}
