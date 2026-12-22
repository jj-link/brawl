#include <types.h>
#include <mu/mu_object.h>
#pragma force_active on

extern "C" {
int fn_10_1B448(void*, int*, float*);
void fn_10_F2D0(void*, int);
void fn_10_17D74(void*, int);
void fn_10_17E18(void*, int);
void fn_10_17ED8(void*, int);
void fn_10_17F98(void*, int);
void fn_10_18080(void*, int);
void fn_10_18140(void*, int);
extern const unsigned char lbl_10_rodata_0[];
}
struct TblEnt { u8 id, b1, pad[2]; const u8* list; };

inline int findEntry(char* self, int kind, int player, char*& cursor) {
    int i = 0;
    cursor = self;
    for (; i < *(int*)(self + 0x648); cursor += 4, i++) {
        int playerOut;
        int t = fn_10_1B448(*(void**)(*(char**)(cursor + 0x44) + 0x1a8), &playerOut, 0);
        if (t == kind) {
            if (t >= 0x1b && t < 0x27) {
                if (playerOut == player)
                    return i;
            } else {
                return i;
            }
        }
    }
    return -1;
}
extern "C" void fn_10_9A2C(char* self) {
    char* cursor;
    const char* base = (const char*)lbl_10_rodata_0;
    if (*(int*)(self + 0x5e8)) {
        if (findEntry(self, 8, 0, cursor) >= 0)
            fn_10_F2D0(self, 1);
        else
            fn_10_F2D0(self, 0);
    }
    float zero = *(const float*)(base + 0x6c);
    const TblEnt* ent = (const TblEnt*)(base + 0x90);
    int want;
    char* pe;
    int n;
    int found;
    const u8* list;
    MuObject* obj;
    for (int k = 0; k < 14; k++, ent++) {
        const u8 id = ent->id;
        MuObject** slot = (MuObject**)(self + 4 * id + 0x13c);
        if (*slot) {
            obj = *slot;
            u8 single[2];
            list = ent->list;
            if (!list) {
                single[0] = ent->b1;
                single[1] = 0;
                list = single;
            }
            found = 0;
            for (n = 0; (want = list[n]) != 0; n++) {
                if (findEntry(self, want, 0, cursor) >= 0) {
                    found = 1;
                    break;
                }
            }
            if (found) {
                const float rate = obj->m_modelAnim->m_anmObjMatClrRes->GetUpdateRate();
                if (zero == rate)
                    obj->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(*(const float*)base);
            } else {
                const float rate = obj->m_modelAnim->m_anmObjMatClrRes->GetUpdateRate();
                if (rate > zero) {
                    obj->setFrameMatCol(zero);
                    obj->m_modelAnim->m_anmObjMatClrRes->SetUpdateRate(*(const float*)(base + 0x6c));
                }
            }
        }
    }
    pe = self;
    for (int i = 0; i < *(int*)(self + 0x648); pe += 4, i++) {
        char* elem = *(char**)(pe + 0x44);
        fn_10_17D74(elem, findEntry(self, 0x1b, i, cursor));
        fn_10_17E18(elem, findEntry(self, 0x1c, i, cursor));
        fn_10_17ED8(elem, findEntry(self, 0x1d, i, cursor));
        fn_10_17F98(elem, findEntry(self, 0x1e, i, cursor));
        fn_10_18080(elem, findEntry(self, 0x1f, i, cursor));
        fn_10_18140(elem, findEntry(self, 0x26, i, cursor));
    }
}
