#pragma force_active on
#include <types.h>

/* CodeWarrior checker result: 98.2% match, with 42 differing lines. */

typedef struct BitCount {
    s32 reserved[5];
    s32 bits;
} BitCount;

typedef struct HuffmanTables {
    s32 dcLimit;
    s32 reserved04;
    s32 *dcLengths;
    s32 acLimit;
    s32 *reserved10;
    s32 *acLengths;
} HuffmanTables;

typedef struct BlockEncoder {
    s32 reserved00[2];
    s32 previousDC;
    s32 reserved0C;
    HuffmanTables *huffman;
    s32 *quantization;
    s32 *scan;
    BitCount *output;
} BlockEncoder;

s32 fn_8026CE80(s32 *block, BlockEncoder *encoder)
{
    HuffmanTables *huffman;
    s32 i;
    s32 run;
    s32 *quantization;
    s32 *scan;
    s32 coefficient;
    s32 dc;
    s32 total;
    s32 dcBits;
    s32 index;
    s32 bits;
    s32 factor;
    s32 ac;

    quantization = encoder->quantization;
    huffman = encoder->huffman;
    scan = encoder->scan + 1;
    coefficient = block[0];

    if (coefficient < 0) {
        factor = quantization[0];
        coefficient = -coefficient;
        dc = -((factor * coefficient + 0x8000) >> 16);
    } else {
        dc = (quantization[0] * coefficient + 0x8000) >> 16;
    }

    dcBits = 0;
    total = dc - encoder->previousDC;
    encoder->previousDC = dc;
    total = (total < 0) ? -total : total;
    while (total > 0) {
        total >>= 1;
        ++dcBits;
    }
    if (dcBits >= huffman->dcLimit) {
        return -2;
    }

    run = 0;
    i = 1;
    total = huffman->dcLengths[dcBits];
    total += dcBits;
    for (; i < 64; ++i) {
        index = *scan++;
        bits = block[index];
        factor = quantization[index];
        if (bits <= 0) {
            ac = -((-bits * factor + 0x8000) >> 16);
        } else {
            ac = (bits * factor + 0x8000) >> 16;
        }
        if (ac == 0) {
            ++run;
            continue;
        }

        while (run > 15) {
            total += huffman->acLengths[240];
            run -= 16;
        }
        if (ac < 0) {
            ac = (s32)(0U - (u32)ac);
        }
        bits = 0;
        do {
            ++bits;
        } while ((ac >> bits) != 0);
        if (bits >= huffman->acLimit) {
            return -2;
        }

        total = huffman->acLengths[(run << 4) + bits] + (bits + total);
        run = 0;
    }

    if (run > 0) {
        total += huffman->acLengths[0];
    }
    encoder->output->bits = encoder->output->bits + total;
    return 0;
}
