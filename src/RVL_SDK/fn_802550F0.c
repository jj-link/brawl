#include <types.h>
#pragma force_active on

typedef struct BT_HDR {
    u16 event;
    u16 len;
    u16 offset;
    u16 layer_specific;
} BT_HDR;

typedef struct tPORT_CTRL {
    u8 modem_signal;
    u8 break_signal;
    u8 discard_buffers;
    u8 break_signal_seq;
    u8 fc;
} tPORT_CTRL;

extern void *fn_8022EFF8(s32);
extern void fn_80254D68(s32, s32, void *);

void fn_802550F0(s32 p_mcb, u8 dlci, s32 is_command, tPORT_CTRL *p_pars)
{
    BT_HDR *p_buf;
    u8 *p_data;
    u8 signals;
    u8 break_duration;
    u8 len;

    signals = p_pars->modem_signal;
    break_duration = p_pars->break_signal;

    if ((p_buf = (BT_HDR *)fn_8022EFF8(2)) == NULL)
        return;

    p_buf->offset = 12;
    p_data = (u8 *)(p_buf + 1) + p_buf->offset;

    if (break_duration)
        len = 3;
    else
        len = 2;

    *p_data++ = 1 | (is_command ? 2 : 0) | 0xE0;
    *p_data++ = 1 | (len << 1);

    *p_data++ = 1 | 2 | (dlci << 2);
    *p_data++ = 1 |
                ((p_pars->fc) ? 0x02 : 0) |
                ((signals & 0x01) ? 0x04 : 0) |
                ((signals & 0x02) ? 0x08 : 0) |
                ((signals & 0x04) ? 0x40 : 0) |
                ((signals & 0x08) ? 0x80 : 0);

    if (break_duration) {
        *p_data++ = 1 | 2 | (break_duration << 4);
    }

    p_buf->len = len + 2;

    fn_80254D68(p_mcb, 0, p_buf);
}
