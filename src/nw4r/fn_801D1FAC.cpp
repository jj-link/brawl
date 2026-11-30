#pragma force_active on
extern float lbl_805A3640;
extern const float lbl_805A3644;
extern float lbl_805A3650;
extern float lbl_805A3660;
extern float lbl_805A3668;
extern float lbl_805A366C;
extern const float lbl_805A3670;

extern "C" {
void* fn_801B77F8();
int fn_801B802C(void*);
void fn_801D1E0C(void*, float, float, float*, float*);
float fn_801D33E8(float);
float fn_801D3440(int*, float);
float fn_801D3520(int*, float);
}

struct Entry801D1FAC {
    char pad00[0x34];
    float x;
    float y;
    float z;
};

struct Object801D1FAC {
    char pad00[0x9c];
    int count;
    char padA0[0x18];
    float x;
    float y;
    char padC0[4];
    unsigned int flags;
    float level;
    float a;
    float b;
    float c;
    float d;
    float levels[4];
    float gains[4];
    float other[4];
    char pad10C[0x10];
    int mode;
    unsigned int curve;
};

struct Curve801D1FAC {
    int type;
    unsigned char first;
    unsigned char second;
};

#define CONVERT_VALUE(v) \
    ((unsigned int)(lbl_805A3670 * (v)) < 0xffffU \
        ? (unsigned int)(lbl_805A3670 * (v)) : 0xffffU)

#define ENTRY801D1FAC \
    (reinterpret_cast<Entry801D1FAC*>( \
        reinterpret_cast<char*>(self) + index * 0x1c))

#define CURVE801D1FAC reinterpret_cast<int*>(&curve)

