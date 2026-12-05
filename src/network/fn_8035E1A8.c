#include <types.h>
#pragma force_active on

typedef struct {
    unsigned char len;
    unsigned char family;
    unsigned short port;
    unsigned int addr;
} Address;

typedef struct {
    int socket;
    Address address;
    unsigned char packet[64];
    int length;
    unsigned int time;
    int count;
} State;

extern State lbl_80534888;
extern unsigned char lbl_8059F5A0[8];
extern int lbl_805A1048;
extern int CanReceiveOnSocket(int);
extern int recvfrom(int, void *, unsigned int, int, Address *, unsigned int *);
extern int sendto(int, const void *, unsigned int, int, const Address *, unsigned int);
extern int closesocket(int);
extern int fn_803F6150(const void *, const void *, unsigned long);
extern unsigned int fn_8035D728(void);

int fn_8035E1A8(void) {
    unsigned char buf[64] __attribute__((aligned(32)));
    Address addr;
    unsigned int size = 8;
    int value;
    int invalid;

    if (lbl_80534888.socket == -1) {
        lbl_805A1048 = 1;
        return 1;
    }

    if (CanReceiveOnSocket(lbl_80534888.socket)) {
        if (recvfrom(lbl_80534888.socket, buf, 64, 0, &addr, &size) < 7)
            invalid = 1;
        else if (fn_803F6150(&addr.addr, &lbl_80534888.address.addr, 4))
            invalid = 1;
        else if (addr.port != lbl_80534888.address.port)
            invalid = 1;
        else if (fn_803F6150(buf, lbl_8059F5A0, 3))
            invalid = 1;
        else {
            int bits;
            invalid = 0;
            bits = ((((char)buf[3]) << 24) & 0xff000000);
            bits |= ((((char)buf[4]) << 16) & 0x00ff0000);
            bits |= ((((char)buf[5]) << 8) & 0x0000ff00);
            bits |= (((char)buf[6]) & 0xff);
            value = bits;
        }

        if (!invalid) {
            closesocket(lbl_80534888.socket);
            if (value & 1)
                lbl_805A1048 = 2;
            else if (value & 2)
                lbl_805A1048 = 3;
            else
                lbl_805A1048 = 1;
            return lbl_805A1048;
        }
    }

    if (fn_8035D728() > lbl_80534888.time + 2000) {
        if (lbl_80534888.count == 1) {
            closesocket(lbl_80534888.socket);
            lbl_805A1048 = 1;
            return 1;
        }

        sendto(lbl_80534888.socket, lbl_80534888.packet,
               lbl_80534888.length, 0, &lbl_80534888.address, 8);
        lbl_80534888.time = fn_8035D728();
        lbl_80534888.count++;
    }

    return 0;
}
