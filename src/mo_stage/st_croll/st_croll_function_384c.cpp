#include <types.h>
#include <gf/gf_camera.h>
#include <snd/snd_system.h>
#include <ef/ef_screen.h>
#include <mt/mt_prng.h>
#include <nw4r/math/math_types.h>
#include <stdlib.h>
#pragma force_active on

extern "C" {
extern const float lbl_90_rodata_0;
extern const float lbl_90_rodata_4;
extern const float lbl_90_rodata_C;
extern const float lbl_90_rodata_10;
extern const float lbl_90_rodata_1C;
extern const float lbl_90_rodata_24;
extern const float lbl_90_rodata_38;
extern const float lbl_90_rodata_3C;
extern const float lbl_90_rodata_60;
extern const float lbl_90_rodata_6C;
extern const float lbl_90_rodata_70;
extern const float lbl_90_rodata_74;
extern const float lbl_90_rodata_78;
extern const float lbl_90_rodata_7C;
extern const float lbl_90_rodata_C4;
extern const float lbl_90_rodata_C8;
extern const float lbl_90_rodata_CC;
extern const float lbl_90_rodata_D0;
extern const float lbl_90_rodata_D4;
extern const float lbl_90_rodata_D8;
extern const float lbl_90_rodata_DC;
extern const float lbl_90_rodata_E0;
extern const float lbl_90_rodata_E4;
extern const float lbl_90_rodata_E8;
extern const float lbl_90_rodata_EC;
extern const float lbl_90_data_2678[];

extern void* g_GameGlobal;
extern void* lbl_805A01D8;

void fn_801EC8DC(const float (*)[4], float (*)[4], float, float, float);
void fn_27_279FC8(void*, const float (*)[4], int);
double fn_8040036C(double);
double fn_804005AC(double);
void fn_800790FC(void*, int);
}

struct CrollDigitImage {
    int words[8];
};

struct CrollDigitExtra {
    int words[3];
};

struct CrollDigitImageU {
    unsigned int words[8];
};

struct CrollDigitExtraU {
    unsigned int words[3];
};

struct CrollDigitImageTarget {
    unsigned int unused;
    CrollDigitImage image;
};

struct CrollDigitExtraTarget {
    unsigned int unused;
    CrollDigitExtra extra;
};

struct CrollParticle {
    float age;
    float lifetime;
    nw4r::math::VEC3 position;
    float angle;
    float phase;
    float velocityX;
    float velocityY;
    float velocityZ;
    float angularVelocity;
    float scale;
    float kind;
};

struct CrollParticlePool {
    unsigned int bits[16];
    CrollParticle particles[512];
    int count;
};

struct CrollResult {
    void* object;
    unsigned int flags;
    int value8;
    int valueC;
    int baseValue;
    int total;
    unsigned int state;
    float time;
    int count;
    CrollDigitImage images[12];
    CrollDigitExtra extras[12];
    CrollDigitImageTarget* imageTargets[10];
    CrollDigitExtraTarget* extraTargets[10];
    CrollParticlePool pool;
    char pad6AC8[0x2c];
    unsigned char fillHandle;
};

struct CrollInput {
    char pad[0x0c];
    unsigned int buttons;
};

struct CrollGlobal {
    char pad[8];
    void* settings;
};

static inline void setDigits(CrollResult* self, const int* digits)
{
    for (int i = 0; i < 10; ++i) {
        CrollDigitExtraTarget* extra = self->extraTargets[i];
        CrollDigitImageTarget* image = self->imageTargets[i];
        if (image && extra) {
            image->image = self->images[digits[i]];
            extra->extra = self->extras[digits[i]];
        }
    }
}

static inline void setDigitsU(CrollResult* self, const int* digits)
{
    for (int i = 0; i < 10; ++i) {
        CrollDigitExtraTarget* extra = self->extraTargets[i];
        CrollDigitImageTarget* image = self->imageTargets[i];
        if (image && extra) {
            *(CrollDigitImageU*)&image->image = *(CrollDigitImageU*)&self->images[digits[i]];
            *(CrollDigitExtraU*)&extra->extra = *(CrollDigitExtraU*)&self->extras[digits[i]];
        }
    }
}

