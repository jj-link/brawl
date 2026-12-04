#include <types.h>
#pragma force_active on

extern const f32 lbl_805A3D98;

typedef struct {
    u32 header;
    f32 weight;
    f32 x;
    f32 y;
    f32 value;
    f32 xOffset;
    f32 yOffset;
} Packet;

typedef struct {
    f32 *values;
    void *reserved;
    Packet *packets;
} Stream;

void fn_80288AAC(f32 *input, f32 * __restrict scale, Stream *stream)
{
    f32 xyScale;
    f32 valueScale;
    Packet *packet;
    f32 *values;
    f32 *nextValues;

    xyScale = scale[1];
    values = stream->values;
    packet = stream->packets;
    nextValues = values + 8;
    packet->x = input[2] * xyScale;
    packet->y = input[3] * xyScale;
    packet->value = input[1];
    packet->xOffset = input[4];
    packet->yOffset = input[5];
    packet->weight = lbl_805A3D98;
    packet->header = 0x050A001C;
    valueScale = scale[2];
    values[7] = input[0] * valueScale;
    stream->values = nextValues;
    stream->packets = packet + 1;
}
