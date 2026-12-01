#include <types.h>
#include <string.h>
#pragma force_active on

struct Entry {
    s32 unk0;
    u32 unk4;
    u8 unk8;
    u8 pad[3];
};

struct Key { u32 value; };
struct PtrKey { const void* value; };
struct Ref {
    u32 value;
    Ref(const u32* p) : value(*p) {}
};
union UnionKey { u32 value; s32 signedValue; };

inline bool matches(u32 a, u32 b) {
    return a != b ? false : true;
}

extern "C" int fn_80112DBC(void* arg0, void* arg1, u32* arg2) {
    u8 val;
    Entry* p;
    s32 result = 0;

    val = *(u8*)((char*)arg1 + 0x55);
    p = (Entry*)((char*)arg0 + 0x68);

    for (s32 i = 0; i < 8; i++) {
        if (p->unk0 != 0) {
            const Key key = *(const Key*)arg2;
            if (p->unk4 == key.value) {
                if (p->unk8 == val)
                    result = 0;
                else
                    result = 1;
                break;
            }
        }
        p++;
    }

    return result;
}
