#include <types.h>

#pragma force_active on
#pragma fp_contract on

extern "C" int __cntlzw(unsigned int);

struct TimerEntry {
    char* name;
    unsigned int time;
    unsigned int unused;
};

struct Timer {
    unsigned int unused0;
    TimerEntry* current;
    unsigned int unused8;
    TimerEntry* end;
};

struct Vec4 {
    float v[4];
    float& operator()(int i) { return v[i]; }
    void setZero(float z) { v[3] = z; v[2] = z; v[1] = z; v[0] = z; }
};

struct Masks {
    int v[3];
};

struct Box {
    float pad[3];
    float r;
    float c[4];
};

struct Ray {
    float a[4];
    float b[4];
};

struct Out {
    float x, y, z, w;
    float t;
    int pad14;
    int arr[8];
    int n;
};

extern Timer lbl_80532448;
extern const char lbl_8041037C[];
extern const Masks lbl_80410370;
extern const float lbl_805A4058;
extern const float lbl_805A405C;
extern const float lbl_805A4060;

#define record(offset) { \
    Timer* _t = &lbl_80532448; \
    signed char _c = (signed char)(((unsigned int)_t->end << \
        __cntlzw((unsigned int)_t->end ^ (unsigned int)_t->current)) >> 31); \
    if (((unsigned int)(-_c | _c) >> 31) != 0) { \
        TimerEntry* _e = _t->current; \
        _e->name = (char*)lbl_8041037C + (offset); \
        register u32 _tb; \
        asm { mftb _tb } \
        _e->time = _tb; \
        _t->current = _e + 1; \
    } \
}

extern "C" u32 fn_802CE094(Box* box, Ray* ray, Out* out)
{
    record(9);

    __attribute__((aligned(16))) float neg[4], hi[4], lo[4];
    Masks mask;
    __attribute__((aligned(16))) Vec4 hitv;
    float* hit = hitv.v;
    float maxEnter, minExit, s;
    int i;
    float r = box->r;
    lo[0] = r; lo[1] = r; lo[2] = r; lo[3] = r;
    hi[0] = box->c[0] + r;
    hi[1] = box->c[1] + r;
    hi[2] = box->c[2] + r;
    hi[3] = box->c[3] + r;
    neg[0] = -hi[0]; neg[1] = -hi[1];
    neg[2] = -hi[2]; neg[3] = -hi[3];

    unsigned int m1 = (((hi[0] <= ray->a[0]) << 3) |
                       ((hi[1] <= ray->a[1]) << 2) |
                       ((hi[2] <= ray->a[2]) << 1) |
                       (hi[3] <= ray->a[3])) & 14;
    unsigned int m2 = (((ray->a[0] <= neg[0]) << 3) |
                       ((ray->a[1] <= neg[1]) << 2) |
                       ((ray->a[2] <= neg[2]) << 1) |
                       (ray->a[3] <= neg[3])) & 14;
    unsigned int t3 = (((hi[0] <= ray->b[0]) << 3) |
                       ((hi[1] <= ray->b[1]) << 2) |
                       ((hi[2] <= ray->b[2]) << 1) |
                       (hi[3] <= ray->b[3]));
    unsigned int m3 = t3 & 14;
    unsigned int m4 = (((ray->b[0] <= neg[0]) << 3) |
                       ((ray->b[1] <= neg[1]) << 2) |
                       ((ray->b[2] <= neg[2]) << 1) |
                       (ray->b[3] <= neg[3])) & 14;

    unsigned int mm;
    if (!(m1 & m3) && !(m2 & m4) && (m1 | m2)) {
        mask = lbl_80410370;
        maxEnter = lbl_805A4058;
        minExit = out->t;
        s = lbl_805A405C;

        float* normal = hit;
        unsigned int ma = m1;
        unsigned int both = m1 | m3;

        for (int pass = 1; pass >= 0; pass--) {
            for (i = 2; i >= 0; i--) {
                mm = (unsigned int)mask.v[i];
                if (both & mm) {
                    float extent = (*(Vec4*)neg)(i);
                    float da = s * (*(Vec4*)ray->a)(i) + extent;
                    float db = s * (*(Vec4*)ray->b)(i) + extent;
                    float t = da / (da - db);

                    if (ma & mm) {
                        if (t >= maxEnter) {
                            maxEnter = t;
                            hitv.setZero(lbl_805A4058);
                            hitv(i) = s;
                        }
                    } else {
                        minExit = minExit < t ? minExit : t;
                    }

                    if (minExit < maxEnter) {
                        record(0x11);
                        return 0;
                    }
                }
            }
            s = lbl_805A4060;
            ma = m2;
            both = m2 | m4;
        }

        out->x = hit[0];
        out->y = hit[1];
        out->z = hit[2];
        out->w = hit[3];
        out->t = maxEnter;
        out->arr[out->n] = -1;
        record(0x11);
        return 0x01000000;
    }

    record(0x11);
    return 0;
}
