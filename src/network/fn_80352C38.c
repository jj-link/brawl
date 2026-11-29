#include <types.h>
#include <stdio.h>
#include <string.h>
#include <revolution/OS/OS.h>
#include <revolution/OS/OSTime.h>
#include <revolution/NHTTP/d_nhttp.h>

#pragma force_active on

typedef struct NasData {
    char pad00[0x8c];
    const char *authUrls[3];
    char pad98[0x74];
    const char *profileUrls[3];
} NasData;

extern NasData lbl_8048D400;
extern char *lbl_805A0FD4;
extern int lbl_805A0FD0;
extern int lbl_80534030[];
extern char lbl_805343B0[];
extern char lbl_8059F1D0[8], lbl_8059F1D4[8], lbl_8059F1D8[8], lbl_8059F1DC[8];
extern char lbl_8059F1E4[8], lbl_8059F1EC[8], lbl_8059F1F4[8], lbl_8059F200[8];
extern char lbl_8059F208[8], lbl_8059F210[8], lbl_8059F218[8], lbl_8059F220[8];
extern char lbl_8059F228[8], lbl_8059F230[8], lbl_8059F238[8], lbl_8059F240[8];
extern char lbl_8059F248[8], lbl_8059F250[8], lbl_8059F258[8], lbl_8059F25C[8];
extern char lbl_8059F264[8], lbl_8059F268[8], lbl_8059F270[8], lbl_8059F274[8];
extern char lbl_8059F27C[8], lbl_8059F284[8], lbl_8059F28C[8], lbl_8059F298[8];
extern char lbl_8059F2A0[8], lbl_8059F2A8[8], lbl_8059F2B0[8], lbl_8059F2B8[8], lbl_8059F2BC[8];

extern void fn_80335638(int, const char *, ...);
extern void fn_801D8690(const char *, int, const char *, ...);
extern void fn_8035377C(NHTTPError, NHTTPResponseHandle, void *);
extern int fn_80396D18(void);
extern int fn_80396D78(void *);
extern void fn_80396BE4(void *);
extern void fn_80396A18(void *, int);
extern void fn_803965EC(void *, const char *, const char *);
extern void fn_803966B0(void *, const char *, const char *);
extern int fn_80334DE4(const void *, unsigned int, char *, int);
extern unsigned int fn_803FC7C8(const u16 *);
extern int fn_8020D38C(void *);
extern int fn_8020B5A0(void *, void *);
extern void fn_80390010(u8 *);
extern u8 fn_8020FC24(void);
extern void fn_801E1D80(s64, OSCalendarTime *);
extern int fn_80210308(void);
extern int fn_80210344(u32 *);
extern u64 fn_8034F684(void);
extern s8 fn_80210284(void);

#define URL_ENTRY (*table)
#define WITH_URL(offset, use) { char **table = (char **)base + (offset) / 4; table += lbl_805A0FD0; use; }

#define ADD_BYTES(src, len, key) { \
    int n = fn_80334DE4((src), (len), p, 0x800); \
    char *old; \
    p[n] = 0; \
    old = p; \
    p += n + 1; \
    fn_803966B0(req, (key), old); \
}

#define ADD_TEXT(src, key) { \
    const char *text = (src); \
    ADD_BYTES(text, strlen(text), key); \
}

