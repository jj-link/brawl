#include <types.h>
#include <revolution/SO/SOBasic.h>
#include <string.h>
#pragma force_active on

extern char *lbl_804901F0[];
extern char lbl_8059F9B0[8];
extern const char lbl_8059F9B8[4];

typedef struct qr2_buffer_s {
    char buffer[0x578];
    int len;
} *qr2_buffer_t;

typedef struct qr2_keybuffer_s {
    u8 keys[0x100];
    int numkeys;
} *qr2_keybuffer_t;

typedef struct qr2_implementation_s {
    u8 pad[0x88];
    void (*server_key_callback)(int, qr2_buffer_t, void *);
    void (*player_key_callback)(int, int, qr2_buffer_t, void *);
    void (*team_key_callback)(int, int, qr2_buffer_t, void *);
    void (*key_list_callback)(int, qr2_keybuffer_t, void *);
    int (*playerteam_count_callback)(int, void *);
    u8 pad2[0x70];
    void *udata;
} *qr2_t;

static inline int qr2_buffer_add(qr2_buffer_t buf, const char *value)
{
    int copylen = (int)strlen(value) + 1;
    if (copylen > 0x578 - buf->len)
        copylen = 0x578 - buf->len;
    if (copylen <= 0)
        return 0;
    memcpy(buf->buffer + buf->len, value, (unsigned long)copylen);
    buf->len += copylen;
    buf->buffer[buf->len - 1] = 0;
    return 1;
}

static inline void qr2_buffer_add_at(qr2_buffer_t buf, const char *value, int len)
{
    int copylen = (int)strlen(value) + 1;
    if (copylen > 0x578 - len)
        copylen = 0x578 - len;
    if (copylen > 0) {
        memcpy(buf->buffer + len, value, copylen);
        buf->len += copylen;
        buf->buffer[buf->len - 1] = 0;
    }
}

static inline int buffer_length(qr2_buffer_t buf)
{
    return buf->len;
}

void fn_80379A3C(qr2_t qrec, qr2_buffer_t buf, int keytype, int keycount, u8 *keys)
{
    const char *empty;
    struct qr2_keybuffer_s kb;
    int playerteamcount;
    u16 cttemp;
    int i;
    int pindex;
    qr2_buffer_t new_var;
    const char *keyname;
    int oldlen;
    int len;

    new_var = buf;
    kb.numkeys = 0;
    if (keycount == 0)
        return;
    if (keytype == 1 || keytype == 2) {
        if ((unsigned int)(0x578 - new_var->len) < 2)
            return;
        playerteamcount = qrec->playerteam_count_callback(keytype, qrec->udata);
        cttemp = SOHtoNs((u16)playerteamcount);
        memcpy(new_var->buffer + buf->len, &cttemp, 2);
        new_var->len += 2;
    } else {
        playerteamcount = 1;
    }
    if (keycount == 0xff) {
        qrec->key_list_callback(keytype, &kb, qrec->udata);
        for (i = 0; i < kb.numkeys; i++) {
            keyname = lbl_804901F0[kb.keys[i]];
            if (keyname == 0)
                keyname = lbl_8059F9B0;
            qr2_buffer_add(new_var, keyname);
            if (keytype == 0) {
                oldlen = buf->len;
                qrec->server_key_callback(kb.keys[i], new_var, qrec->udata);
                len = buffer_length(new_var);
                if (oldlen == len)
                    qr2_buffer_add_at(buf, (empty = (const char *)&lbl_8059F9B8), len);
            }
        }

        if (0x578 - buf->len < 1)
            return;
        buf->buffer[buf->len++] = 0;
        keycount = kb.numkeys;
        keys = kb.keys;
        if (keytype == 0)
            return;
    }

    for (pindex = 0; pindex < playerteamcount; pindex++) {
        for (i = 0; i < keycount; i++) {
            oldlen = buf->len;
            if (keytype == 0)
                qrec->server_key_callback(keys[i], buf, qrec->udata);
            else if (keytype == 1)
                qrec->player_key_callback(keys[i], pindex, buf, qrec->udata);
            else if (keytype == 2)
                qrec->team_key_callback(keys[i], pindex, buf, qrec->udata);
            len = buffer_length(new_var);
            if (oldlen == len)
                qr2_buffer_add_at(buf, (empty = (const char *)&lbl_8059F9B8), len);
        }
    }
}
