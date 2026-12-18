#pragma force_active on
#pragma fp_contract on

struct Entry {
    unsigned char k0;
    unsigned char k1;
    unsigned short id;
    unsigned int data;
};

struct Header {
    unsigned char lo;
    unsigned char hi;
    unsigned char count;
    unsigned char pad;
    Entry entries[255];
};

struct Obj {
    char pad[0x110];
    float f110;
    float f114;
    float f118;
};

struct Out {
    float a[8];
    unsigned short id;
    char pad[0xE];
};

class Callback {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(unsigned short);
};

extern "C" int fn_80315D80(Obj*, Entry*, float*);
extern "C" int fn_80315E50(Obj*, Entry*, float*);
extern "C" int fn_80316200(Obj*, Entry*, float*);
extern "C" int fn_803166C0(Obj*, Entry*, float*);
extern "C" int fn_80316A44(Obj*, Entry*, float*);
extern "C" int fn_80316ED8(Obj*, Entry*, float*);
extern "C" void fn_80315780(Header*);

inline void copy_words(unsigned int* dst, unsigned int* src, int half) {
    for (; half >= 0; --half)
        *dst++ = *src++;
}

inline void copy_words(unsigned int* src, int half, unsigned int* dst) {
    for (; half >= 0; --half)
        *dst++ = *src++;
}

inline void copy_words(int half, unsigned int* dst, unsigned int* src) {
    for (; half >= 0; --half)
        *dst++ = *src++;
}

inline void copy_words(unsigned int* src, unsigned int* dst, int half, bool) {
    for (; half >= 0; --half)
        *dst++ = *src++;
}

inline void copy_words(int half, unsigned int* src, unsigned int* dst, bool) {
    for (; half >= 0; --half)
        *dst++ = *src++;
}

inline void copy_words(unsigned int* dst, int half, unsigned int* src, bool) {
    for (; half >= 0; --half)
        *dst++ = *src++;
}

inline void copy_words(Header* h, int cur, int orig) {
    int half = (h->lo + h->hi - 1) >> 1;
    unsigned int* dst = (unsigned int*)&h->entries[cur];
    unsigned int* src = (unsigned int*)&h->entries[orig];
    for (; half >= 0; --half)
        *dst++ = *src++;
}

inline void copy_words(Header* h, unsigned int* dst, unsigned int* src) {
    int half = (h->lo + h->hi - 1) >> 1;
    for (; half >= 0; --half)
        *dst++ = *src++;
}

inline void copy_words(int sum, Header* h, int cur, int orig) {
    unsigned int* dst = (unsigned int*)&h->entries[cur];
    unsigned int* src = (unsigned int*)&h->entries[orig];
    for (int half = (sum - 1) >> 1; half >= 0; --half)
        *dst++ = *src++;
}

extern "C" void fn_80315A84(Header* h, Obj* obj, int index, Out** output, Callback* callback)
{
    float buf[12] __attribute__((aligned(16)));
    int orig = h->count;
    int idx = index;
    Out** out = output;
    Out* o;
    Entry* e;
    Callback* cb = callback;

    while (idx < h->count) {
        e = &h->entries[idx];
        o = *out;
        int var = 1;
        switch (e->k1 + e->k0 * 4) {
        case 0:
            var = 1;
            break;
        case 5:
            var = fn_80315D80(obj, e, buf);
            break;
        case 6:
            var = fn_80315E50(obj, e, buf);
            break;
        case 7:
            var = fn_80316200(obj, e, buf);
            break;
        case 9:
            var = fn_803166C0(obj, e, buf);
            break;
        case 10:
            var = fn_80316A44(obj, e, buf);
            break;
        case 13:
            var = fn_80316ED8(obj, e, buf);
            break;
        default:
            var = 1;
            break;
        }

        float t, neg;
        if (var == 0 && (t = buf[10] * buf[6] + (buf[8] * buf[4] + buf[9] * buf[5]) - obj->f114, neg = -t, t -= obj->f110, t < obj->f118)) {
            o->a[0] = neg * buf[8] + buf[0];
            o->a[1] = neg * buf[9] + buf[1];
            o->a[2] = neg * buf[10] + buf[2];
            o->a[3] = neg * buf[11] + buf[3];
            o->a[4] = buf[8];
            o->a[5] = buf[9];
            o->a[6] = buf[10];
            o->a[7] = t;
            o->id = e->id;
            (*out)++;
        } else {
            if (e->id != 0xFFFF) {
                cb->slot4(e->id);
            }
            idx--;
            unsigned char nc = h->count - 1;
            h->count = nc;
            *e = h->entries[nc];
        }
        idx++;
    }

    if (orig > h->count) {
        char* dstBase = (char*)h + h->count * 8;
        char* srcBase = (char*)h + orig * 8;
        int total = h->lo + h->hi;
        int half = (total - 1) >> 1;
        unsigned int* src = (unsigned int*)(srcBase + 4);
        unsigned int* dst = (unsigned int*)(dstBase + 4);
        for (; half >= 0; --half)
            *dst++ = *src++;
        fn_80315780(h);
    }
}
