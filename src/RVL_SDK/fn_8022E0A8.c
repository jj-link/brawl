#include <types.h>
#pragma force_active on

extern char lbl_8047E8D0[];
extern unsigned char lbl_804FBBF0[];
extern void fn_8022E928(const char *, ...);
extern unsigned char *fn_8022C980(int);
extern int fn_803F6150(const void *, const void *, unsigned long);

void fn_8022E0A8(void *arg0, s32 arg1, s32 unused, u8 arg3)
{
    char *strings = lbl_8047E8D0;
    unsigned char *ptr;

    fn_8022E928(strings + 0xe3c);
    fn_8022E928(strings + 0xe58, arg3);
    ptr = fn_8022C980((int)arg0);
    if (ptr == 0) {
        if (fn_803F6150(lbl_804FBBF0 + 0x40, arg0, 6) == 0) {
            ptr = lbl_804FBBF0;
        } else {
            fn_8022E928(strings + 0xe68);
            fn_8022E928(strings + 0xeac, ((unsigned char *)arg0)[0],
                        ((unsigned char *)arg0)[1], ((unsigned char *)arg0)[2],
                        ((unsigned char *)arg0)[3], ((unsigned char *)arg0)[4],
                        ((unsigned char *)arg0)[5], arg1);
            return;
        }
    }
block_4:
    switch (arg1) {
    case 1:
        break;
    case 0:
        ptr[0x59] = 8;
        break;
    case 2:
        ptr[0x59] = 9;
        break;
    default:
        break;
    }
    fn_8022E928(strings + 0xeac, ptr[0x40], ptr[0x41], ptr[0x42],
                ptr[0x43], ptr[0x44], ptr[0x45], ptr[0x59]);
}
