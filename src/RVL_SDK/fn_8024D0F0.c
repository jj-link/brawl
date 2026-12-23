#include <types.h>
#include <string.h>
#pragma force_active on

typedef struct Packet {
    u16 event;
    u16 len;
    u16 offset;
    u16 layer;
} Packet;

typedef struct Conn {
    u8 pad[0x50];
    Packet *packet;
} Conn;

typedef struct State {
    u8 level;
    u8 pad[0x7bb];
    Conn *current;
} State;

extern State lbl_8052CDC0;
extern char lbl_80483A38[];
extern char lbl_80483A58[];

extern Conn *fn_8024E7C4(u16);
extern void fn_8022F0E0(void *);
extern void fn_802319E4(u32, const char *);

Packet *fn_8024D0F0(Packet *packet)
{
    u8 *p;
    u32 header;
    u8 flag;
    u16 length;
    Conn *conn;
    Packet *result;
    u16 oldlen;

    packet->layer = 0;
    p = (u8 *)packet + packet->offset;
    header = p[8] + (p[9] << 8);
    length = p[10] + (p[11] << 8);
    lbl_8052CDC0.current = 0;
    flag = (header >> 12) & 3;
    conn = fn_8024E7C4(header & 0xfff);
    if (conn == 0)
        return packet;

    if (flag == 2) {
        if (conn->packet != 0) {
            if (lbl_8052CDC0.level >= 2)
                fn_802319E4(0x80001, lbl_80483A38);
            fn_8022F0E0(conn->packet);
        }
        conn->packet = packet;
        result = packet;
        lbl_8052CDC0.current = conn;
    } else {
        result = conn->packet;
        if (result != 0) {
            p = (u8 *)(result + 1) + result->offset + 2;
            oldlen = (u16)(p[0] + (p[1] << 8));
            p -= 10;
            if (oldlen + length <= 0x69f) {
                lbl_8052CDC0.current = conn;
                if (packet->len > 4) {
                    memcpy((u8 *)result + result->offset + 8 + result->len,
                           (u8 *)packet + packet->offset + 12, packet->len - 4);
                    result->len += packet->len - 4;
                }
                fn_8022F0E0(packet);
                oldlen += length;
                p[10] = oldlen;
                p[11] = (u32)oldlen >> 8;
            } else {
                if (lbl_8052CDC0.level >= 2)
                    fn_802319E4(0x80001, lbl_80483A58);
                fn_8022F0E0(conn->packet);
                conn->packet = 0;
                result = 0;
            }
        } else {
            result = 0;
        }
    }

    if (result == 0)
        fn_8022F0E0(packet);
    return result;
}
