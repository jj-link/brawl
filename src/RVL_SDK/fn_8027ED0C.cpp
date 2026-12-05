#pragma force_active on
extern "C" {
void fn_8027E1C4(void*);
extern char lbl_804863A8[];
}

static inline int sizeClass(int size) {
    if (size <= 8) return 1;
    if (size <= 16) return 2;
    if (size <= 32) return 3;
    if (size <= 48) return 4;
    if (size <= 64) return 5;
    if (size <= 96) return 6;
    if (size <= 128) return 7;
    if (size <= 160) return 8;
    if (size <= 192) return 9;
    if (size <= 256) return 10;
    if (size <= 320) return 11;
    if (size <= 512) return 12;
    if (size <= 1024) return 13;
    if (size <= 2048) return 14;
    if (size <= 4096) return 15;
    if (size <= 8192) return 16;
    *static_cast<int*>(0) = 0;
    return -1;
}

template<int N>
static inline void clearPairs(char* object) {
    *reinterpret_cast<int*>(object + 0xA40 + N * 4) = 0;
    *reinterpret_cast<int*>(object + 0xCEC + N * 4) = 0;
    clearPairs<N - 1>(object);
}

template<>
inline void clearPairs<0>(char*) {}

static inline void clearPairs(char* object) {
    *reinterpret_cast<int*>(object + 0xA84) = 0;
    *reinterpret_cast<int*>(object + 0xD30) = 0;
    *reinterpret_cast<int*>(object + 0xA80) = 0;
    *reinterpret_cast<int*>(object + 0xD2C) = 0;
    *reinterpret_cast<int*>(object + 0xA7C) = 0;
    *reinterpret_cast<int*>(object + 0xD28) = 0;
    *reinterpret_cast<int*>(object + 0xA78) = 0;
    *reinterpret_cast<int*>(object + 0xD24) = 0;
    *reinterpret_cast<int*>(object + 0xA74) = 0;
    *reinterpret_cast<int*>(object + 0xD20) = 0;
    *reinterpret_cast<int*>(object + 0xA70) = 0;
    *reinterpret_cast<int*>(object + 0xD1C) = 0;
    *reinterpret_cast<int*>(object + 0xA6C) = 0;
    *reinterpret_cast<int*>(object + 0xD18) = 0;
    *reinterpret_cast<int*>(object + 0xA68) = 0;
    *reinterpret_cast<int*>(object + 0xD14) = 0;
    *reinterpret_cast<int*>(object + 0xA64) = 0;
    *reinterpret_cast<int*>(object + 0xD10) = 0;
    *reinterpret_cast<int*>(object + 0xA60) = 0;
    *reinterpret_cast<int*>(object + 0xD0C) = 0;
    *reinterpret_cast<int*>(object + 0xA5C) = 0;
    *reinterpret_cast<int*>(object + 0xD08) = 0;
    *reinterpret_cast<int*>(object + 0xA58) = 0;
    *reinterpret_cast<int*>(object + 0xD04) = 0;
    *reinterpret_cast<int*>(object + 0xA54) = 0;
    *reinterpret_cast<int*>(object + 0xD00) = 0;
    *reinterpret_cast<int*>(object + 0xA50) = 0;
    *reinterpret_cast<int*>(object + 0xCFC) = 0;
    *reinterpret_cast<int*>(object + 0xA4C) = 0;
    *reinterpret_cast<int*>(object + 0xCF8) = 0;
    *reinterpret_cast<int*>(object + 0xA48) = 0;
    *reinterpret_cast<int*>(object + 0xCF4) = 0;
    *reinterpret_cast<int*>(object + 0xA44) = 0;
    *reinterpret_cast<int*>(object + 0xCF0) = 0;
}

extern "C" void* fn_8027ED0C(void* self) {
    char* object = static_cast<char*>(self);
    fn_8027E1C4(self);
    *reinterpret_cast<int*>(object + 0xA34) = 0;
    *reinterpret_cast<char**>(object) = lbl_804863A8;
    *reinterpret_cast<int*>(object + 0xA38) = 0;
    *reinterpret_cast<int*>(object + 0xA3C) = 0;
    *reinterpret_cast<int*>(object + 0xA30) = 0;
    int* counts = reinterpret_cast<int*>(object + 0xA44);
    int* heads = reinterpret_cast<int*>(object + 0xCF0);
    for (int i = 16; i >= 0; --i) {
        counts[i] = 0;
        heads[i] = 0;
    }

    for (int i = 0; i <= 512; ++i) {
        int code = sizeClass(i);
        *(object + i + 0xACC) = code;
        *reinterpret_cast<int*>(object + code * 4 + 0xA88) = i;
    }

    char* cursor = object;
    for (int i = 0; i < 8; cursor += 4) {
        int size = (i + 1) << 10;
        int code = sizeClass(size);
        *reinterpret_cast<int*>(cursor + 0xCD0) = code;
        ++i;
        *reinterpret_cast<int*>(object + code * 4 + 0xA88) = size;
    }

    *reinterpret_cast<int*>(object + 0x10) = 0;
    *reinterpret_cast<int*>(object + 0x14) = 0;
    *reinterpret_cast<int*>(object + 0x18) = 0;
    *reinterpret_cast<int*>(object + 0x1C) = 0;
    *reinterpret_cast<int*>(object + 0x20) = 0x2000;
    *reinterpret_cast<int*>(object + 0x24) = 0x40;
    *reinterpret_cast<int*>(object + 0x28) = 0;
    *reinterpret_cast<int*>(object + 0x2C) = 0;
    return self;
}
