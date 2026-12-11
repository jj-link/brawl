#include <mu/selchar/mu_selchar_player_area.h>
#pragma force_active on

extern "C" {
    int fn_10_2674(void* self, int a, int b);
    void fn_10_17968(muSelCharPlayerArea* area);
}

inline bool usedColor(muSelCharTask* self, int kind, int& color, int* kinds,
                      int* colors, int count) {
    for (int j = 0; j < count; j++) {
        if (fn_10_2674(self, kind, kinds[j]) != 0 && color == colors[j])
            return true;
    }
    return false;
}

inline void checkArea(muSelCharTask* self, char* cursor, int i, int& n, int& a,
                      int& color, int* kinds, int* colors) {
    int j;
    int* q;
    int* p;
    char* cur;
    int b;
    muSelCharPlayerArea* e2;
    muSelCharPlayerArea* area;

    area = *(muSelCharPlayerArea**)(cursor + 0x44);
    if (area->_0 == 0 && area->m_playerKind != 0) {
        a = area->m_charKind;
        if (a != 0x28 && a != 0x29) {
            j = i - 1;
            p = kinds;
            q = colors;
            n = 0;
            cur = (char*)self + j * 4;
            for (; j >= 0; cur -= 4, j--) {
                if (i != j) {
                    e2 = *(muSelCharPlayerArea**)(cur + 0x44);
                    if (e2->_0 == 0 && e2->m_playerKind != 0) {
                        b = e2->m_charKind;
                        if (b != 0x28 && b != 0x29) {
                            *p++ = b;
                            *q++ = e2->m_charColorNo;
                            n++;
                        }
                    }
                }
            }
            color = area->m_charColorNo;
            if (usedColor(self, a, color, kinds, colors, n)) {
                fn_10_17968(area);
            }
        }
    }
}

extern "C" void fn_10_2508(muSelCharTask* self) {
    char* cursor;
    int i;
    int n;
    int a;
    int color;
    int buf1[4];
    int buf2[4];

    i = *(int*)((char*)self + 0x648) - 1;
    cursor = (char*)self + i * 4;

    for (; i > 0; cursor -= 4, i--) {
        checkArea(self, cursor, i, n, a, color, buf1, buf2);
    }
}
