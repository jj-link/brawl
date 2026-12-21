#include <types.h>
#include <ms/ms_message.h>
#include <nw4r/math/math_arithmetic.h>
#pragma force_active on

extern "C" {
void fn_8006A964(void*, int, FontData::FONT_RESOURCE);
int fn_8006CF54(void*, int*, void*, int);
void fn_80070D6C(void*, unsigned int);
unsigned int fn_80070D74(void*);
void fn_80071118(void*, float*, void*, int);
void fn_800714A0(void*, void*, int);
void SetupGXWithColorMapping__Q22ms10CharWriterFQ34nw4r2ut5ColorQ34nw4r2ut5Color(ms::CharWriter*);
}

extern const float lbl_805A1A10;
extern const float lbl_805A19EC;
extern const float lbl_805A1A24;
extern const float lbl_805A1A2C;

static inline float axisSelect(float from, float to, float ge, float lt)
{
    float d = to - from;
    return nw4r::math::FSelect(d, ge, lt);
}

static inline void setTextBounds(float* bounds, float left, float top, float right, float bottom)
{
    float dx = right - left;
    float minX = nw4r::math::FSelect(dx, left, right);
    float minY = nw4r::math::FSelect(bottom - top, top, bottom);
    float maxX = nw4r::math::FSelect(dx, right, left);
    float maxY = nw4r::math::FSelect(bottom - top, bottom, top);
    bounds[0] = minX;
    bounds[1] = minY;
    bounds[2] = maxX;
    bounds[3] = maxY;
}

static inline void setTextWindow(Message* message, float left, float top, float right, float bottom)
{
    setTextBounds((float*)((char*)message + 0x74), left, top, right, bottom);
    message->SetCursor(lbl_805A1A10, lbl_805A1A10, lbl_805A1A10);
}

void Message::printMsgBuf(FontData::FONT_RESOURCE font)
{
    m_unknownFontWidthModifier = lbl_805A19EC;
    *(float*)((char*)this + 0x84) = lbl_805A19EC;
    float width = lbl_805A1A10;
    fn_8006A964(this, 0, font);

    float half;
    float one;
    float zero;
    int arg;

    unsigned char* p =
        *(unsigned char**)(*(char**)((char*)this + 0x1D0) + 0x50);

    while (*p != 1) {
        if (*p >= 0x20)
            goto print_text;

        switch (*p) {
        case 0:
            ++p;
            goto print_text;

        case 23: {
            setTextWindow(this,
                          (float)(s16)(p[2] + (p[1] << 8)),
                          (float)(s16)(p[4] + (p[3] << 8)),
                          (float)(s16)(p[6] + (p[5] << 8)),
                          (float)(s16)(p[8] + (p[7] << 8)));
            p += 9;
            break;
        }

        case 24: {
            int maskLow;
            int valueLow;
            int value;
            int mask;
            value = p[1];
            mask = p[2];
            valueLow = value & 3;
            maskLow = mask & 3;
            fn_80070D6C(this,
                        (valueLow + ((value << 2) & 0x30) + ((value << 4) & 0x300)) |
                        (fn_80070D74(this) &
                         ~(unsigned int)(maskLow + ((mask << 2) & 0x30) + ((mask << 4) & 0x300))));
            if (maskLow != 0 && valueLow == 0) {
                SetCursorX(lbl_805A1A10);
            }
            p += 3;
            break;
        }

        case 26: {
            int command = p[1];
            p += 2;
            switch (command) {
            case 0:
                (*(void (**)())((char*)this + 0x1C8))();
                break;
            case 1:
                (*(void (**)())((char*)this + 0x1CC))();
                break;
            }
            break;
        }

        case 25: {
            float bottom;
            float right;
            float top;
            float left;
            float sx;
            float sy;
            float z;
            int color = p[4] + (p[3] << 8) + ((p[1] << 24) + (p[2] << 16));
            arg = p[5];
            sx = lbl_805A19EC; sy = sx; z = lbl_805A1A10;
            p += 6;
            if (*(unsigned char*)((char*)this + 0x4C) != 0) {
                sx = m_scale;
                z = lbl_805A1A2C;
                sy = -sx;
            }
            bottom = *(float*)((char*)this + 0x80);
            right = *(float*)((char*)this + 0x7C);
            top = *(float*)((char*)this + 0x78);
            left = *(float*)((char*)this + 0x74);
            drawBoxLine(color, arg, 0, sx * left, sy * top,
                        sx * right, sy * bottom, z + GetCursorZ());
            SetupGXWithColorMapping__Q22ms10CharWriterFQ34nw4r2ut5ColorQ34nw4r2ut5Color(this);
            break;
        }

        case 5: {
            p += 2;
            int length = fn_8006CF54(p, 0, 0, 0);
            if (length != 0) {
                zero = lbl_805A1A10;
                float rect[4] = {
                    zero, zero,
                    zero, zero
                };
                fn_80071118(this, rect, p, length);
                width = rect[2] - rect[0];
                if (*(float*)((char*)this + 0x7C) -
                    *(float*)((char*)this + 0x74) < width) {
                    float scale = GetScaleH();
                    float ratio = (*(float*)((char*)this + 0x7C) - *(float*)((char*)this + 0x74)) / width;
                    float result = scale * ratio;
                    *(float*)((char*)this + 0x84) = ratio;
                    m_unknownFontWidthModifier = result;
                }
            }
            break;
        }

        default:
        print_text: {
            one = lbl_805A19EC;
            int length = fn_8006CF54(p, 0, 0, 0);
            if (length != 0) {
                zero = lbl_805A1A10;
                float rect[4] = {
                    zero, zero,
                    zero, zero
                };
                if (zero == width &&
                    ((fn_80070D74(this) & 0x100) ||
                     (fn_80070D74(this) & 0x200) ||
                     (fn_80070D74(this) & 2) ||
                     (fn_80070D74(this) & 1))) {
                    fn_80071118(this, rect, p, length);
                    width = rect[2] - rect[0];
                }

                if (fn_80070D74(this) & 2) {
                    if (width != zero) {
                        float left = *(float*)((char*)this + 0x74);
                        float right = *(float*)((char*)this + 0x7C);
                        float x = (right - left) - width;
                        if (*(float*)((char*)this + 0x84) < one &&
                            x < zero) {
                            x = zero;
                        }
                        SetCursorX(x);
                    }
                    fn_800714A0(this, p, length);
                } else if (fn_80070D74(this) & 1) {
                    if (width != zero) {
                        float left = *(float*)((char*)this + 0x74);
                        float right = *(float*)((char*)this + 0x7C);
                        float x = (right - left) - width;
                        if (*(float*)((char*)this + 0x84) < one &&
                            x < zero) {
                            x = zero;
                        }
                        half = lbl_805A1A24;
                        SetCursorX(x * half);
                    }
                    fn_800714A0(this, p, length);
                } else {
                    fn_800714A0(this, p, length);
                }
                p += length;
            }
            break;
        }
        }
    }
}
