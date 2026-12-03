#include <types.h>
#include <gf/gf_pad_system.h>
#include <ms/ms_message.h>

#pragma force_active on

extern "C" int fn_802253B4(int, wchar_t**);
extern const char* lbl_16_data_870;

static inline bool equal(const wchar_t* a, const wchar_t* b) {
    while (*a || *b) {
        if (*a != *b) return false;
        ++a;
        ++b;
    }
    return true;
}

static inline int empty(const unsigned char* q) {
    for (int i = 0; i < 60; ++i, ++q) {
        if (*q != 0) return 0;
    }
    return 1;
}

static inline int checkSum(char* self) {
    unsigned char* p = (unsigned char*)self + 0x50;
    unsigned int sum = 0;
    for (int i = 0; i < 60; ++i) sum += *p++;
    if (*(unsigned int*)(self + 0x8C) != sum) return 1;
    return 0;
}

struct Local {
    wchar_t* str;
    wchar_t buf[20];
};

extern "C" int fn_16_6E10(char* self) {
    Local locals;

    if (!((g_gfPadSystem->_0x35 >> 7) & 1)) return 1;
    int result = g_gfPadSystem->m_gameData;
    if (result != 0) {
        switch (result) {
        case -5: return 3;
        case -6: return 4;
        case -4: break;
        case 2147483647:
        default: goto other;
        }
    other:
        return 2;
    }

    if (fn_802253B4(*(int*)(self + 0x40), &locals.str)) return 5;
    Message::utf8to16(locals.buf, lbl_16_data_870);
    if (!equal(locals.str, locals.buf)) return 5;
    if (empty((unsigned char*)self + 0x50)) return 5;
    if (checkSum(self)) return 5;
    return 0;
}
