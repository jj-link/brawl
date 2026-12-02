#include <snd/snd_system.h>
#include <types.h>

#pragma force_active on
#pragma pool_data on

struct Constants {
    float f0;
    float f4;
    double d8;
    float f10;
    float f14;
    float f18;
};

static inline float zeroLit() { return 0.0f; }
static inline double magicLit() { return 4503601774854144.0; }
static const float sPad[2] = {0.0f, 0.0f};
extern "C" {
extern const Constants lbl_27_rodata_6300[];

s32 fn_27_2D6E60(s32 arg0, s32 arg1, s8 arg2, s32 arg3,
                 s32* arg4, s32* arg5, s32* arg6, s32 arg7,
                 u8* arg8, u8 arg9, s32* arg10, f32* arg11,
                 f32* arg12, f32* arg13, f32* arg14,
                 u8* arg15, u8 arg16) {
    (void)sPad;
    (void)4503601774854144.0;
    u8 state = *arg15;
    s32 var30 = *arg4;
    s32 var29 = *arg5;
    u8 flags;
    s32 tmp9;
    u8 var11;

    if (state & 1) {
        if (arg1 != 0 || arg3 > 0) {
            *arg15 = 0;
        }
    } else if ((state & 2) && arg3 <= 0) {
        *arg15 = 0;
    }

    flags = *arg8;
    if ((flags & 0x10) || arg3 > 0) {
        tmp9 = *arg6;
        if (arg7 > tmp9 && *arg15 == 0) {
            s32 var4;
            var11 = 0;
            if (arg3 > 0) {
                if (arg9 < 4 && arg3 >= 16) {
                    var11 = 1;
                }
                var4 = arg3 / 32 + 1;
            } else if (flags & 0x20) {
                var4 = 1;
                if (arg1 != 0) {
                    var11 = 1;
                }
            } else if (arg1 != 0) {
                var4 = tmp9;
                var11 = 1;
            } else if (tmp9 > (s32)((1.0f / 13.0f) * (f32)arg7)) {
                var4 = tmp9;
            } else {
                var4 = (s32)((1.0f / 13.0f) * (f32)arg7);
            }

            if (arg0 > 0 || (arg3 > 0 && arg2 < 0)) {
                s32 t = arg7 - tmp9;
                if (var29 == t) {
                    if (var11 != 0) {
                        var29 = 0;
                        arg16 = 0;
                        if (arg0 > 0) {
                            *arg15 |= 1;
                        } else {
                            *arg15 |= 2;
                        }
                    }
                } else {
                    var29 += var4;
                    if (var29 > t) {
                        var29 = t;
                    }
                }
            } else if (arg0 < 0 || (arg3 > 0 && arg2 > 0)) {
                if (var29 == 0) {
                    if (var11 != 0) {
                        var29 = arg7 - tmp9;
                        arg16 = 0;
                        if (arg0 > 0) {
                            *arg15 |= 1;
                        } else {
                            *arg15 |= 2;
                        }
                    }
                } else {
                    var29 -= var4;
                    if (var29 < 0) {
                        var29 = 0;
                    }
                }
            }

            s32 r3 = *arg5;
            var30 = var29 + (*arg4 - r3);
            if (var29 != r3 && arg16 == 0) {
                g_sndSystem->playSE((SndID)7, -1, 0, 0, -1);
            }
        }
    } else {
        if (arg0 > 0) {
            var30 += 1;
            if (var30 >= arg7) {
                var30 = 0;
                var29 = 0;
            } else {
                s32 r4v = *arg6;
                s32 r4_2 = arg7 - r4v;
                s32 r3v = var30 - (r4v - 3);
                if (r3v > r4_2) {
                    r3v = r4_2;
                }
                if (r3v > var29 && r3v <= r4_2) {
                    var29 = r3v;
                }
            }
        } else if (arg0 < 0) {
            var30 -= 1;
            if (var30 < 0) {
                var30 = arg7 - 1;
                var29 = arg7 - *arg6;
                if (var29 < 0) {
                    var29 = 0;
                }
            } else {
                s32 r3v = var30 - 2;
                if (r3v < 0) {
                    r3v = 0;
                }
                if (r3v < var29 && r3v >= 0) {
                    var29 = r3v;
                }
            }
        }
        if (var30 != *arg4 && !(flags & 0x40)) {
            g_sndSystem->playSE((SndID)0, -1, 0, 0, -1);
        }
    }

    if (var30 != *arg4 || var29 != *arg5) {
        *arg4 = var30;
        *arg5 = var29;
        *arg8 |= 1;
        {
            s32 t = *arg5;
            if ((f32)t > *arg13 && *arg14 < 0.5f) {
                *arg14 = 0.5f;
            } else if ((f32)t < *arg13 && *arg14 > -0.5f) {
                *arg14 = -0.5f;
            }
        }
        {
            s32 d = *arg4 - *arg5;
            if (*arg10 != d) {
                *arg10 = d;
                *arg8 |= 2;
                if ((f32)*arg10 > *arg11 && *arg12 < 0.5f) {
                    *arg12 = 0.5f;
                } else if ((f32)*arg10 < *arg11 && *arg12 > -0.5f) {
                    *arg12 = -0.5f;
                }
            }
        }
        return 1;
    }
    return 0;
}
}
