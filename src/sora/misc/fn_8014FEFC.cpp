#include <types.h>
#include <gm/gm_global.h>
#include <revolution/OS/OSTime.h>
#include <string.h>
#pragma force_active on

struct TimedState {
    u8 pad[8];
    u8 flags;
    u8 pad9;
    u16 active;
    u8 padc[4];
    s64 offset;
};

static inline s64 currentTime(bool* valid) {
    TimedState* state = *(TimedState**)((char*)g_GameGlobal + 0x38);
    s64 time = OSGetTime();
    time += state->offset;
    if (valid != 0) {
        *valid = state->offset != 0;
    }
    return time;
}

#define DATE_FUNC(name, index) \
static inline s64 name() { \
    OSCalendarTime cal; \
    u8* data = (u8*)g_GameGlobal->m_nteData; \
    memset(&cal, 0, 0x28); \
    cal.year = (u16)(data[(index) + 1] + (data[index] << 8)); \
    cal.month = data[(index) + 2] - 1; \
    cal.mday = data[(index) + 3]; \
    s64 result; \
    if (cal.year < 1 || cal.mday < 1) result = 0; \
    else result = OSCalendarTimeToTicks(&cal); \
    return result; \
}

DATE_FUNC(date1, 3)
DATE_FUNC(date2, 7)
DATE_FUNC(date3, 0x1b)
DATE_FUNC(date4, 0xb)
DATE_FUNC(date5Value, 0xf)
DATE_FUNC(date6, 0x13)

template <int offset>
static inline void unpackDate(s64* ticks) {
    OSCalendarTime cal;
    u8* data = (u8*)g_GameGlobal->m_nteData;
    memset(&cal, 0, 0x28);
    cal.year = (u16)(data[offset + 1] + (data[offset] << 8));
    cal.month = data[offset + 2] - 1;
    cal.mday = data[offset + 3];
    if (cal.year < 1 || cal.mday < 1)
        *ticks = 0;
    else
        *ticks = OSCalendarTimeToTicks(&cal);
}

template <int index>
static inline s64 readCalendarDate() {
    OSCalendarTime cal;
    u8* data = (u8*)g_GameGlobal->m_nteData;
    memset(&cal, 0, 0x28);
    cal.year = (u16)(data[index + 1] + (data[index] << 8));
    cal.month = data[index + 2] - 1;
    cal.mday = data[index + 3];
    if (cal.year < 1 || cal.mday < 1)
        return 0;
    return OSCalendarTimeToTicks(&cal);
}

static inline bool within(s64 now, s64 start, s64 end) {
    return start && end && now >= start && now <= end;
}

template <int index>
static inline bool withinDates(s64 now) {
    s64 start, end;
    start = readCalendarDate<index>();
    end = readCalendarDate<index + 4>();
    return start && end && now >= start && now <= end;
}

template <int index>
static inline s64 dateResult() {
    s64 ticks;
    unpackDate<index>(&ticks);
    return ticks;
}

DATE_FUNC(date7, 0x17)

struct DateTicks {
    u32 high;
    u32 low;
};

template <int offset>
static inline void readStart(u32& lowPart, u32& highPart) {
    u8* data = (u8*)g_GameGlobal->m_nteData;
    OSCalendarTime cal;
    memset(&cal, 0, 0x28);
    cal.year = (u16)(data[offset + 1] + (data[offset] << 8));
    cal.month = data[offset + 2] - 1;
    cal.mday = data[offset + 3];
    if (offset == 7) {
        s64 result;
        if (cal.year < 1 || cal.mday < 1)
            result = 0;
        else
            result = OSCalendarTimeToTicks(&cal);
        lowPart = (u32)result;
        highPart = (u32)((u64)result >> 32);
    } else if (cal.year < 1 || cal.mday < 1) {
        lowPart = 0;
        highPart = 0;
    } else {
        u64 ticks = OSCalendarTimeToTicks(&cal);
        DateTicks parts = { (u32)(ticks >> 32), (u32)ticks };
        lowPart = parts.low;
        highPart = parts.high;
    }
}

static inline void date5(s64* result) {
    OSCalendarTime cal;
    u8* data = (u8*)g_GameGlobal->m_nteData;
    memset(&cal, 0, 0x28);
    cal.year = (u16)(data[0x10] + (data[0xf] << 8));
    cal.month = data[0x11] - 1;
    cal.mday = data[0x12];
    if (cal.year < 1 || cal.mday < 1)
        *result = 0;
    else
        *result = OSCalendarTimeToTicks(&cal);
}

static inline bool hasFlag(int flag) {
    bool result = false;
    if (((u8*)g_GameGlobal->m_nteData)[0] & flag)
        result = true;
    return result;
}

template <int offset>
static inline DateTicks getStart() {
    DateTicks result;
    readStart<offset>(result.low, result.high);
    return result;
}

extern "C" void fn_8014FEFC() {
    *(u16*)(*(char**)((char*)g_GameGlobal + 0x38) + 0xA) = 0;
    bool valid;
    s64 now = currentTime(&valid);
    if (valid) {
        u32 secondWord, firstWord;
        u32& lowWord = secondWord;
        u32& highWord = firstWord;
        if (((u8*)g_GameGlobal->m_nteData)[0x83] & 2) {
            s64 start, end, unused;
            start = date1();
            readStart<7>(firstWord, secondWord);
            end = (s64)(((u64)secondWord << 32) | firstWord);
            unused = date3();
            if (start && end && now >= start && now <= end) {
                if (hasFlag(1))
                    (*(TimedState**)((char*)g_GameGlobal + 0x38))->active |= 2;
                if (hasFlag(2))
                    (*(TimedState**)((char*)g_GameGlobal + 0x38))->active |= 1;
                if (hasFlag(4))
                    (*(TimedState**)((char*)g_GameGlobal + 0x38))->active |= 4;
            }
        }
        {
            readStart<0xb>(lowWord, highWord);
            s64 end;
            date5(&end);
            s64 startTicks = (s64)(((u64)highWord << 32) | lowWord);
            if ((lowWord | highWord) && end && now >= startTicks && now <= end) {
                (*(TimedState**)((char*)g_GameGlobal + 0x38))->active |= 0x20;
                if (hasFlag(8))
                    (*(TimedState**)((char*)g_GameGlobal + 0x38))->active |= 0x10;
            }
        }
        readStart<0x13>(lowWord, highWord);
        s64 end2 = date7();
        s64 startTicks2 = (s64)(((u64)highWord << 32) | lowWord);
        if ((lowWord | highWord) && end2 && now >= startTicks2 && now <= end2) {
            (*(TimedState**)((char*)g_GameGlobal + 0x38))->active |= 0x40;
        }
        TimedState* state = *(TimedState**)((char*)g_GameGlobal + 0x38);
        if ((state->active & 7) || (state->flags & 7))
            state->active |= 8;
    }
}
