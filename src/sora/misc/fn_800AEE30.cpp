#pragma force_active on

struct Entry {
    unsigned int id;
    char pad[0x18];
    unsigned long low;
    unsigned long high;
    char rest[0x40];
};

struct Context {
    Entry* entries;
    char pad[0x2ef0];
    unsigned int count;
    char pad2[0xfb0];
    unsigned char flag1;
    char pad3[7];
    unsigned char flag2;
};

inline Entry* findEntry(Context* ctx, unsigned int id) {
    if (ctx->flag1 == 0 && ctx->flag2 == 0)
        return 0;

    for (unsigned int i = 0; i < ctx->count; ++i) {
        if (id == ctx->entries[i].id)
            return &ctx->entries[i];
    }

    return 0;
}

inline bool test(Context* ctx, unsigned int id, int bit) {
    int mask;
    unsigned long value;

    if (bit < 32) {
        mask = 1 << bit;
        value = findEntry(ctx, id)->low;
    } else {
        mask = 1 << (bit - 32);
        value = findEntry(ctx, id)->high;
    }

    return (value & mask) != 0;
}

inline bool test2(Context* ctx, unsigned int id, int bit) {
    if (bit == 4)
        bit = 3;
    unsigned long value;
    int mask;
    if (bit < 32) {
        mask = 1 << bit;
        value = findEntry(ctx, id)->low;
    } else {
        mask = 1 << (bit - 32);
        value = findEntry(ctx, id)->high;
    }
    return (value & mask) != 0;
}

inline int remap(int i) {
    if (i == 4)
        return 3;
    return i;
}

inline int remap2(int i) {
    return (i != 4) ? i : 3;
}

extern "C" int fn_800AEE30(Context* ctx, unsigned int id) {
    int result = 0;

    for (int i = 0; i < 0x3eU; i++) {
        if (test2(ctx, id, i))
            result++;
    }

    return result;
}
