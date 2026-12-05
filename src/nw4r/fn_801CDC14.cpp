#include <revolution/OS/OSMutex.h>
#include <revolution/OS/OSInterrupt.h>
#pragma force_active on

extern "C" {
extern OSMutex lbl_804DD080;
extern char lbl_804D9060[];

void fn_801CCBF8(int*);
bool fn_801CCC08(int*, void*);
bool fn_801CCCD4(int*, void*, int);
int fn_801CCE5C(int*, void*, int);
void fn_801CD020(int*, unsigned short*, unsigned short*, int, unsigned char);
int fn_801CE0D0(void*, void*);
void fn_801CEEF8(void*);
void fn_801D1964(int, int, int, int);
}

inline int IsValidI(int* p) { return p[0] != 0; }

static inline bool ReadInfo(int* reader, void* out) {
    if (!IsValidI(reader)) {
        return false;
    }
    return fn_801CCC08(reader, out);
}

static inline bool ReadEntry(int* reader, void* out, int channel) {
    if (!IsValidI(reader)) {
        return false;
    }
    return fn_801CCCD4(reader, out, channel);
}

struct Header {
    unsigned char type, pad1, count, pad3;
    int rate;
    char pad8[0x18];
    int divisor;
    char pad24[0x14];
};

struct Entry {
    char pad[0x24];
    unsigned short a, b;
    char pad28[8];
};

struct Channel {
    char pad[4];
    int value;
    char pad8[0x30];
};

struct Context {
    char pad0[0x81];
    unsigned char flag81;
    char pad82[0x16];
    unsigned int mode;
    char pad9c[4];
    int stride;
    char pada4[4];
    int base;
    char padac[0x19];
    unsigned char flagc5, flagc6;
    char padc7[5];
    int counter;
    char padd0[0xc];
    int limit;
    char pade0[0x6e0];
    int object;
    int channels;
    Channel channel[1];
};

inline void copyValues2(unsigned short* first, unsigned short* second, Entry* entries, Header* h) {
    for (int i = 0; i < h->count; ++i) {
        first[i] = entries[i].a;
        second[i] = entries[i].b;
    }
}

inline void copyValues(
    unsigned short* first,
    unsigned short* second,
    Entry* entries,
    unsigned char* count
) {
    for (int i = 0; i < *count; ++i) {
        first[i] = entries[i].a;
        second[i] = entries[i].b;
    }
}

#pragma inline_max_size(2000)
static inline int LoadHeader(Context* self, int input, int kind, int time) {
    struct {
        Header header;
        Entry entries[8];
        unsigned short first[8];
        unsigned short second[8];
    } data;
    OSMutex* mutex = &lbl_804DD080;
    int stream;
    int parser[3];

    OSLockMutex(mutex);
    stream = input;
    fn_801CCBF8(parser);

    if (!fn_801CCE5C(&stream, lbl_804D9060, 0x200)) {
        OSUnlockMutex(mutex);
        return 0;
    }

    int k1 = kind;
    if (((unsigned int)(-parser[0] | parser[0]) >> 31) == 0) {
        k1 = kind;
    } else {
        fn_801CCC08(parser, &data.header);
    }
    kind = k1;

    for (int i = 0; i < data.header.count; i++) {
        int k2 = kind;
        if (((unsigned int)(-parser[0] | parser[0]) >> 31) == 0) {
            k2 = kind;
        } else {
            fn_801CCCD4(parser, &data.entries[(unsigned int)i], i);
        }
        kind = k2;
    }

    if (data.header.type == 2) {
        if (time == 0) {
            int j;
            unsigned short* pa;
            unsigned short* f;
            unsigned short* pb;
            unsigned short* s;
            pa = &data.entries[0].a;
            f = data.first;
            pb = &data.entries[0].b;
            s = data.second;
            for (j = 0; j < data.header.count; j++) {
                *(unsigned short*)((char*)f + ((unsigned int)j * 2)) = *(unsigned short*)((char*)pa + ((unsigned int)j * 48));
                *(unsigned short*)((char*)s + ((unsigned int)j * 2)) = *(unsigned short*)((char*)pb + ((unsigned int)j * 48));
            }
        } else {
            int t = time;
            if (kind == 0) {
                t = time;
            } else if (kind == 1) {
                t = time * data.header.rate / 1000;
            }
            time = t;
            fn_801CD020(
                &stream,
                data.first,
                data.second,
                time / data.header.divisor,
                ((Header*)&data)->count
            );
        }
    }

    if (!fn_801CE0D0(self, &data.header)) {
        OSUnlockMutex(mutex);
        return 0;
    }

    self->counter = 0;
    for (int i = 0; i < self->limit; i++) {
        fn_801CEEF8(self);
        self->counter++;
        if (self->flagc6) {
            break;
        }
    }

    if (self->mode <= 2 && self->flag81 == 0) {
        int i;
        int index = self->mode - 1;
        int enabled = OSDisableInterrupts();
        for (i = 0; i < self->channels; i++) {
            fn_801D1964(
                self->object,
                i,
                self->channel[(unsigned int)i].value,
                self->base + index * self->stride
            );
        }
        OSRestoreInterrupts(enabled);
        self->flagc5 = 1;
    }

    OSUnlockMutex(mutex);
    return 1;
}

extern "C" int fn_801CDC14(Context* self, int input, int kind, int time) {
    return LoadHeader(self, input, kind, time);
}
