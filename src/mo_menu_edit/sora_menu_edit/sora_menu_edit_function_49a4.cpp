#pragma force_active on
extern "C" {
extern const float lbl_5_rodata_0[];
extern char lbl_5_data_498[];
void fn_800B6838(void*, float*);
void fn_800B672C(void*, float*, char*);
}

struct V { float x, y, z; };

struct S {
    char pad0[0x7D164];
    int mode;
    char pad1[8];
    int idx;
    char pad2[4];
    V a[36];
    V b[36];
    char pad4[0x7D500 - 0x7D328 - 36 * 12];
    float lo;
    char pad5[0x7D518 - 0x7D504];
    float h;
    float m;
    char flag;
    char pad6[3];
    float out;
    char pad7[0x7D5AC - 0x7D528];
    void* obj;
};

static inline float mul(float a, float b) { return a * b; }

extern "C" void fn_5_49A4(S* s, int arg) {
    const float* r = lbl_5_rodata_0;
    V v = s->a[s->idx];
    v.x += mul(s->b[s->idx].x, r[0x190 / 4]);
    v.y -= mul(s->b[s->idx].y, r[0x190 / 4]);
    fn_800B6838(s->obj, &v.x);
    if (arg) {
        V* p = &s->a[s->idx];
        float f31 = -p->y - p[36].y * r[0x190 / 4];
        if (s->mode == 3 && -f31 >= r[0x1C0 / 4]) f31 = r[3];
        fn_800B672C(s->obj, &v.x, lbl_5_data_498);
        V* q = &s->a[s->idx];
        float f2 = -q->y + q[36].y * r[0x190 / 4] - r[7] * v.y;
        if (f2 > s->m) f2 = s->m;
        if (f31 < s->lo) {
            s->out = f31;
            s->flag = 1;
        } else if (f2 > s->lo + s->h) {
            s->flag = 1;
            s->out = f2 - s->h;
        }
    }
}
