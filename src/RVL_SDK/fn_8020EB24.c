#include <string.h>
#pragma force_active on

extern unsigned char lbl_804ED520[];
extern int lbl_805A0BBC;
extern int lbl_805A0BC0;
extern unsigned long lbl_805A0BC4;
extern int lbl_805A0BC8;
extern unsigned char lbl_805A0BCD;

extern void *fn_803F602C(void *, const void *, unsigned long);

void fn_8020EB24(unsigned long id)
{
    unsigned char *base = lbl_804ED520;
    unsigned short *start;
    unsigned short offset;
    int size;
    unsigned short *table;
    unsigned short *entry;
    unsigned short last;
    unsigned short *end;
    unsigned short *p;
    union TableEntry { unsigned short value; short signedValue; };
    struct TableEntryS { unsigned short value; };
    unsigned short value;
    unsigned long i;

    if (id < lbl_805A0BC4 && lbl_805A0BC8 != 0) {
        table = (unsigned short *)(base + lbl_805A0BC8);
        offset = table[-id];

        if (offset != 0 && lbl_805A0BC0 != 0) {
            entry = (unsigned short *)(base + offset);
            start = (unsigned short *)(base + 6);
            end = start + lbl_805A0BC0;
            size = entry[1] - entry[0] + 2;
            last = *end;
            fn_803F602C(entry, (void *)((unsigned long)base + offset + 2), entry[0] - (offset + 2));
            for (p = end - 1; p >= start; p--) {
                if (p < entry) *p -= 2;
                else *p -= size;
            }
            fn_803F602C(base + *entry, *entry + (base + size), last - (*entry + size));
            memset(base + (last - size), 0, size);

            for (i = 0; i < lbl_805A0BC4; i++) {
                value = ((const unsigned short *)table)[-i];
                if (value >= offset) {
                    if (value > offset)
                        table[-i] = value - 2;
                    else
                        table[-i] = 0;
                }
            }

            lbl_805A0BBC += size;
            lbl_805A0BCD = 1;
            lbl_805A0BC0--;
            *(unsigned short *)(base + 4) = lbl_805A0BC0;
        }
    }
}