extern "C" void fn_801D1FAC(
    Object801D1FAC* self, int side, int index,
    unsigned short* output, unsigned short* secondary)
{
    float channels[4];
    float otherChannels[4];
    float level = lbl_805A3644;
    float a = lbl_805A3644;
    float b = lbl_805A3644;
    float c = lbl_805A3644;
    float d = lbl_805A3644;
    unsigned int flags = self->flags;

    if (flags & 1) {
        level = self->level;
        a = self->a;
        float value = self->b + ENTRY801D1FAC->z;
        b = value > lbl_805A3640 ? lbl_805A3640 :
            (value < d ? d : value);
        c = self->c;
        d = self->d;
    }

    float baseA = level * a;
    float baseB = level * b;
    float baseC = level * c;
    float baseD = level * d;

    for (int i = 0; i < 4; ++i) {
        float l = lbl_805A3644;
        float g = l;
        float o = l;
        if (flags & (2 << i)) {
            l = self->levels[i];
            g = self->gains[i];
            o = self->other[i];
        }
        channels[i] = l * g;
        otherChannels[i] = l * o;
    }

    Curve801D1FAC curve;
    curve.type = 0;
    curve.first = 0;
    curve.second = 0;
    switch (self->curve) {
    case 0: curve.type = 0; break;
    case 1: curve.type = 0; curve.first = 1; break;
    case 2: curve.type = 0; curve.first = 1; curve.second = 1; break;
    case 3: curve.type = 1; break;
    case 4: curve.type = 1; curve.first = 1; break;
    case 5: curve.type = 1; curve.first = 1; curve.second = 1; break;
    case 6: curve.type = 2; break;
    case 7: curve.type = 2; curve.first = 1; break;
    case 8: curve.type = 2; curve.first = 1; curve.second = 1; break;
    default: curve.type = 0; break;
    }

    float left;
    float right;
    float average;
    float upper;
    float lower;

    if (self->count > 1 && self->mode == 1) {
        float x = self->x + ENTRY801D1FAC->x;
        float y = self->y + ENTRY801D1FAC->y;
        if (side == 0) {
            left = fn_801D3440(CURVE801D1FAC, x);
            right = lbl_805A3644;
        } else if (side == 1) {
            left = lbl_805A3644;
            right = fn_801D3440(CURVE801D1FAC, -x);
        }
        upper = fn_801D3520(CURVE801D1FAC, y);
        lower = fn_801D3520(CURVE801D1FAC, lbl_805A3660 - y);
    } else {
        float offset = lbl_805A3644;
        if (self->count == 2) {
            if (side == 0)
                offset = lbl_805A3668;
            if (side == 1)
                offset = lbl_805A3640;
        }

        float x;
        float y;
        switch (fn_801B802C(fn_801B77F8())) {
        case 0:
        case 1:
            goto fallback;
        case 2:
            fn_801D1E0C(self,
                        self->x + offset + ENTRY801D1FAC->x,
                        self->y + ENTRY801D1FAC->y, &x, &y);
            break;
        case 3:
            goto fallback;
        default:
        fallback:
            x = self->x + offset + ENTRY801D1FAC->x;
            y = self->y + ENTRY801D1FAC->y;
            break;
        }
        left = fn_801D3440(CURVE801D1FAC, x);
        right = fn_801D3440(CURVE801D1FAC, -x);
        upper = fn_801D3520(CURVE801D1FAC, y);
        lower = fn_801D3520(CURVE801D1FAC, lbl_805A3660 - y);
    }

    float center = fn_801D33E8(lbl_805A366C);
    average = lbl_805A3650 * (left + right);
    float aLeft, aRight;
    float bLeft, bRight;
    float cLeft, cRight;
    float s0[1];
    float s1[1];
    float s2[1];
    float s3[1];
    float s4[1];
    float s5[1];

    switch (fn_801B802C(fn_801B77F8())) {
    case 0:
        aLeft = baseA * left;
        aRight = baseA * right;
        s0[0] = lbl_805A3644;
        bLeft = baseB * left;
        bRight = baseB * right;
        s1[0] = lbl_805A3644;
        cLeft = baseC * left;
        cRight = baseC * right;
        s2[0] = lbl_805A3644;
        s3[0] = baseD * left;
        s4[0] = baseD * right;
        s5[0] = lbl_805A3644;
        break;
    case 3:
        aLeft = baseA * average;
        aRight = aLeft;
        s0[0] = lbl_805A3644;
        bLeft = baseB * average;
        bRight = bLeft;
        s1[0] = lbl_805A3644;
        cLeft = baseC * average;
        cRight = cLeft;
        s2[0] = lbl_805A3644;
        s3[0] = baseD * average;
        s4[0] = s3[0];
        s5[0] = lbl_805A3644;
        break;
    case 1: {
        float l = left * upper;
        float r = right * upper;
        float t = center * lower;
        aLeft = baseA * l;
        aRight = baseA * r;
        s0[0] = baseA * t;
        bLeft = baseB * l;
        bRight = baseB * r;
        s1[0] = baseB * t;
        cLeft = baseC * l;
        cRight = baseC * r;
        s2[0] = baseC * t;
        s3[0] = baseD * l;
        s4[0] = baseD * r;
        s5[0] = baseD * t;
        break;
    }
    case 2: {
        float lt = left * lower;
        float l = left * upper;
        float r = right * upper;
        float rt = right * lower;
        aLeft = baseA * l;
        aRight = baseA * r;
        s0[0] = baseA * lt;
        s3[0] = baseA * rt;
        bLeft = baseB * l;
        bRight = baseB * r;
        s1[0] = baseB * lt;
        s4[0] = baseB * rt;
        cLeft = baseC * l;
        cRight = baseC * r;
        s2[0] = baseC * lt;
        s5[0] = baseC * rt;
        break;
    }
    }

    float scaled[4];
    float scaledOther[4];
    scaled[0] = average * channels[0];
    scaledOther[0] = average * otherChannels[0];
    scaled[1] = average * channels[1];
    scaledOther[1] = average * otherChannels[1];
    scaled[2] = average * channels[2];
    scaledOther[2] = average * otherChannels[2];
    scaled[3] = average * channels[3];
    scaledOther[3] = average * otherChannels[3];

    output[0] = CONVERT_VALUE(aLeft);
    output[1] = CONVERT_VALUE(aRight);
    center = s0[0];
    output[2] = CONVERT_VALUE(center);
    output[3] = CONVERT_VALUE(bLeft);
    output[4] = CONVERT_VALUE(bRight);
    center = s1[0];
    output[5] = CONVERT_VALUE(center);
    output[6] = CONVERT_VALUE(cLeft);
    output[7] = CONVERT_VALUE(cRight);
    center = s2[0];
    output[8] = CONVERT_VALUE(center);
    center = s3[0];
    output[9] = CONVERT_VALUE(center);
    center = s4[0];
    output[10] = CONVERT_VALUE(center);
    center = s5[0];
    output[11] = CONVERT_VALUE(center);
    secondary[0] = CONVERT_VALUE(scaled[0]);
    secondary[1] = 0;
    center = scaled[1];
    secondary[2] = CONVERT_VALUE(center);
    secondary[3] = 0;
    center = scaled[2];
    secondary[4] = CONVERT_VALUE(center);
    secondary[5] = 0;
    center = scaled[3];
    secondary[6] = CONVERT_VALUE(center);
    secondary[7] = 0;
}
