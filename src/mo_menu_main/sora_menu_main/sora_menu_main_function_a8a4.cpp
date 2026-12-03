#include <gf/gf_pad_status.h>
#include <gf/gf_pad_system.h>

#pragma force_active on
#pragma pool_fp_consts off

struct MenuPoolValue {
    float value;
};

extern "C" {
void fn_2_BA2C();
void fn_2_BBC4();
void fn_2_BDDC();
void fn_2_BEA4();
void fn_2_C1E4();
void fn_2_C1F8();
void fn_2_C398();
void fn_2_C410();
void fn_2_C8C0();
void fn_2_C9D4();
void fn_2_CA90();
void fn_2_CB10();
void fn_2_CBC0();
void fn_2_CCE4();
void fn_2_DA98();
void fn_2_DB68();
void fn_2_DC00();
void fn_2_DC58();
void fn_2_DF90();
void fn_2_E010();
void fn_2_E224();
void fn_2_E27C();
void fn_2_D3E8();
void fn_2_D500();
void fn_2_E32C();
void fn_2_E590();
void fn_2_EC88();
void fn_2_ECF4();
void fn_2_ED6C();
void fn_2_EDE0();
extern const char lbl_2_data_1070[];
extern const char lbl_2_data_1088[];
extern const char lbl_2_data_10A0[];
extern const char lbl_2_data_10B8[];
extern const char lbl_2_data_10D0[];
extern const char lbl_2_data_10E8[];
extern const char lbl_2_data_1100[];
extern const char lbl_2_data_1118[];
extern const char lbl_2_data_112C[];
extern const char lbl_2_data_1140[];
extern const char lbl_2_data_1154[];
extern const char lbl_2_data_1168[];
extern const char lbl_2_data_117C[];
extern const char lbl_2_data_1190[];
}

static void (*const poolPrefix[34])() = {
    fn_2_BA2C, fn_2_BBC4, fn_2_BDDC, fn_2_BEA4,
    fn_2_C1E4, fn_2_C1F8, fn_2_C398, fn_2_C410,
    fn_2_C8C0, fn_2_C9D4, fn_2_CA90, fn_2_CB10,
    0, 0, fn_2_CBC0, fn_2_CCE4,
    0, 0, fn_2_DA98, fn_2_DB68,
    fn_2_DC00, fn_2_DC58, fn_2_DF90, fn_2_E010,
    fn_2_E224, fn_2_E27C, fn_2_D3E8, fn_2_D500,
    fn_2_E32C, fn_2_E590, fn_2_EC88, fn_2_ECF4,
    fn_2_ED6C, fn_2_EDE0
};
static const MenuPoolValue poolZero = {0.0f};
struct MenuPoolEntry {
    const char* data;
    unsigned int items;
    unsigned int value;
};

static const struct {
    unsigned int padding;
    MenuPoolEntry entries[14];
} poolMiddle = {
    0,
    {
        {lbl_2_data_1070, 0x000C000C, 0x14000000},
        {lbl_2_data_1088, 0x000D0011, 0x14000000},
        {lbl_2_data_10A0, 0x00110011, 0x12000000},
        {lbl_2_data_10B8, 0x00120012, 0x13000000},
        {lbl_2_data_10D0, 0x00130017, 0x13000000},
        {lbl_2_data_10E8, 0x00170017, 0x15000000},
        {lbl_2_data_1100, 0x00180018, 0x16000000},
        {lbl_2_data_1118, 0x00190019, 0x14000000},
        {lbl_2_data_112C, 0x001A001A, 0x14000000},
        {lbl_2_data_1140, 0x001B001B, 0x14000000},
        {lbl_2_data_1154, 0x001C001C, 0x14000000},
        {lbl_2_data_1168, 0x001D001D, 0x14000000},
        {lbl_2_data_117C, 0x001E001E, 0x14000000},
        {lbl_2_data_1190, 0x001F001F, 0x14000000}
    }
};
static const MenuPoolValue poolOne = {1.0f};
static const MenuPoolValue poolStep = {0.0625f};
static const float poolOther[] = {
    0.75f, 2.0f, 4.0f, 20.0f, 1.1754943508222875e-38f, 6.965f, 1.5f, -10000.0f, 10000.0f
};
static const MenuPoolValue poolRange = {98.0f};

#define ZERO poolZero.value
#define ONE poolOne.value
#define RANGE poolRange.value

extern "C" void fn_2_A8A4(void* self, float* outX, float* outY) {
    // Keep the module's shared constant-pool offsets.
    (void)poolPrefix;
    (void)poolMiddle;
    (void)poolStep;
    (void)poolOther;
    (void)4503601774854144.0;
    gfPadStatus status;

    float x = ZERO;
    float y = ZERO;

    int port = 0;
    while (port < 8 && ZERO == x && ZERO == y) {
        g_gfPadSystem->getSysPadStatus(port, &status);

        if (status.m_error == 0) {
            unsigned long buttons = status.m_buttonsCurrentFrame2.bits;

            if (buttons & 0xF) {
                unsigned long up = buttons & 8;
                if (up)
                    y = ONE;
                if (buttons & 4)
                    y = -1.0f;
                if (up)
                    y = ONE;
                if (buttons & 2)
                    x = ONE;
                if (buttons & 1)
                    x = -1.0f;
            } else if (status.m_controllerType != gfPadType::WIIMOTE) {
                char sx = status.m_stickX;
                char ax = sx < 0 ? -sx : sx;
                if (ax > 30) {
                    x = (float)(ax - 30) / RANGE;
                    if (sx < 0)
                        x = -x;
                } else {
                    x = ZERO;
                }

                char sy = status.m_stickY;
                char ay = sy < 0 ? -sy : sy;
                if (ay > 30) {
                    y = (float)(ay - 30) / RANGE;
                    if (sy < 0)
                        y = -y;
                } else {
                    y = ZERO;
                }
            }
        }
        port++;
    }

    *outX = x;
    *outY = y;
}