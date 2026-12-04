#include <types.h>

#pragma force_active on

struct PlayerData {
    u8 padding[0x57];
    u8 kind;
};

struct S {
    u8* a;
    u8* b;
};

inline int classify(S* p, bool useField)
{
    int t;
    u8* r = p->a;
    u8* q = p->b;
    int v = useField ? reinterpret_cast<PlayerData*>(r)->kind : r[0x57];
    if (q != 0 && r[0x20] == 0 && q[0x20] == 0) {
        if (v == 8) {
            t = 3;
        } else {
            t = 6;
        }
    } else {
        if (v == 0) {
            if (r[0x5C] != 0) t = 4;
            else t = 0;
        } else if (v == 4) {
            if (r[0x5C] != 0) t = 5;
            else t = 1;
        } else if (v == 5) {
            t = 2;
        } else if (v == 6) {
            if (r[0x5C] != 0) t = 5;
            else t = 1;
        } else if (v == 7) {
            t = 6;
        } else if (v == 9) {
            t = 7;
        } else {
            t = 3;
            if (v == 0xA) t = 8;
        }
    }
    return t;
}

extern "C" u32 fn_27_11EEC(u8* arg0)
{
    S* p = *(S**)(arg0 + 0x2C);
    if (p != 0) {
        return classify(p, true) != 3 && classify(p, false) != 2;
    }
    return 0;
}
