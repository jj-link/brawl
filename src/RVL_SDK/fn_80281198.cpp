#include <types.h>
#pragma force_active on

class Class_80486468 {
public:
    virtual void fn_80280E3C();
    virtual void fn_80080A64();
    virtual void fn_80281234();
    virtual void fn_802810D0();
    virtual void fn_80281198();
    virtual void fn_80281294();
    virtual void fn_802812A8();
    virtual void fn_802812D0();
    virtual void fn_802812F0();
    virtual void fn_80281304();
    virtual void fn_80281330();
    virtual s32 fn_80280FF4();

    char pad[0xC];
    s32 m_pos;
    s32 m_limit;
};

extern "C" {
s32 fn_80281198(Class_80486468* stream, s32 amount) {
    s32 remaining = amount;
    s32 available = stream->m_limit - stream->m_pos;

    while (remaining > available) {
        remaining -= available;
        if (stream->fn_80280FF4() != 0) {
            return amount - remaining;
        }
        available = stream->m_limit - stream->m_pos;
    }

    stream->m_pos += remaining;
    return amount;
}
}
