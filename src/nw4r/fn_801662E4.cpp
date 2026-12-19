#include <types.h>
#pragma force_active on

extern "C" int fn_80163DC8(void*, void*);
extern "C" void fn_80166CE8(void*);
extern "C" void fn_80168194(void*, void*, unsigned, unsigned short, unsigned);

struct Dic {
    u16 count;
    u16 start;
    void* items[0];
};

static inline void* itemAt(Dic* d, unsigned index) {
    char* p = (char*)d;
    p += index * sizeof(void*);
    return ((Dic*)p)->items[0];
}

static inline char* P(int off, char* b) { return (char*)(off + (int)b); }

static inline char* getDic(char* s) {
    char* b = *(char**)(s + 0xB8);
    char* c = P(*(int*)(b + 4), b);
    int o = *(int*)(c += 8);
    c = P(o, c);
    unsigned n = *(unsigned short*)(c += 4);
    return P(n * 8, c);
}

static inline char* Q(char* b, int off) { return (char*)((int)b + off); }

static inline char* getDic2(char* s) {
    char* b = *(char**)(s + 0xB8);
    int off = *(int*)(b + 4) + 8;
    char* c = Q(b, off);
    off = *(int*)c;
    c = P(off, c);
    char* keys = c + 4;
    off = *(u16*)keys;
    int bytes = off * 8;
    off = bytes + (int)keys;
    return (char*)off;
}

static inline bool disabled(const char* s) {
    return (*(const unsigned*)(s + 0x20) & 0x200) != 0;
}

extern "C" void fn_801662E4(char* s) {
    char* b;
    if (!disabled(s)) {
        if (*(int*)(s + 0xC) != 1) return;
        if (*(int*)(s + 0xB4) != 0) return;
        if (*(u16*)(s + 0xDE) != 0) return;
        unsigned f4 = *(unsigned*)(s + 0x20) & 4;
        unsigned idx;
        if (!f4) {
            idx = *(unsigned*)(s + 0xE4);
            if (idx >= *(unsigned short*)(s + 0x3C)) {
                fn_80163DC8(*(void**)(s + 0xBC), s);
                return;
            }
        } else {
            idx = *(unsigned*)(s + 0xE4);
            if (idx + 0x10000 == 0xFFFF) {
                fn_80163DC8(*(void**)(s + 0xBC), s);
                return;
            }
        }
        unsigned lim;
        if (f4) lim = 0xFFFFFFFF; else lim = *(unsigned short*)(s + 0x3C);
        int flag = 0;
        unsigned short i;
        if (idx == 0) i = 0;
        else i = *(unsigned short*)(getDic(s) + 6);
        while (*(unsigned short*)(getDic2(s) + 4) > i) {
            b = *(char**)(s + 0xB8);
            int off = *(int*)(b + 4) + 8;
            char* c = b + off;
            off = *(int*)c;
            off += (int)c;
            c = (char*)off;
            char* p = c + 4;
            off = *(u16*)p;
            p = P(off * 8, p);
            char* t = (char*)itemAt((Dic*)(p + 4), i);
            if (!(t[4] & 8) && (unsigned char)t[0] == 0xAC) {
                int k = *(unsigned short*)(t + 2);
                int sub = (unsigned char)t[1];
                char* a;
                switch (k) {
                case 1: case 7: break;
                case 0x301:
                    switch (sub) {
                    case 0x44: a = s + 0x68; goto call1;
                    case 0x45: a = s + 0x6c; goto call1;
                    case 0x46: a = s + 0x70; goto call1;
                    case 0x49: a = s + 0x28;
                    call1:
                        fn_80168194(t, a, idx, *(unsigned short*)(s + 0xEA), lim);
                    }
                    break;
                case 0x303:
                    switch (sub) {
                    case 0x47:
                        fn_80168194(t, s + 0x74, idx, *(unsigned short*)(s + 0xEA), lim);
                        break;
                    }
                    break;
                case 0x307:
                    switch (sub) {
                    case 0x41: a = s + 0x9c; goto call2;
                    case 0x42: a = s + 0xa8; goto call2;
                    case 0x43: a = s + 0x90;
                    call2:
                        fn_80168194(t, a, idx, *(unsigned short*)(s + 0xEA), lim);
                        flag = 1;
                    }
                    break;
                default:
                    switch (k & 0xff00) {
                    case 0x300:
                        switch (sub) {
                        case 0x48: a = s + 0x7c; goto call3;
                        case 0x40: a = s + 0x4c;
                        call3:
                            fn_80168194(t, a, idx, *(unsigned short*)(s + 0xEA), lim);
                        }
                    }
                    break;
                }
            }
            i++;
        }
        if (flag) fn_80166CE8(s);
    }
}