void fn_80352C38(int mode, const u16 *name, const char *value, u64 user)
{
    char buf[256];
    char title[64];
    OSCalendarTime cal;
    u8 mac[6];
    u8 info[8];
    u32 id;
    const char *base = (const char *)&lbl_8048D400;
    const char *url;
    void *req;
    char *p = lbl_805A0FD4 + 0x51d2;
    char *s;
    char *e;
    int result;
    int code;

    if (*(int *)(lbl_805A0FD4 + 0x59e4) != 3)
        WITH_URL(0x8c, url = URL_ENTRY)
    else
        WITH_URL(0x10c, url = URL_ENTRY)

    fn_80335638(0x1000000, base + 0x2a8, url);
    req = NHTTPCreateRequest(url, NHTTP_REQMETHOD_POST, lbl_805A0FD4 + 0x41d2,
                             0x1000, fn_8035377C, 0);

    if (fn_80396D18() != 0)
        fn_801D8690(base + 0x2b4, 0x389, base + 0x2cc);
    if (fn_80396D78(req) != 0)
        fn_801D8690(base + 0x2b4, 0x38d, base + 0x2f0);

    fn_80396BE4(req);
    fn_80396A18(req, 2);
    fn_803965EC(req, base + 0x318, base + 0x324);

    if (*(int *)(lbl_805A0FD4 + 0x59e4) != 3)
        WITH_URL(0x8c, s = strstr(URL_ENTRY, lbl_8059F1D4))
    else
        WITH_URL(0x10c, s = strstr(URL_ENTRY, lbl_8059F1D4))

    strcpy(lbl_805343B0, s + 2);
    e = strstr(lbl_805343B0, lbl_8059F1D8);
    *e = 0;
    fn_803965EC(req, lbl_8059F1DC, lbl_805343B0);
    fn_803965EC(req, base + 0x330, OSGetAppGamename());
    fn_80335638(0x1000000, base + 0x340, OSGetAppGamename());

    switch (mode) {
    case 0:
        ADD_TEXT(base + 0x358, lbl_8059F1E4);
        fn_80335638(0x1000000, base + 0x364);
        break;

    case 1: {
        char *t = lbl_8059F1EC;
        ADD_TEXT(t, lbl_8059F1E4);
    }
        ADD_TEXT(value, lbl_8059F1F4);
        fn_80335638(0x1000000, base + 0x37c);
        fn_80335638(0x1000000, base + 0x390, value);
        sprintf(buf, lbl_8059F200, user);
        ADD_BYTES(buf, strlen(buf), lbl_8059F208);
        fn_80335638(0x1000000, base + 0x3a0, user);
        ADD_BYTES(name, fn_803FC7C8(name) * 2, base + 0x3b8);
        break;

    case 2: {
        char *t = lbl_8059F210;
        ADD_TEXT(t, lbl_8059F1E4);
    }
        fn_80335638(0x1000000, base + 0x3c4);
        ADD_TEXT(lbl_805A0FD4 + 0x41be, lbl_8059F218);
        fn_80335638(0x1000000, base + 0x3d8, lbl_805A0FD4 + 0x41be);
        sprintf(buf, lbl_8059F200, user);
        ADD_BYTES(buf, strlen(buf), lbl_8059F208);
        fn_80335638(0x1000000, base + 0x3a0, user);
        break;

    case 3:
        if (*(int *)(lbl_805A0FD4 + 0x41cc) == 1) {
            sprintf(buf, lbl_8059F200, user);
            ADD_BYTES(buf, strlen(buf), lbl_8059F208);
            fn_80335638(0x1000000, base + 0x3a0, user);
        }

        ADD_TEXT(lbl_805A0FD4 + 0x41d0, lbl_8059F220);
        fn_80335638(0x1000000, base + 0x3e4, lbl_805A0FD4 + 0x41d0);
        fn_803966B0(req, lbl_8059F228, lbl_8059F1D0);
        fn_80335638(0x1000000, base + 0x3f4);
        ADD_TEXT(base + 0x400, lbl_8059F230);
        fn_80335638(0x1000000, base + 0x40c);
        ADD_BYTES(*(void **)(lbl_805A0FD4 + 0x41c4),
                  *(int *)(lbl_805A0FD4 + 0x41c8), lbl_8059F238);
        break;
    }

    {
        char *t = lbl_8059F240;
        ADD_TEXT(t, lbl_8059F248);
    }
    ADD_TEXT(OSGetAppGamename(), lbl_8059F250);

    result = fn_8020D38C(title);
    if (result == 0) {
        result = fn_8020B5A0(title, info);
        if (result == 0) {
            if (*(u16 *)(info + 4) == 2)
                strncpy(buf, lbl_8059F258, 3);
            else
                sprintf(buf, lbl_8059F25C, (u8)(*(u16 *)(info + 4) >> 8),
                        (u8)*(u16 *)(info + 4));
        } else {
            fn_80335638(0x1000000, base + 0x420, result);
            strncpy(buf, lbl_8059F264, 3);
        }
    } else {
        fn_80335638(0x1000000, base + 0x43c, result);
        strncpy(buf, lbl_8059F264, 3);
    }

    ADD_BYTES(buf, strlen(buf), lbl_8059F268);
    fn_80335638(0x1000000, base + 0x45c, buf);
    {
        char *t = lbl_8059F270;
        ADD_TEXT(t, lbl_8059F274);
    }
    fn_80390010(mac);
    sprintf(buf, base + 0x46c, mac[0], mac[1], mac[2], mac[3], mac[4], mac[5]);
    ADD_BYTES(buf, strlen(buf), lbl_8059F27C);
    fn_80335638(0x1000000, base + 0x488, buf);
    sprintf(buf, lbl_8059F284, fn_8020FC24());
    fn_80335638(0x1000000, base + 0x498, buf);
    ADD_BYTES(buf, strlen(buf), lbl_8059F28C);

    if (*(int *)(lbl_805A0FD4 + 0x59e4) != 3) {
        fn_801E1D80(OSGetTime(), &cal);
        sprintf(buf, base + 0x4a4, cal.year % 100, cal.month + 1,
                cal.mday, cal.hour, cal.min, cal.sec);
        ADD_BYTES(buf, strlen(buf), lbl_8059F298);
        fn_80335638(0x1000000, base + 0x4c0, buf);
    }

    if ((u8)lbl_805A0FD4[0x4020] == 1 &&
        *(int *)(lbl_805A0FD4 + 0x59e4) != 3) {
        sprintf(buf, lbl_8059F284, (u8)lbl_805A0FD4[0x4024]);
        fn_80335638(0x1000000, base + 0x4d4, buf);
        ADD_BYTES(buf, strlen(buf), base + 0x4e8);
    }

    code = fn_80210308();
    if (code != 0 && fn_80210344(&id) != 0) {
        sprintf(buf, lbl_8059F2A0, code, id);
        fn_80335638(0x1000000, base + 0x4f4, buf);
        ADD_BYTES(buf, strlen(buf), lbl_8059F2A8);
    }

    sprintf(buf, lbl_8059F2B0, fn_8034F684());
    fn_80335638(0x1000000, base + 0x504, buf);
    ADD_BYTES(buf, strlen(buf), lbl_8059F2B8);

    if (*(int *)(lbl_805A0FD4 + 0x59e4) != 3) {
        sprintf(buf, lbl_8059F284, fn_80210284());
        fn_80335638(0x1000000, base + 0x510, buf);
        ADD_BYTES(buf, strlen(buf), lbl_8059F2BC);
    }

    *(int *)(lbl_805A0FD4 + 0x59e0) = NHTTPSendRequestAsync(req);
    lbl_80534030[0] = 0;
}
