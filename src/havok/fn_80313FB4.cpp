#pragma force_active on
#pragma fp_contract on

struct CastThresholds {
    float target;
    float cutoff;
    float minimumStep;
    float margin;
    float tolerance;
} __attribute__((aligned(16)));

struct CastWorkspace {
    char data[0x180];
} __attribute__((aligned(16)));

struct CastParams {
    char pad0[0x1c];
    float minimumStepScale;
    float minimumStep;
    char pad1[8];
    float toleranceScale;
    char pad2[4];
    float margin;
};

struct CastConfig {
    char pad0[0x10];
    float interpolationBase;
    char pad1[4];
    float timeScale;
    float stepScale;
    char pad2[8];
    CastParams* params;
};

struct CastState {
    void* bodyA;
    void* bodyB;
    CastConfig* config;
    char pad[0x54];
    char motion[0x20];
};

struct Trace {
    const char* name;
    float value;
    char payload[4];
};

namespace hkMath {
float max2f(float, float);
}

extern float lbl_805A4650;
extern float lbl_805A4660;
extern float lbl_805A4668;
extern float lbl_805A467C;
extern float lbl_805A4678;
extern float lbl_805A4674;
extern char lbl_804143E8[];

extern "C" {
unsigned int fn_802AA2B8(void*);
unsigned int fn_802AA2C8(void*);
void* fn_802AA274();
unsigned int fn_802AA280();
void* fn_802AA29C(void*);
void fn_802AA2B0(void*, void*);
void fn_802AA2C4(void*);
float fn_802A0C4C(float, float);
int fn_802A0BD8(void*);
void fn_802A0BF0(void*, int);
void fn_802915BC(void*, int);
void fn_8031577C(void*);
void fn_803144D4(unsigned int, unsigned int, void*, void*, float);
void fn_80314548(void*);
void fn_80314554(void*, unsigned int, unsigned int, unsigned int);
void fn_802DB598(void*);
float* fn_800966A4(void*, int);
void* fn_80313514(unsigned int);
void* fn_8031351C(void*);
void fn_80286110(void*, void*, float, float);
void fn_80294740(void*, void*);
void fn_803151F4(unsigned int, unsigned int, void*, void*, void*, float*, float*);
void fn_803154E4(void*, void*, unsigned int, unsigned int, void*, void*, void*);
void fn_80304A74(void*, void*, void*);
void fn_80315378(void*, void*);
void fn_803154D8(float*);
void fn_80313794(void*, void*, float*);
void fn_80314614(CastState*, void*, void*, int, void*, void*, void*, float, float, float, float);
void fn_80315738(void*, unsigned int);
void fn_8031574C(unsigned int);
}

