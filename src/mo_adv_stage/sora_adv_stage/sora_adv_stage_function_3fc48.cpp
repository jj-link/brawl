#include <types.h>
#include <mt/mt_vector.h>
#include <nw4r/math/math_arithmetic.h>

#pragma force_active on
#pragma fp_contract off
#pragma pool_data on
#pragma pool_fp_consts on

struct ModelModule;

extern "C" {
void fn_800B672C(ModelModule* obj, Vec3f* out, const char* name);
extern const char lbl_40_data_17C58[];
extern const char lbl_40_data_17C60[];
extern const char lbl_40_data_17B6C[];
extern const char lbl_40_data_17B80[];
extern const char lbl_40_data_17B94[];
extern const char lbl_40_data_17BA8[];
extern const char lbl_40_data_17BBC[];
extern const char lbl_40_data_17BD4[];
extern const char lbl_40_data_17BEC[];
extern const char lbl_40_data_17C04[];
extern const char lbl_40_data_17C1C[];
extern const char lbl_40_data_17C34[];
void fn_40_41918();
void fn_40_41AC0();
void fn_40_41B40();
void fn_40_41F18();
void fn_40_424A4();
void fn_40_427C8();
void fn_40_42D20();
void fn_40_42D98();
void fn_40_42DC4();
void fn_40_42DC8();
}

typedef void (*StageFn)();

inline s32 rowCount(s32 value) {
    return (value + 6) / 7;
}

inline s32 totalRows(u8* self) {
    s32 i;
    s32 sum = 0;
    for (i = 0; i < *(s32*)(self + 0x6F8); i++) {
        sum += rowCount(*(s32*)(self + i * 0xAC + 0xE4));
    }
    return sum;
}

inline s32 precedingRows(u8* self, s32 count) {
    s32 sum = 0;
    for (s32 i = 0; i < count; i++) {
        sum += rowCount(*(s32*)(self + i * 0xAC + 0xE4));
    }
    return sum;
}

static inline f32 scaleRowOffset(f32 offset, f32 scale) {
    return offset * scale;
}

static inline f32 clampPosition(f32 value, f32 lower, f32 upper) {
    const f32 bounded = nw4r::math::FSelect(value - lower, value, lower);
    return nw4r::math::FSelect(bounded - upper, upper, bounded);
}

static const StageFn sStageFns[10] = {
    fn_40_41918, fn_40_41AC0, fn_40_41B40, fn_40_41F18, fn_40_424A4,
    fn_40_427C8, fn_40_42D20, fn_40_42D98, fn_40_42DC4, fn_40_42DC8
};

static const f32 sLowerLimit[1] = { 0.0f };
static const f32 sTopMargin[1] = { 2.0f };
static const f32 sOtherMargins[2] = { -2.0f, 0.0f };

struct Entry {
    const char* name;
    u32 flags;
};
struct StageData {
    u32 header[2];
    Entry entries[11];
    u32 trailer[4];
};
static const StageData sStageData = {
    { 0x1B071C01, 0x1D021E04 },
    {
        { lbl_40_data_17B6C, 0x02024300 },
        { lbl_40_data_17B80, 0x030D4300 },
        { lbl_40_data_17B94, 0x35354E00 },
        { lbl_40_data_17BA8, 0x88884100 },
        { lbl_40_data_17BBC, 0x01014200 },
        { lbl_40_data_17BD4, 0x0D354D00 },
        { lbl_40_data_17BEC, 0x00004000 },
        { lbl_40_data_17C04, 0x36364F00 },
        { lbl_40_data_17C1C, 0x37374F00 },
        { lbl_40_data_17C34, 0x38605000 },
        { lbl_40_data_17C34, 0x60885000 }
    },
    { 0x00000101, 0x0101020B, 0x020C0352, 0 }
};
static inline void placePositionConstants() {
    static_cast<void>(sStageFns);
    static_cast<void>(sOtherMargins);
    static_cast<void>(sStageData);
    static_cast<void>(4503601774854144.0);
    static_cast<void>((0.0625f, 1.0f, 1.847485908350482e-40f, 0.0f,
                      4503599627370496.0, 0.1f, 5.0f));
}

extern "C" f32 fn_40_3FC48(u8* self, s32 arg1, s32 arg2) {
    placePositionConstants();

    Vec3f second;
    Vec3f first;
    ModelModule* obj = *(ModelModule**)(self + 0x718);
    fn_800B672C(obj, &first, lbl_40_data_17C58);
    fn_800B672C(obj, &second, lbl_40_data_17C60);

    f32 dy = first.m_y - second.m_y;
    s32 sum1 = totalRows(self);
    s32 sum2 = precedingRows(self, arg1);
    s32 t = rowCount(*(s32*)(self + arg1 * 0xAC + 0xE4));

    f32 res = dy * (f32)sum2 - sTopMargin[0] * dy;
    res += scaleRowOffset(dy * (f32)(t - 1), 0.5f);

    if (t == 3) {
        res -= sTopMargin[0];
    }
    if (t == 4) {
        res -= 3.8f;
    }
    if (t == 5) {
        res -= 6.0f;
    }

    if (arg2 != 0 && sum1 > 5) {
        res = clampPosition(res, sLowerLimit[0], dy * (f32)(sum1 - 5));
    }
    return res;
}