static inline void makeDigits(CrollResult* self, int* digits)
{
    int b = self->value8;
    int a = self->valueC;
    int c = self->total;

    digits[0] = a >= 100 ? (a / 100) % 10 : 10;
    digits[1] = a >= 10 ? (a / 10) % 10 : 10;
    digits[2] = a >= 0 ? a % 10 : 10;
    digits[3] = b >= 100 ? (b / 100) % 10 : 10;
    digits[4] = b >= 10 ? (b / 10) % 10 : 10;
    digits[5] = b >= 0 ? b % 10 : 10;
    digits[6] = c >= 1000 ? (c / 1000) % 10 : 10;
    digits[7] = c >= 100 ? (c / 100) % 10 : 10;
    digits[8] = c >= 10 ? (c / 10) % 10 : 10;
    digits[9] = c >= 0 ? c % 10 : 10;
}

static inline void makeDigitsV(int* digits, int a, int b, int c)
{
    digits[0] = a >= 100 ? (a / 100) % 10 : 10;
    digits[1] = a >= 10 ? (a / 10) % 10 : 10;
    digits[2] = a >= 0 ? a % 10 : 10;
    digits[3] = b >= 100 ? (b / 100) % 10 : 10;
    digits[4] = b >= 10 ? (b / 10) % 10 : 10;
    digits[5] = b >= 0 ? b % 10 : 10;
    digits[6] = c >= 1000 ? (c / 1000) % 10 : 10;
    digits[7] = c >= 100 ? (c / 100) % 10 : 10;
    digits[8] = c >= 10 ? (c / 10) % 10 : 10;
    digits[9] = c >= 0 ? c % 10 : 10;
}

static inline void fillRandom(int* digits, int start)
{
    for (int i = start; i < 10; ++i)
        digits[i] = rand() % 10;
}