static inline void cast(void* context, void* result, CastState* self, void* output,
                        const float& scale, const float& cutoff, const float& target) {
    int iterations;
    unsigned int dataB;
    unsigned int dataA;
    unsigned int shapeB;
    unsigned int shapeA;
    int status;
    CastParams* params = self->config->params;

    struct Locals {
        char traceEnabled;
        char pad11[3];
        char rejected[4];
        char advanced[4];
        float refinedTime;
        float rateB;
        float rateA;
        char pad28[8];
        char savedResult[16];
        CastThresholds thresholds;
        char transformB[0x40];
        char transformA[0x40];
        char refinement[8];
        unsigned int refinementHandle;
        char padEC[0x14];
        char update[16];
        float scratch[8];
        char pad130[16];
        char projectionA[16];
        float projectionB[8];
        CastWorkspace workspace;
    } __attribute__((aligned(16))) local;

    float duration, step, previous, remaining, rate, cachedDistance;
    float minRate, refineLimit, rateFactor, stepFactor, end, time, minRemaining;

    local.thresholds.cutoff = cutoff;
    local.thresholds.target = target;
    local.thresholds.tolerance = params->toleranceScale * scale;
    local.thresholds.minimumStep =
        self->config->stepScale * hkMath::max2f(params->minimumStepScale * scale, params->minimumStep);
    local.thresholds.margin = params->margin;

    CastState* state = self;
    if (local.thresholds.tolerance > lbl_805A4674 && local.thresholds.minimumStep > lbl_805A4674) {
        state = self;
    }
    shapeA = fn_802AA2C8(state->bodyA);
    shapeB = fn_802AA2C8(self->bodyB);
    dataA = fn_802AA2B8(self->bodyA);
    dataB = fn_802AA2B8(self->bodyB);
    fn_8031577C(local.refinement);
    local.refinementHandle = 0;
    fn_802915BC(local.advanced, 0);
    fn_802915BC(local.rejected, 0);
    fn_803144D4(dataA, dataB, local.projectionA, local.projectionB, self->config->timeScale);
    iterations = 0;
    fn_80314548(local.workspace.data);
    fn_80314554(local.workspace.data, shapeA, shapeB, (unsigned int)output);
    fn_802DB598(local.savedResult);

    cachedDistance = *fn_800966A4(result, 3);
    time = lbl_805A4650;
    status = 1;
    previous = time;
    end = lbl_805A4660;
    minRemaining = time;
    stepFactor = lbl_805A4668;
    minRate = time;
    rateFactor = lbl_805A467C;
    refineLimit = lbl_805A4678;

    for (;;) {
        float contactDistance;
        float distance = *fn_800966A4(result, 3);
        contactDistance = local.thresholds.target + local.thresholds.tolerance;
        unsigned char hit = (distance <= contactDistance) ? 1 : 0;
        if (hit) {
            fn_80314614(self, &local.thresholds, local.workspace.data, status,
                        local.savedResult, local.projectionA, context, previous, time, cachedDistance, distance);
            break;
        }

        remaining = end - time;
        if (remaining <= minRemaining) {
            break;
        }

        fn_803151F4(dataA, dataB, result, self->motion, local.projectionA, &local.rateA, &local.rateB);
        rate = local.rateA + local.rateB;
        float projectedDistance = *fn_800966A4(result, 3) - rate * remaining;
        if (rate <= minRate) {
            break;
        }
        if (projectedDistance > local.thresholds.cutoff) {
            break;
        }

        step = (*fn_800966A4(result, 3) - local.thresholds.cutoff) / rate;
        if (step < refineLimit) {
            if (fn_802A0BD8(local.rejected) == 0) {
                if (fn_802A0BD8(local.advanced) != 0 && rateFactor * local.rateA < local.rateB) {
                    if (local.refinementHandle == 0) {
                        fn_80315378(self, local.refinement);
                    }
                    local.projectionB[4] = time;
                    local.scratch[5] = rate;
                    fn_803154D8(&local.refinedTime);
                    fn_80313794(local.refinement, &local.thresholds, &local.refinedTime);
                    float refinedStep = local.refinedTime - time;
                    if (refinedStep < stepFactor * step) {
                        fn_802A0BF0(local.rejected, 1);
                    } else {
                        step = refinedStep;
                    }
                }
            }
        }

        if (time + step >= end) {
            break;
        }
        previous = time;
        time += hkMath::max2f(local.thresholds.minimumStep, step);
        time = fn_802A0C4C(time, end);

        fn_80294740(local.savedResult, result);
        cachedDistance = *fn_800966A4(result, 3);
        CastConfig* config = self->config;
        duration = time * config->timeScale;
        fn_802AA2C4(&local.transformA);
        fn_80286110(fn_80313514(dataA), &local.transformA, config->interpolationBase, duration);
        fn_802AA2C4(&local.transformB);
        fn_80286110(fn_80313514(dataB), &local.transformB, config->interpolationBase, duration);
        ++iterations;
        fn_803154E4(&local.transformA, &local.transformB, shapeA, shapeB, local.workspace.data,
                    result, local.scratch);
        status = *(int*)(local.workspace.data + 0x14);
        fn_802A0BF0(local.advanced, 1);
        fn_80304A74(local.update, fn_8031351C(&local.transformB), result);
    }

    if (local.refinementHandle != 0) {
        fn_8031574C(local.refinementHandle);
    }
    dataB = (unsigned int)fn_802AA274();
    unsigned int traceFlags = fn_802AA280();
    local.traceEnabled = (char)(traceFlags >> 24);
    if (fn_802A0BD8(&local.traceEnabled) != 0) {
        Trace* trace = (Trace*)fn_802AA29C((void*)dataB);
        trace->name = lbl_804143E8;
        trace->value = (float)iterations;
        fn_802AA2B0((void*)dataB, (char*)trace + 8);
    }
    fn_80315738(local.workspace.data, (unsigned int)output);
}

extern "C" void fn_80313FB4(CastState* self, void* output, void* result, void* context,
                            float scale, float cutoff, float target) {
    cast(context, result, self, output, scale, cutoff, target);
}
