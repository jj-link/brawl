#include <revolution/OS/OSTime.h>

#pragma force_active on
#pragma pool_data on

extern "C" void fn_801E1D80(s64, OSCalendarTime*);
extern "C" const float lbl_70_rodata_120[];

struct Obj {
    char pad[0x170];
    float f170;
    char pad174[8];
    float f17C;
};

extern "C" void fn_70_CFAC(Obj* self) {
    (void)0.0f;
    (void)60.0f;
    (void)720.0f;
    (void)-360.0f;

    OSCalendarTime calendar;

    fn_801E1D80(OSGetTime(), &calendar);

    int hour = calendar.hour;
    if (hour >= 12) {
        hour -= 12;
    }

    float a = -360.0f * ((calendar.min + 60.0f * hour) / 720.0f);
    float b = -360.0f * (calendar.min / 60.0f);

    self->f170 = a;
    self->f17C = b;
}
