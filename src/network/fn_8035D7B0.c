#include <types.h>
#include <revolution/OS/OSTime.h>
#pragma force_active on

extern s64 fn_803F1470(s32, u32, s64);
extern s32 lbl_8048E804[];
extern s32 lbl_8048E838[];
extern OSCalendarTime lbl_805347C8;

OSCalendarTime *fn_8035D7B0(const s64 *arg)
{
    int yday;
    s64 t = *arg;
    int leap = 0;
    OSCalendarTime *cal = &lbl_805347C8;
    s32 *table;
    s32 *p;
    int month;
    int day, n, year;

    if (t < 0)
        return 0;

    n = fn_803F1470((s32)(t >> 32), (u32)t, 126230400);
    t -= n * 126230400;
    year = n * 4 + 70;

    if (t >= 31536000) {
        t -= 31536000;
        year++;
        if (t >= 31536000) {
            t -= 31536000;
            year++;
            if (t >= 31622400) {
                year++;
                t -= 31622400;
            } else {
                leap = 1;
            }
        }
    }

    cal->year = year;
    day = (s32)fn_803F1470((s32)(t >> 32), (u32)t, 86400);
    cal->yday = day;
    t -= day * 86400;

    table = lbl_8048E838;
    if (leap)
        table = lbl_8048E804;

    month = 1;
    p = table + 1;
    for (; *p < day; p++, month++) {
    }
    {
        s32 hi;
        u32 lo;
        cal->month = --month;
        n = table[month];
        yday = cal->yday;
        hi = (s32)(*arg >> 32);
        lo = (u32)*arg;
        cal->mday = yday - n;
        cal->wday = ((s32)fn_803F1470(hi, lo, 86400) + 4) % 7;
    }

    n = (s32)fn_803F1470((s32)(t >> 32), (u32)t, 3600);
    cal->hour = n;
    t -= n * 3600;

    n = (s32)fn_803F1470((s32)(t >> 32), (u32)t, 60);
    cal->min = n;
    cal->sec = t - n * 60;
    cal->msec = 0;
    return cal;
}
