#pragma force_active on

#include <gm/gm_global.h>

extern "C" {
extern const unsigned char lbl_10_rodata_128[];
int fn_10_C48C(void*, int);

int fn_10_B398(void* self, int fighter, unsigned int level, int* type_out, int* rank_out) {
    const unsigned char* scene = reinterpret_cast<const unsigned char*>(g_GameGlobal->m_selCharData);
    char* data = reinterpret_cast<char*>(g_GameGlobal->m_record);
    unsigned char mode = scene[4];
    unsigned char* p = reinterpret_cast<unsigned char*>(data + 0x16D0) + fighter * 0xE0;
    int ret = fn_10_C48C(self, mode);
    int flag = 0;
    int place = -1;
    int value = ret;
    const unsigned char* info = lbl_10_rodata_128 + ret * 6;

    switch ((unsigned int)mode) {
    case 11:
    case 12:
    default:
        break;
    case 4: {
        unsigned int v = *(unsigned short*)p;
        value = *(unsigned int*)(p + 4);
        place = ((v >> 8) & 7) - 1;
    } break;
    case 5: {
        unsigned int v = *(unsigned short*)p;
        value = *(unsigned int*)(p + 8);
        place = ((v >> 5) & 7) - 1;
    } break;
    case 6:
    case 15: {
        unsigned int v = *(unsigned short*)p;
        value = *(unsigned int*)(p + 12);
        place = ((v >> 2) & 7) - 1;
    } break;
    case 7: {
        unsigned int v = *(unsigned int*)(p + level * 4 + 0x30);
        value = v & 0x3FFFFFFF;
        if (((v >> 30) & 1) == 1) {
            flag = 1;
        }
    } break;
    case 8:
    case 14:
        value = *(unsigned int*)(p + 0x10);
        break;
    case 9:
    case 13: {
        int sub = *(int*)((char*)self + 0x604);
        switch (sub) {
        case 0: {
            unsigned int v = *(unsigned short*)p;
            value = *(unsigned int*)(p + 0x14);
            if ((v >> 14) & 1) {
                flag = 1;
            }
        } break;
        case 1: {
            unsigned int v = *(unsigned short*)p;
            value = *(unsigned int*)(p + 0x18);
            if ((v >> 13) & 1) {
                flag = 1;
            }
        } break;
        case 2: {
            unsigned int v = *(unsigned short*)p;
            value = *(unsigned int*)(p + 0x1C);
            if ((v >> 12) & 1) {
                flag = 1;
            }
        } break;
        case 3: {
            unsigned int v = *(unsigned short*)p;
            value = *(unsigned int*)(p + 0x20);
            if ((v >> 11) & 1) {
                flag = 1;
            }
        } break;
        case 4:
            value = *(unsigned int*)(p + 0x24);
            break;
        case 5:
            value = *(unsigned int*)(p + 0x28);
            break;
        }
    } break;
    case 10:
        value = *(unsigned short*)(p + 0x2C);
        break;
    }

    if (type_out) {
        unsigned int alt = info[1];
        unsigned int result = info[0];
        if (alt != 7) {
            if (place >= 0 || flag) {
                result = alt;
            }
        }
        *type_out = result;
    }
    if (rank_out) {
        *rank_out = place;
    }
    return value;
}
}
