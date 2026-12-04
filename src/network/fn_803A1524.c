#include <types.h>
#include <revolution/NWC24/NWC24Utils.h>
#include <revolution/OS/OSTime.h>
#pragma force_active on

extern s32 fn_803A1678(u32 year, u32 month, u32 day);
extern const u16 lbl_80416928[12];

static inline s32 get_yday(s32 month, s32 day) {
    return lbl_80416928[month] + day - 1;
}

static inline s32 is_leap_year(s32 year) {
    return (year % 4 == 0 && year % 100 != 0) || year % 400 == 0;
}

s32 fn_803A1524(OSCalendarTime *cal, const NWC24Date *date) {
    s32 leap = 0;
    s32 year = date->year;
    s32 m = date->month - 1;
    cal->year = year;
    cal->month = m;
    cal->mday = date->day;
    cal->hour = date->hour;
    cal->min = date->min;
    cal->sec = date->sec;
    cal->msec = 0;
    cal->usec = 0;
    cal->yday = get_yday(m, date->day);

    if ((year % 4 == 0 && year % 100 != 0) ||
        year % 400 == 0) {
        leap = 1;
    }
    if (leap != 0 && date->month > 2) {
        cal->yday = cal->yday + 1;
    }
    cal->wday = (fn_803A1678(date->year, date->month, date->day) + 1) % 7;
    return 0;
}
