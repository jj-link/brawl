#pragma force_active on

struct Entry {
    unsigned char a;
    unsigned char b;
    unsigned short c;
};

static inline void contains(Entry* base, Entry* elem, int count, signed char& found) {
    for (int i = count - 1; i >= 0; --i) {
        if (elem->a == base[i].a && elem->b == base[i].b) {
            found = 1;
            return;
        }
    }
    found = 0;
}

extern "C" int fn_802A1DD4(Entry* base, int unused1, int unused2, Entry* elem) {
    int count = *(unsigned char*)((char*)base + 0x21);
    if (count > 8)
        return -1;

    signed char f;
    contains(base, elem, count, f);
    if (*(signed char*)&f != 0)
        return -1;

    if (count < 8) {
        base[count].a = elem->a;
        base[count].b = elem->b;
        base[count].c = elem->c;
        *(unsigned char*)((char*)base + 0x21) =
            *(unsigned char*)((char*)base + 0x21) + 1;
    } else {
        return -1;
    }
    return count;
}
