#include <types.h>
#include <revolution/OS/OSFastCast.h>

#pragma force_active on
#pragma fp_contract on

extern "C" {
void fn_801629AC(void*, float, float, float);
float fn_80194140(void*, float);
float fn_8019426C(void*, float);
float fn_801943DC(void*, float);
extern const float lbl_805A31F0;
extern const float lbl_805A3200;
}

union Word {
    float f;
    int i;
};

struct ByteData {
    float scale;
    float offset;
    u8 data[1];
};

struct ShortData {
    float scale;
    float offset;
    u16 data[1];
};

static inline float sampleByte(const ByteData* data, u16 end, float frame) {
    u16 index;
    index = __OSf32tou16(frame);
    if (frame <= lbl_805A31F0)
        return data->scale * data->data[0] + data->offset;
    if (end <= index)
        return data->scale * data->data[end] + data->offset;
    float fraction = frame - (float)index;
    float value = data->scale * data->data[index] + data->offset;
    if (lbl_805A31F0 == fraction)
        return value;
    return value + fraction *
        ((data->scale * data->data[(u16)(index + 1)] + data->offset) - value);
}

static inline float sampleShort(const ShortData* data, u16 end, float frame) {
    u16 index = __OSf32tou16(frame);
    if (frame <= lbl_805A31F0)
        return data->scale * data->data[0] + data->offset;
    if (end <= index)
        return data->scale * data->data[end] + data->offset;
    float fraction = frame - (float)index;
    float value = data->scale * data->data[index] + data->offset;
    if (lbl_805A31F0 == fraction)
        return value;
    return value + fraction *
        ((data->scale * data->data[(u16)(index + 1)] + data->offset) - value);
}

static inline float sampleFloat(const float* data, u16 end, float frame) {
    u16 index = __OSf32tou16(frame);
    if (frame <= lbl_805A31F0)
        return data[0];
    if (end <= index)
        return data[end];
    float fraction = frame - (float)index;
    float value = data[index];
    if (lbl_805A31F0 == fraction)
        return value;
    return value + fraction * (data[(u16)(index + 1)] - value);
}

extern "C" const Word* fn_8019459C(
    void* matrix, float* out, const u16* end, const char* base,
    const Word* p, float frame
) {
    const Word* q;
    float x, y, z;
    unsigned int flags;
    const float sampleFrame = frame;

    flags = *(const unsigned int*)(base + 4);
    switch (flags & 0x38000000) {
    case 0:
        x = (p++)->f;
        y = (p++)->f;
        z = (p++)->f;
        break;

    case 0x08000000:
        q = p++;
        x = flags & 0x10000 ? q->f :
            fn_801943DC((void*)(q->i + (int)base), frame);
        q = p++;
        y = flags & 0x20000 ? q->f :
            fn_801943DC((void*)(q->i + (int)base), frame);
        q = p++;
        z = flags & 0x40000 ? q->f :
            fn_801943DC((void*)(q->i + (int)base), frame);
        break;

    case 0x10000000:
        q = p++;
        x = flags & 0x10000 ? q->f :
            fn_8019426C((void*)(q->i + (int)base), frame);
        q = p++;
        y = flags & 0x20000 ? q->f :
            fn_8019426C((void*)(q->i + (int)base), frame);
        q = p++;
        z = flags & 0x40000 ? q->f :
            fn_8019426C((void*)(q->i + (int)base), frame);
        break;

    case 0x18000000:
        q = p++;
        x = flags & 0x10000 ? q->f :
            fn_80194140((void*)(q->i + (int)base), frame);
        q = p++;
        y = flags & 0x20000 ? q->f :
            fn_80194140((void*)(q->i + (int)base), frame);
        q = p++;
        z = flags & 0x40000 ? q->f :
            fn_80194140((void*)(q->i + (int)base), frame);
        break;

    case 0x20000000: {
        u16 length = *end;
        q = p++;
        x = flags & 0x10000 ? q->f :
            sampleByte((const ByteData*)(q->i + (int)base), length, z);
        q = p++;
        y = flags & 0x20000 ? q->f :
            sampleByte((const ByteData*)(q->i + (int)base), length, frame);
        q = p++;
        z = flags & 0x40000 ? q->f :
            sampleByte((const ByteData*)(q->i + (int)base), length, frame);
        break;
    }

    case 0x28000000: {
        u16 length = *end;
        q = p++;
        x = flags & 0x10000 ? q->f :
            sampleShort((const ShortData*)(q->i + (int)base), length, z);
        q = p++;
        y = flags & 0x20000 ? q->f :
            sampleShort((const ShortData*)(q->i + (int)base), length, frame);
        q = p++;
        z = flags & 0x40000 ? q->f :
            sampleShort((const ShortData*)(q->i + (int)base), length, frame);
        break;
    }

    case 0x30000000: {
        int length = *end;
        q = p++;
        x = flags & 0x10000 ? q->f :
            sampleFloat((const float*)(q->i + (int)base), length, z);
        q = p++;
        y = flags & 0x20000 ? q->f :
            sampleFloat((const float*)(q->i + (int)base), length, frame);
        q = p++;
        z = flags & 0x40000 ? q->f :
            sampleFloat((const float*)(q->i + (int)base), length, frame);
        break;
    }

    default:
        x = lbl_805A31F0;
        y = x;
        z = x;
        break;
    }

    fn_801629AC(
        matrix, lbl_805A3200 * x, lbl_805A3200 * y, lbl_805A3200 * z
    );
    out[0] = x;
    out[1] = y;
    out[2] = z;
    return p;
}
