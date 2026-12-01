#include <types.h>
#pragma force_active on
extern f32 lbl_805A3E00;
extern f32 lbl_805A3E08;
inline void clear_record(char* record, f32 zero) {
    *(f32*)(record + 0x60) = zero;
    *(f32*)(record + 0x70) = zero;
    *(f32*)(record + 0x80) = zero;
    *(f32*)(record + 0x90) = zero;
    *(f32*)(record + 0xA0) = zero;
    *(f32*)(record + 0xB0) = zero;
}
extern "C" void fn_8029211C(const u8* a, const u8* b, char* c, char* d) {
    if (*a == 0) return;
    f32 value;
    f32 zero;
    zero = lbl_805A3E00;
    int shift = 0;
    value = lbl_805A3E08;
    int offset = 0;
    char* related = c + 0x90;
    for (int i = 0; i < 3; ++i) {
        if (((*a >> shift) & 3) != 0) {
            char* record = &c[offset];
            char flag;
            flag = *b;
            clear_record(record, zero);
            *(f32*)(related + offset) = value;
            if ((signed char)flag != 0) {
                record = d + offset;
                clear_record(record, zero);
            }
        }
        shift += 2;
        offset += 4;
        related += 0x10;
    }
}
