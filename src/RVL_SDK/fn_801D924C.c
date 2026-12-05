#include <types.h>
#include <revolution/OS/OSError.h>
#pragma force_active on

typedef struct {
    u32 offset;
    u32 id;
} Entry;

extern void *fn_801D718C(int, int);
extern void fn_801D76BC(void *, int);
extern void fn_801D7718(void *, int);
extern void fn_801DEACC(void);
extern void fn_801DF700(void);
extern void fn_801DF7A4(void);
extern void fn_801E2430(void);
extern int fn_801E38A8(void);
extern void fn_801E3B04(void);
extern void fn_801E3E20(void *, int *, int *);
extern void fn_801FC8E8(void);
extern void fn_801FC938(void);
extern void fn_801FCB9C(void *, void (*)(int));
extern void fn_801FCD24(u32, int, int, int, void *, void (*)(int));
extern void fn_801FCF8C(u32, void *, int, void *, int, int, void (*)(int));
extern void fn_801FD694(void (*)(int));
extern void fn_801FD7F8(void *, int, u32, void (*)(int));
extern void fn_801D9244(int);
extern int fn_80211080(void);
extern void fn_802110D4(void);
extern int fn_8021111C(unsigned long long, void *);
extern int fn_802112C8(unsigned long long, void *, u32 *);
extern int fn_802113E0(void *, void *);
extern int fn_80211484(void *, int *);
extern void fn_80211A78(void);
extern void fn_80211FDC(void);

#pragma optimization_level 1
extern char lbl_80467A20[];
extern char lbl_80467A44[];
extern char lbl_804DD200[];
extern u32 lbl_805A0698;
extern int lbl_805A06A0;

#define WAIT(n)                                                        \
    do {                                                               \
        while (lbl_805A06A0 == 0) {}                                   \
        if ((u32)lbl_805A06A0 != 1) {                                  \
            OSReport(lbl_80467A20, lbl_805A06A0, n);                   \
            fn_801DF700();                                             \
        }                                                              \
    } while (0)

#define OPEN()                                                         \
    do {                                                               \
        if (*(u8 *)0x80003187 == 0x80)                                 \
            fn_801FCF8C(part->offset, cert, size, header, 0, 0,        \
                        fn_801D9244);                                  \
        else                                                           \
            fn_801FCD24(part->offset, 0, 0, 0, header, fn_801D9244);   \
    } while (0)

void fn_801D924C(void)
{
    int result, status;
    u32 count = 1;
    int size = 0;
    void *buf;
    unsigned long long title;
    u8 *base;
    void *cert;
    u32 old1;
    Entry *entries;
    u32 old2;
    u32 *info;
    Entry *part;
    u8 *header;
    int type, value;
    u32 id;
    u8 i;
    Entry *p;
    u32 cur;
    u8 *sys;

    result = -1;
    info = fn_801D718C(0x20, 0x20);
    entries = fn_801D718C(0x800, 0x20);
    header = fn_801D718C(0x4a00, 0x40);
    cert = fn_801D718C(0xe0, 0x20);
    sys = (u8 *)0x80000000;
    cur = lbl_805A0698;
    if (cur == *(u32 *)(sys + 0x3194) &&
        *(u32 *)(sys + 0x3198) != 0) {
        status = fn_80211080();
        result = status;
        if (status == 0)
            result = fn_802113E0(0, cert);
        if (result == 0)
            result = fn_80211484(0, &size);
        if (result == 0)
            result = fn_80211484(header, &size);
        fn_802110D4();
        if (fn_801E38A8()) {
            type = 0;
            value = -1;
            fn_801E3E20(cert, &type, &value);
            if (value == 0) {
                fn_801E3B04();
                fn_801DF700();
            }
        }
    }

    if (result == 0) {
        part = entries;
        entries->id = *(u32 *)0x80003194;
        entries->offset = *(u32 *)0x80003198;
    } else {
        lbl_805A06A0 = 0;
        fn_801FD694(fn_801D9244);
        WAIT(0x37f);

        lbl_805A06A0 = 0;
        fn_801FD7F8(info, 0x20, 0x10000, fn_801D9244);
        WAIT(0x389);

        lbl_805A06A0 = 0;
        fn_801FD7F8(entries, 0x800, info[1], fn_801D9244);
        WAIT(0x395);

        id = lbl_805A0698;
        p = entries;
        part = 0;
        for (i = 0; i < info[0]; p++, i++) {
            if (p->id == id)
                part = p;
        }
        if (part == 0) {
            id = lbl_805A0698;
            p = entries + 4;
            for (i = 0; i < info[2]; p++, i++) {
                if (p->id == id)
                    part = p;
            }
        }
        if (part == 0) {
            OSReport(lbl_80467A44);
            fn_801DF700();
        }

        *(u32 *)0x80003194 = part->id;
        *(u32 *)0x80003198 = part->offset;

        lbl_805A06A0 = 0;
        OPEN();
        WAIT(0x3d2);

        lbl_805A06A0 = 0;
        fn_801FD694(fn_801D9244);
        WAIT(0x3dc);
    }

    title = *(unsigned long long *)(header + 0x184);
    status = fn_80211080();
    result = status;
    if (status != 0) {
        OSReport(lbl_80467A20, result, 0x3e7);
        fn_801DF7A4();
    }

    status = fn_802112C8(title, 0, &count);
    result = status;
    if (count != 1 || status != 0) {
        OSReport(lbl_80467A20, result, 0x3f0);
        fn_801DF7A4();
    }

    buf = fn_801D718C((count * 0xd8 + 0x1f) & ~0x1f, 0x20);
    status = fn_802112C8(title, buf, &count);
    result = status;
    if (status != 0) {
        OSReport(lbl_80467A20, result, 0x3f9);
        fn_801DF7A4();
    }

    fn_801FC8E8();
    cur = 0x80000000;
    old1 = *(u32 *)(cur + 0x311c);
    old2 = *(u32 *)(cur + 0x3120);
    fn_801D7718((void *)(cur + 0x3100), 0x100);
    base = (u8 *)0x80000000;
    status = fn_8021111C(title, buf);
    result = status;
    if (status != 0) {
        OSReport(lbl_80467A20, result, 0x409);
        fn_801DF7A4();
    }

    fn_802110D4();
    base = (u8 *)0x80000000;
    fn_801D76BC(base + 0x3100, 0x100);
    status = *(u32 *)(base + 0x311c);
    if (old1 < (u32)status) {
        *(u32 *)(base + 0x3120) =
            old1 - ((u32)status - *(u32 *)(base + 0x3120));
        *(u32 *)(base + 0x3128) =
            old1 - (*(u32 *)(base + 0x311c) - *(u32 *)(base + 0x3128));
        *(u32 *)(base + 0x3130) =
            old1 - (*(u32 *)(base + 0x311c) - *(u32 *)(base + 0x3130));
        *(u32 *)(base + 0x3134) =
            old1 - (*(u32 *)(base + 0x311c) - *(u32 *)(base + 0x3134));
        *(u32 *)(base + 0x311c) = old1;
    }
    if (old2 < *(u32 *)0x80003120)
        fn_801DEACC();

    fn_801E2430();
    fn_80211A78();
    fn_80211FDC();
    fn_801FC938();

    lbl_805A06A0 = 0;
    fn_801FCB9C(lbl_804DD200, fn_801D9244);
    WAIT(0x435);

    lbl_805A06A0 = 0;
    OPEN();
    WAIT(0x44c);
}
