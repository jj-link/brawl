#include <types.h>
#include <string.h>
#pragma force_active on

typedef struct Self {
    s32 fd;
    char pad[0xC4 - 4];
    s32 active;
} Self;

extern char lbl_80535AE0[];

extern s32 CanReceiveOnSocket(s32);
extern void fn_8037A3A4(Self *, char *, s32, char *);
extern s32 recvfrom(s32 socket, void *buffer, s32 length, s32 flags, void *address, s32 *address_length);

void fn_80378F78(Self *self)
{
    char addr[16];
    s32 len = 8;
    s32 n;

    if (self->active == 0)
        return;

    while (CanReceiveOnSocket(self->fd) != 0) {
        n = recvfrom(self->fd, lbl_80535AE0, 0xFF, 0, addr, &len);
        if (n != -1) {
            lbl_80535AE0[n] = 0;
            fn_8037A3A4(self, lbl_80535AE0, n, addr);
            continue;
        }
        if (n == 0) { len = len + sizeof(char) - 1; }
    }
}