#define TICK_VARIANT 1
#define TICK_JOIN_(i, j) TICK_PART_##i##_##j
#define TICK_JOIN(i, j) TICK_JOIN_(i, j)
#define TICK_PART_0 TICK_JOIN(TICK_VARIANT, 0)
#define TICK_PART_1 TICK_JOIN(TICK_VARIANT, 1)
#define TICK_PART_2 TICK_JOIN(TICK_VARIANT, 2)
#define TICK_PART_3 TICK_JOIN(TICK_VARIANT, 3)
#define TICK_PART_0_0 static inline bool isTick(float time, float delta, float rate) { float t = time * rate; float dt = delta * rate; return dt + (t - (float)fn_804005AC(t)) >= lbl_90_rodata_10; }
#define TICK_PART_0_1 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  makeDigits(self, digits3);
#define TICK_PART_0_2 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  int randomCount
#define TICK_PART_0_3 if (isTick(self->time, delta, lbl_90_rodata_DC))
#define TICK_PART_1_0 static inline bool isTick(float time, float delta, float rate) { float dt = delta * rate; float t = time * rate; return dt + (t - (float)fn_804005AC(t)) >= lbl_90_rodata_10; }
#define TICK_PART_1_1 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  makeDigits(self, digits3);
#define TICK_PART_1_2 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  int randomCount
#define TICK_PART_1_3 if (isTick(self->time, delta, lbl_90_rodata_DC))
#define TICK_PART_2_0 static inline bool isTick(float time, float delta, float rate) { float t = time * rate; float dt = delta * rate; return (t - (float)fn_804005AC(t)) + dt >= lbl_90_rodata_10; }
#define TICK_PART_2_1 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  makeDigits(self, digits3);
#define TICK_PART_2_2 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  int randomCount
#define TICK_PART_2_3 if (isTick(self->time, delta, lbl_90_rodata_DC))
#define TICK_PART_3_0 static inline bool isTick(float time, float delta, float rate) { float t = time * rate; float whole = (float)fn_804005AC(t); float dt = delta * rate; return dt + (t - whole) >= lbl_90_rodata_10; }
#define TICK_PART_3_1 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  makeDigits(self, digits3);
#define TICK_PART_3_2 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  int randomCount
#define TICK_PART_3_3 if (isTick(self->time, delta, lbl_90_rodata_DC))
#define TICK_PART_4_0 static inline bool isTick(float time, float delta, float rate) { float t = time * rate; float dt = delta * rate; return (float)fn_804005AC(t) - t <= dt - lbl_90_rodata_10; }
#define TICK_PART_4_1 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  makeDigits(self, digits3);
#define TICK_PART_4_2 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  int randomCount
#define TICK_PART_4_3 if (isTick(self->time, delta, lbl_90_rodata_DC))
#define TICK_PART_5_0 static inline bool isTick(float time, float delta, float rate) { float tt[2] = {delta * rate, time * rate}; return tt[0] + (tt[1] - (float)fn_804005AC(tt[1])) >= lbl_90_rodata_10; }
#define TICK_PART_5_1 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  makeDigits(self, digits3);
#define TICK_PART_5_2 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  int randomCount
#define TICK_PART_5_3 if (isTick(self->time, delta, lbl_90_rodata_DC))
#define TICK_PART_6_0 static inline bool isTick(float time, float delta, float rate) { float tt[2] = {time * rate, delta * rate}; return tt[1] + (tt[0] - (float)fn_804005AC(tt[0])) >= lbl_90_rodata_10; }
#define TICK_PART_6_1 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  makeDigits(self, digits3);
#define TICK_PART_6_2 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  int randomCount
#define TICK_PART_6_3 if (isTick(self->time, delta, lbl_90_rodata_DC))
#define TICK_PART_7_0 static inline bool isTick(float delta, float time, float rate) { float t = time * rate; float dt = delta * rate; return dt + (t - (float)fn_804005AC(t)) >= lbl_90_rodata_10; }
#define TICK_PART_7_1 if (isTick(delta, self->time, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  makeDigits(self, digits3);
#define TICK_PART_7_2 if (isTick(delta, self->time, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  int randomCount
#define TICK_PART_7_3 if (isTick(delta, self->time, lbl_90_rodata_DC))
#define TICK_PART_8_0 static inline bool isTick(float rate, float delta, float time) { float t = time * rate; float dt = delta * rate; return dt + (t - (float)fn_804005AC(t)) >= lbl_90_rodata_10; }
#define TICK_PART_8_1 if (isTick(lbl_90_rodata_C, delta, self->time)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  makeDigits(self, digits3);
#define TICK_PART_8_2 if (isTick(lbl_90_rodata_C, delta, self->time)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  int randomCount
#define TICK_PART_8_3 if (isTick(lbl_90_rodata_DC, delta, self->time))
#define TICK_PART_9_0 static inline bool isTick(float t, float dt) { return dt + (t - (float)fn_804005AC(t)) >= lbl_90_rodata_10; }
#define TICK_PART_9_1 if (isTick(self->time * lbl_90_rodata_C, delta * lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  makeDigits(self, digits3);
#define TICK_PART_9_2 if (isTick(self->time * lbl_90_rodata_C, delta * lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  int randomCount
#define TICK_PART_9_3 if (isTick(self->time * lbl_90_rodata_DC, delta * lbl_90_rodata_DC))
#define TICK_PART_10_0 static inline bool isTick(float dt, float t) { return dt + (t - (float)fn_804005AC(t)) >= lbl_90_rodata_10; }
#define TICK_PART_10_1 if (isTick(delta * lbl_90_rodata_C, self->time * lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  makeDigits(self, digits3);
#define TICK_PART_10_2 if (isTick(delta * lbl_90_rodata_C, self->time * lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  int randomCount
#define TICK_PART_10_3 if (isTick(delta * lbl_90_rodata_DC, self->time * lbl_90_rodata_DC))
#define TICK_PART_11_0 static inline bool isTickScaled(float t, float dt) { return dt + (t - (float)fn_804005AC(t)) >= lbl_90_rodata_10; }  static inline bool isTick(float time, float delta, float rate) { return isTickScaled(time * rate, delta * rate); }
#define TICK_PART_11_1 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  makeDigits(self, digits3);
#define TICK_PART_11_2 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  int randomCount
#define TICK_PART_11_3 if (isTick(self->time, delta, lbl_90_rodata_DC))
#define TICK_PART_12_0 static inline bool isTickScaled(float dt, float t) { return dt + (t - (float)fn_804005AC(t)) >= lbl_90_rodata_10; }  static inline bool isTick(float time, float delta, float rate) { return isTickScaled(delta * rate, time * rate); }
#define TICK_PART_12_1 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  makeDigits(self, digits3);
#define TICK_PART_12_2 if (isTick(self->time, delta, lbl_90_rodata_C)) g_sndSystem->playSE((SndID)0x25, -1, 0, 0, -1);  int randomCount
#define TICK_PART_12_3 if (isTick(self->time, delta, lbl_90_rodata_DC))
TICK_PART_0

