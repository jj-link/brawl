#pragma force_active on
#pragma fp_contract on
#pragma opt_common_subs off
#pragma opt_strength_reduction off

extern "C" {

extern const float lbl_805A3E00;
extern const float lbl_805A3E0C;

static inline float selectMax(float a, float b)
{
    return a > b ? a : b;
}

struct Vec8 {
    float f[8];
} __attribute__((aligned(16)));

void fn_802843A8(float* out, const void* matrix, const float* in);

struct Self {
    char pad0[4];
    int count;
    char pad1[0x18];
    unsigned char* p20;
    unsigned char* flags;
    unsigned char* v;
};

void fn_80293088(const Self* self, int* outIdx, int* outSub, float* outT, const void*)
{
    Vec8 D;
    Vec8 A;
    float* d4;
    float* vb;
    int bestIdx, bestSub, i;
    float best = lbl_805A3E00;
    i = self->count - 1;
    D.f[3] = best;
    unsigned char* values = self->v;
    D.f[2] = best;
    D.f[1] = best;
    D.f[0] = best;
    vb = (float*)(values + 0x20);
    d4 = D.f + 4;
    bestIdx = -1;
    bestSub = -1;
    D.f[7] = best;
    D.f[4] = D.f[5] = D.f[6] = best;
    float* vv;
    float t, score;
    unsigned char* e;
    for (; i >= 0; --i) {
        fn_802843A8(A.f, self->p20 + i * 0x3c0 + 0x180, D.f);
        float first = vb[i * 8];
        vv = vb + i * 8;
        D.f[0] = first - A.f[0];
        D.f[1] = vv[1] - A.f[1];
        D.f[2] = vv[2] - A.f[2];
        D.f[3] = vv[3] - A.f[3];
        D.f[4] = vv[4] - A.f[4];
        D.f[5] = vv[5] - A.f[5];
        D.f[6] = vv[6] - A.f[6];
        D.f[7] = vv[7] - A.f[7];
        for (int j = 0; j < 3; ++j) {
            e = self->flags + i * 0x4c;
            if (!((e[0] >> (j * 2)) & 3)) {
                t = d4[j];
                float* sp = (float*)(e + j * 0x18);
                float k = lbl_805A3E0C;
                score = selectMax(t - k * sp[2], k * sp[3] + -t);
                if (score > best) {
                    best = score;
                    *outT = t;
                    bestIdx = i;
                    bestSub = j;
                }
            }
        }
    }

    if (bestIdx >= 0) {
        unsigned int val;
        int shift;
        unsigned int masked;
        int mask;
        int offset;
        unsigned char* flags;
        unsigned char* address = self->flags + bestIdx * 0x4c;
        address += bestSub * 0x18;
        float bound = ((float*)address)[2];
        val = *outT > bound ? 1 : 3;
        flags = self->flags;
        offset = bestIdx * 0x4c;
        shift = bestSub * 2;
        mask = 3 << shift;
        masked = val & 3;
        mask = ~mask;
        val = flags[offset];
        mask = (unsigned char)mask;
        shift = masked << shift;
        val &= mask;
        flags[offset] = val | (unsigned char)shift;
        *outIdx = bestIdx;
        *outSub = bestSub;
    }
}

}
