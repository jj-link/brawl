#pragma force_active on

extern "C" {
extern const float lbl_805A4560;
extern const float lbl_805A4564;
}

typedef void (*EntryFunc)(void*, void*, void*);

static inline void Dispatch(unsigned char*& entry, unsigned char* e, void** arg1, int payloadOffset) {
    unsigned char* dat = e + payloadOffset;
    char* table = (char*)*arg1;
    entry += entry[3];
    int offset = e[1] * 0x34 + 0x16b0;
    table = (char*)((int)table + offset);
    EntryFunc fn = *(EntryFunc*)table;
    if (fn != 0) fn(e, dat, arg1);
}

extern "C" void fn_802FC824(unsigned char*** arg0, void** arg1) {
    float zero;
    float neg;
    unsigned char* entry;
    unsigned char* end;
    neg = lbl_805A4560;
    int i = 1;
    zero = lbl_805A4564;
    unsigned char* blk = **arg0;
    entry = blk + 0x10;
    end = (unsigned char*)((int)blk + *(int*)blk + 0x10);

    for (;;) {
        unsigned char* e = entry;
        unsigned char* dat;
        EntryFunc fn;

        switch (e[0]) {
        case 2:
        case 3:
        case 6:
            Dispatch(entry, e, arg1, 0x10);
            break;

        case 4:
        case 5:
            *(float*)(e + 0xc) = neg;
            *(float*)(e + 0x1c) = zero;
            *(float*)(e + 0x18) = zero;
            *(float*)(e + 0x14) = zero;
            *(float*)(e + 0x10) = zero;
            Dispatch(entry, e, arg1, 0x20);
            break;

        case 1:
            goto done;

        case 0:
            entry += e[3];
            break;
        }

        if (entry >= end) {
            blk = (*arg0)[i++];
            entry = blk + 0x10;
            blk += *(int*)blk;
            end = blk + 0x10;
        }
    }

done:
    return;
}