static inline CrollParticle* allocateParticle(CrollParticlePool* pool)
{
    if (pool->count >= 512)
        return 0;

    for (int i = 0; i < 16; ++i) {
        unsigned int available = ~pool->bits[i];
        if (available) {
            for (int j = 0; j < 32 && available; ++j) {
                if (available & 1) {
                    pool->bits[i] |= 1u << j;
                    ++pool->count;
                    return pool->particles + i * 32 + j;
                }
                available >>= 1;
            }
        }
    }
    return 0;
}

#define SPAWN_LOCALS \
    float age = lbl_90_rodata_0; \
    float lifeRange = lbl_90_rodata_6C; \
    float lifeBase = lbl_90_rodata_24; \
    float half = lbl_90_rodata_C; \
    float posRange = lbl_90_rodata_38; \
    float angleRange = lbl_90_rodata_70; \
    float velRange = lbl_90_rodata_74; \
    float velY = lbl_90_rodata_60; \
    float scaleRange = lbl_90_rodata_7C; \
    float scaleBase = lbl_90_rodata_78;

#define SPAWN_INIT \
    if (particle) { \
        particle->age = lbl_90_rodata_0; \
        particle->lifetime = lbl_90_rodata_24 + lbl_90_rodata_6C * randf(); \
        particle->position = origin + nw4r::math::VEC3( \
            lbl_90_rodata_38 * (randf() - lbl_90_rodata_C), \
            lbl_90_rodata_38 * (randf() - lbl_90_rodata_C), \
            lbl_90_rodata_38 * (randf() - lbl_90_rodata_C)); \
        particle->angle = lbl_90_rodata_70 * randf(); \
        particle->phase = randf(); \
        particle->velocityX = lbl_90_rodata_74 * (randf() - lbl_90_rodata_C); \
        particle->velocityY = lbl_90_rodata_74 * (lbl_90_rodata_60 + randf()); \
        particle->velocityZ = lbl_90_rodata_74 * (randf() - lbl_90_rodata_C); \
        particle->angularVelocity = lbl_90_rodata_60 * (randf() - lbl_90_rodata_C); \
        particle->scale = lbl_90_rodata_78 + lbl_90_rodata_7C * randf(); \
        particle->kind = kind; \
    }

static inline void spawnParticleK(CrollParticlePool* pool,
                                  nw4r::math::VEC3& origin)
{
    float kind = lbl_90_rodata_E0;
    for (int k = 0; k < 1; ++k) {
        CrollParticle* particle = allocateParticle(pool);
        SPAWN_INIT
    }
}

static inline void startFade(CrollResult* self)
{
    if (!(self->flags & 2)) {
        self->flags |= 2;
        unsigned char colorBytes[4];
        unsigned int packedColor;
        colorBytes[2] = 0;
        colorBytes[1] = 0;
        colorBytes[0] = 0;
        colorBytes[3] = 255;
        packedColor = *(unsigned int*)colorBytes;
        self->fillHandle =
            (unsigned char)((unsigned int)g_efScreen->requestFill(
                lbl_90_rodata_24, 8, 0xf0, (GXColor*)&packedColor) >> 24);
    }
    if (lbl_805A01D8)
        fn_800790FC(lbl_805A01D8, 60);
    ++self->state;
}

