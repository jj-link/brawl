#include <types.h>
#include <string.h>
#include <revolution/OS/OSInterrupt.h>
#pragma force_active on

typedef void (*Callback)(s32, s32);
typedef struct Msg {
    int type, a, b, c, d, e;
    short f, g;
    int h, i, j, k;
    Callback callback;
} Msg;
typedef struct State {
    char pad0[0x160];
    s8 head, tail;
    char pad162[2];
    void *buffer;
    int size;
    char pad16c[0x6d0];
    int active;
    char pad840[0x7c];
    int status;
    char pad8c0[0x1c];
    int ready;
} State;

extern State *lbl_804F6810[];
extern u8 lbl_805A3980;
extern u8 lbl_805A3981;
extern u8 lbl_805A3982;
extern u8 lbl_805A3983;
extern u8 lbl_805A3984;
extern u8 lbl_805A3985;
extern u8 lbl_805A3986;
extern u8 lbl_805A0C72;

static s8 queue_count(State *q) {
    int en;
    s8 count;
    en = OSDisableInterrupts();
    count = q->tail - q->head;
    if (count < 0) count += q->size;
    OSRestoreInterrupts(en);
    return count;
}

static int enqueue(State *q, Msg m) {
    int en;
    s8 count;
    en = OSDisableInterrupts();
    count = queue_count(q);
    if ((u32)(q->size - 1) == (u32)count) {
        OSRestoreInterrupts(en);
        return 0;
    }
    memset((char *)q->buffer + q->tail * 0x30, 0, 0x30);
    memcpy((char *)q->buffer + q->tail * 0x30, &m, 0x30);
    q->tail = q->tail == q->size - 1 ? 0 : q->tail + 1;
    OSRestoreInterrupts(en);
    return 1;
}

static int send_simple(State *q, int type, u8 value, Callback callback) {
    Msg m;
    m.type = type;
    m.g = 1;
    *(u8 *)&m.a = value;
    m.callback = callback;
    if (type == 0x15) m.k = 0;
    return enqueue(q, m);
}

static int enqueue_ptr(State *q, Msg *m) {
    int en;
    s8 count;
    en = OSDisableInterrupts();
    count = queue_count(q);
    if ((u32)(q->size - 1) == (u32)count) {
        OSRestoreInterrupts(en);
        return 0;
    }
    memset((char *)q->buffer + q->tail * 0x30, 0, 0x30);
    memcpy((char *)q->buffer + q->tail * 0x30, m, 0x30);
    q->tail = q->tail == q->size - 1 ? 0 : q->tail + 1;
    OSRestoreInterrupts(en);
    return 1;
}

static int send_write(State *q, u32 address, void *data, int size, Callback callback) {
    Msg m, out;
    u8 length;
    length = (u8)(size & 0x1f);
    m.type = 0x16;
    m.g = 0x15;
    m.callback = callback;
    memcpy(&m.a, &address, 4);
    memcpy(&m.b, &length, 1);
    memcpy((char *)&m.b + 1, data, size);
    out = m;
    return enqueue_ptr(q, &out);
}

static int send_byte(State *q, u32 address, u8 value, Callback callback) {
    Msg out, m;
    u8 length;
    length = (u8)(1 & 0x1f);
    m.type = 0x16;
    m.g = 0x15;
    m.callback = callback;
    memcpy(&m.a, &address, 4);
    memcpy(&m.b, &length, 1);
    memcpy((char *)&m.b + 1, &value, 1);
    out = m;
    return enqueue_ptr(q, &out);
}

s32 fn_8021AEC4(s32 index, s32 mode, Callback callback) {
    u8 data[7];
    State *q;
    int active, ready, status;
    int en, en2;

    data[0] = lbl_805A3980;
    data[1] = lbl_805A3981;
    data[2] = lbl_805A3982;
    data[3] = lbl_805A3983;
    data[4] = lbl_805A3984;
    data[5] = lbl_805A3985;
    data[6] = lbl_805A3986;
    q = lbl_804F6810[index];
    en = OSDisableInterrupts();
    active = q->active;
    status = q->status;
    ready = q->ready;
    OSRestoreInterrupts(en);
    if (status == -1) goto end;
    if (ready == 0) {
        status = -2;
        goto end;
    }
    if (mode == 0) {
        if (active == 0) {
            status = 0;
            goto end;
        }
        en = OSDisableInterrupts();
        en2 = OSDisableInterrupts();
        ready = (s8)(q->tail - q->head);
        if (ready < 0) ready = (s8)(ready + q->size);
        OSRestoreInterrupts(en2);
        if ((u32)(ready + 5) <= (u32)(q->size - 1)) {
            send_simple(q, 0x19, 4, 0);
            send_byte(q, 0x04a20001, 1, 0);
            send_byte(q, 0x04a20009, 0, 0);
            send_simple(q, 0x14, 0, 0);
            send_simple(q, 0x15, 0, callback);
            OSRestoreInterrupts(en);
            return 0;
        }
        status = -2;
        OSRestoreInterrupts(en);
        goto end;
    }
    switch (mode) {
    case 1:
    case 5:
        en = OSDisableInterrupts();
        en2 = OSDisableInterrupts();
        ready = (s8)(q->tail - q->head);
        if (ready < 0) ready = (s8)(ready + q->size);
        OSRestoreInterrupts(en2);
        if ((u32)(ready + 7) <= (u32)(q->size - 1)) {
            send_simple(q, 0x14, 4, 0);
            send_simple(q, 0x19, 4, 0);
            send_byte(q, 0x04a20009, 1, 0);
            send_byte(q, 0x04a20001, 0x80, 0);
            data[4] = lbl_805A0C72;
            send_write(q, 0x04a20001, data, 7, 0);
            send_simple(q, 0x19, 0, 0);
            send_simple(q, 0x15, 0, callback);
            OSRestoreInterrupts(en);
            return 0;
        }
        status = -2;
        OSRestoreInterrupts(en);
        goto end;
    case 2:
        if (send_simple(q, 0x19, 4, callback) == 0) {
            status = -2;
            goto end;
        }
        return 0;
    case 3:
        if (send_simple(q, 0x19, 0, callback) == 0) {
            status = -2;
            goto end;
        }
        return 0;
    case 4:
        if (send_byte(q, 0x04a20008, 1, callback) == 0) {
            status = -2;
            goto end;
        }
        return 0;
    }
end:
    if (callback) callback(index, status);
    return status;
}
