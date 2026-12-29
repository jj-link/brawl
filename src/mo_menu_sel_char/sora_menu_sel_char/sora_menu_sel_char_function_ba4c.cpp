#include <gm/gm_global.h>

#pragma force_active on

struct Flags {
    unsigned short unused : 1;
    unsigned short b14 : 1;
    unsigned short b13 : 1;
    unsigned short b12 : 1;
    unsigned short b11 : 1;
    unsigned short rest : 11;
};

extern "C" {
int fn_10_C48C(void*, int);
extern const unsigned char lbl_10_rodata_128[];

int fn_10_BA4C(void* self, int* arg1, int* arg2, unsigned char* arg3) {
    const gmSelCharData& scene = *g_GameGlobal->m_selCharData;
    int state = static_cast<unsigned char>(scene._spacer[4]);
    int idx = fn_10_C48C(self, state);
    int off = idx * 6;
    const unsigned char* entry = lbl_10_rodata_128 + off;
    int result = idx;
    int flag0 = -1;
    unsigned char* src = 0;
    int flag6;
    int mode;
    unsigned char* rec;
    rec = (unsigned char*)g_GameGlobal->m_record + 13640;
    flag6 = 0;

    switch (state) {
    case 15:
        flag0 = ((*(unsigned short*)(rec) >> 8) & 7) - 1;
        {
            bool hasInfo = ((*(unsigned short*)(rec) >> 7) & 1) != 0;
            result = *(int*)(rec + 0x4);
            if (hasInfo) {
                src = rec + 0x24;
            }
        }
        break;
    case 14:
        {
            bool hasInfo = ((*(unsigned short*)(rec) >> 6) & 1) != 0;
            result = *(int*)(rec + 0x8);
            if (hasInfo) {
                src = rec + 0x28;
            }
        }
        break;
    case 13:
        switch (*(int*)((char*)self + 0x604)) {
        case 0:
            {
                bool hasInfo = ((*(unsigned short*)(rec) >> 5) & 1) != 0;
                result = *(int*)(rec + 0xC);
                if (hasInfo) {
                    src = rec + 0x2C;
                }
            }
            if (((Flags*)(rec))->b14) {
                flag6 = 1;
            }
            break;
        case 1:
            {
                bool hasInfo = ((*(unsigned short*)(rec) >> 4) & 1) != 0;
                result = *(int*)(rec + 0x10);
                if (hasInfo) {
                    src = rec + 0x30;
                }
            }
            if (((Flags*)(rec))->b13) {
                flag6 = 1;
            }
            break;
        case 2:
            {
                bool hasInfo = ((*(unsigned short*)(rec) >> 3) & 1) != 0;
                result = *(int*)(rec + 0x14);
                if (hasInfo) {
                    src = rec + 0x34;
                }
            }
            if (((Flags*)(rec))->b12) {
                flag6 = 1;
            }
            break;
        case 3:
            {
                bool hasInfo = ((*(unsigned short*)(rec) >> 2) & 1) != 0;
                result = *(int*)(rec + 0x18);
                if (hasInfo) {
                    src = rec + 0x38;
                }
            }
            if (((Flags*)(rec))->b11) {
                flag6 = 1;
            }
            break;
        case 4:
            {
                bool hasInfo = ((*(unsigned short*)(rec) >> 1) & 1) != 0;
                result = *(int*)(rec + 0x1C);
                if (hasInfo) {
                    src = rec + 0x3C;
                }
            }
            break;
        case 5:
            {
                bool hasInfo = (*(unsigned short*)(rec) & 1) != 0;
                result = *(int*)(rec + 0x20);
                if (hasInfo) {
                    src = rec + 0x40;
                }
            }
            break;
        }
        goto apply;
    }

apply:
    if (src != 0) {
        arg3[0] = 1;
        *(int*)(arg3 + 4) = src[0];
        arg3[8] = src[1];
        *(int*)(arg3 + 0xC) = src[2];
        arg3[0x10] = src[3];
    } else {
        arg3[0] = 0;
    }

    if (arg1 != 0) {
        unsigned char t5 = entry[1];
        int t4 = entry[0];
        if (t5 != 7 && (flag0 >= 0 || flag6 != 0)) {
            t4 = t5;
        }
        *arg1 = t4;
    }
    if (arg2 != 0) {
        *arg2 = flag0;
    }
    return result;
}
}