extern "C" int fn_90_384C(CrollResult* self, CrollInput* input, float delta)
{
    float matrix[3][4];
    nw4r::math::_MTX34 sourceMatrix;
    int digits0[10];
    int digits3[10];
    int digits4[10];
    nw4r::math::VEC3 origin;
    nw4r::math::VEC3 scaled;
    nw4r::math::VEC3 sum;
    nw4r::math::VEC3 scale;
    nw4r::math::VEC3 position;

    if (!(self->flags & 1))
        return 0;

    {
        gfCameraManager* manager = gfCameraManager::getManager();
        const char* camera = reinterpret_cast<const char*>(manager);
        const nw4r::math::_MTX34* cameraMatrix =
            reinterpret_cast<const nw4r::math::_MTX34*>(camera + 0x30);
        nw4r::math::VEC3 cameraDirection;
        nw4r::math::VEC3 cameraPosition;
        const float* cp = reinterpret_cast<const float*>(camera + 0x6c);
        const float* cd = reinterpret_cast<const float*>(camera + 0x78);
        cameraPosition.x = cp[0];
        cameraPosition.y = cp[1];
        cameraPosition.z = cp[2];
        cameraDirection.x = cd[0];
        cameraDirection.y = cd[1];
        cameraDirection.z = cd[2];
        float cameraDistance = *reinterpret_cast<const float*>(camera + 0xcc);

        float factor = lbl_90_rodata_1C * cameraDistance;
        nw4r::math::VEC3Scale(&scaled, &cameraDirection, factor);
        nw4r::math::VEC3Add(&sum, &cameraPosition, &scaled);
        position.x = sum.x;
        position.y = sum.y;
        position.z = sum.z;
        sourceMatrix = *cameraMatrix;
        scale.x = lbl_90_rodata_1C;
        scale.y = lbl_90_rodata_1C;
        scale.z = lbl_90_rodata_1C;

        fn_801EC8DC(sourceMatrix.m, matrix, scale.x, scale.y, scale.z);
        matrix[0][3] = position.x;
        matrix[1][3] = position.y;
        matrix[2][3] = position.z;
        fn_27_279FC8(self->object, matrix, 1);
    }

    int finished = 0;
    self->time = self->time + delta;

    switch (self->state) {
    case 0: {
        for (int k = 0; k < 10; ++k)
            digits0[k] = 11;
        setDigits(self, digits0);
        ++self->state;
        break;
    }

    case 1:
        if (self->time >= lbl_90_rodata_C4)
            ++self->state;
        break;

    case 2:
        if (self->time >= lbl_90_rodata_C8) {
            ++self->state;
            self->count = 0;
            unsigned int difficulty = 0;
            void* settings = reinterpret_cast<CrollGlobal*>(g_GameGlobal)->settings;
            if (settings) {
                difficulty =
                    (reinterpret_cast<unsigned char*>(settings)[0x0e] >> 5) & 7;
                if (difficulty >= 5)
                    difficulty = 0;
            }
            self->total = (int)(float)fn_8040036C(
                (float)self->baseValue * lbl_90_data_2678[difficulty]);
        }
        break;

    case 3: {
                TICK_PART_1
        fillRandom(digits3, 0);
        setDigitsU(self, digits3);
        if (self->time >= lbl_90_rodata_CC)
            ++self->state;
        break;
    }

    case 4: {
                TICK_PART_2 = (int)(lbl_90_rodata_4 *
            (lbl_90_rodata_10 -
             lbl_90_rodata_D0 * (self->time - lbl_90_rodata_CC)));

        if (self->time >= lbl_90_rodata_3C) {
            randomCount = 0;
            ++self->state;
            if (self->total > 10) {
                if (self->total <= 100)
                    g_sndSystem->playSE((SndID)0x1f03, -1, 0, 0, -1);
                else if (self->total <= 299)
                    g_sndSystem->playSE((SndID)0x1f04, -1, 0, 0, -1);
                else
                    g_sndSystem->playSE((SndID)0x1f05, -1, 0, 0, -1);
            }
        }

        int c, a, b;
        b = self->value8;
        a = self->valueC;
        c = self->total;
        if (randomCount < 0) {
            for (int i = 0; i < 10; ++i)
                digits4[i] = 11;
        } else {
            makeDigitsV(digits4, a, b, c);
            if (randomCount > 10)
                randomCount = 10;
            fillRandom(digits4, 10 - randomCount);
        }
        setDigits(self, digits4);
        break;
    }

    case 5:
        if (self->count < self->total) {
            origin.x = lbl_90_rodata_0;
            origin.y = lbl_90_rodata_D4;
            origin.z = lbl_90_rodata_D8;
            if (self->total <= 10) {
                                TICK_PART_3 {
                    ++self->count;
                    g_sndSystem->playSE((SndID)0x1fc5, -1, 0, 0, -1);
                    spawnParticleK(&self->pool, origin);
                }
            } else {
                int amount = 5;
                int remaining = self->total - self->count;
                if (remaining < 5)
                    amount = remaining;
                self->count += amount;
                for (int i = 0; i < amount; ++i) {
                    origin.x = lbl_90_rodata_E4 * (float)(((i + 1) / 2) * ((i & 1) * 2 - 1));
                    spawnParticleK(&self->pool, origin);
                }
            }
        } else if (input->buttons & 0x007f1f70) {
            self->time = lbl_90_rodata_E8;
            startFade(self);
            break;
        }

        if (self->time >= lbl_90_rodata_E8)
            startFade(self);
        break;

    case 6:
        if (self->time >= lbl_90_rodata_EC)
            finished = 1;
        break;
    }

    return finished;
}
