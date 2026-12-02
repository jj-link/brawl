#include <stdlib.h>
#include <string.h>
#pragma force_active on

typedef struct {
    char *data;
    int capacity;
    int used;
} InputBuffer;

typedef struct {
    char pad[0x1F0];
    int socket;
    int status;
    InputBuffer in;
    int reserved;
    char *command;
    int commandCapacity;
    char out[0x27C];
    char lastTime[25];
} Connection;

extern void fn_8036D1B4(void **, void *);
extern int fn_8036A81C(void **, int, void *, int *, int, char *);
extern int fn_8036A6DC(void **, int, void *, int *, int *, char *);
extern void fn_80373290(void **, int, const char *);
extern void fn_8036AAF0(void **, int, int);
extern char *fn_8035DFF8(char *, int);
extern void fn_803732E0(void **, const char *);
extern void fn_803F602C(char *, char *, int);
extern int fn_803691D8(void **, char *);
extern int fn_8036EF30(void **, int *, int);
extern int fn_8036EFC0(void **, int, char *);
extern int fn_8036EF80(void **);
extern void fn_8035D774(int);
extern int fn_80372E1C(void **, char *, int);
extern void fn_80372F14(char *, const char *, void *, int);

extern char lbl_8059F610[3];
extern char lbl_8059F614[5];
extern char lbl_8059F61C[5];
extern char lbl_8059F624[5];
extern char lbl_8059F62C[5];
extern char lbl_8059F638[8];

int fn_80368D50(void **arg0)
{
    int id;
    int count;
    int closed;
    Connection *obj;
    char *end;
    char *cmd;
    char *idKey;
    char *buf;
    int r;
    int len;
    int cap;
    int needed;
    int more;

    closed = 0;
    obj = *arg0;

    do {
        fn_8036D1B4(arg0, obj->out);
        r = fn_8036A81C(arg0, obj->socket, obj->out, &closed, 1, lbl_8059F610);
        if (r != 0) {
            return r;
        }
        r = fn_8036A6DC(arg0, obj->socket, &obj->in, &count, &closed, lbl_8059F610);
        if (r != 0) {
            if (r == 3) {
                fn_80373290(arg0, 5, "There was an error reading from the server.");
                fn_8036AAF0(arg0, 3, 1);
                return 3;
            }
            return r;
        }

        while ((end = strstr(obj->in.data, lbl_8059F638)) != 0) {
            *end = 0;
            count = end - obj->in.data;
            if (count > obj->commandCapacity) {
                cap = (obj->commandCapacity += (count < 0x4000 ? 0x4000 : count));
                buf = fn_8035DFF8(obj->command, cap + 1);
                if (buf == 0) {
                    fn_803732E0(arg0, "Out of memory.");
                    return 1;
                }
                obj->command = buf;
            }
            memcpy(obj->command, obj->in.data, count + 1);
            needed = obj->in.used - ((end + 7) - obj->in.data);
            obj->in.used = needed;
            fn_803F602C(obj->in.data, end + 7, needed + 1);

            cmd = obj->command;
            idKey = strstr(cmd, lbl_8059F614);
            if (idKey != 0) {
                if (fn_8036EF30(arg0, &id, atoi(idKey + 4)) != 0) {
                    r = fn_8036EFC0(arg0, id, obj->command);
                    if (r != 0) {
                        return r;
                    }
                }
            } else {
                if (fn_80372E1C(arg0, cmd, 1) != 0) {
                    return 4;
                }
                cmd = obj->command;
                if (strncmp(cmd, lbl_8059F61C, 4) == 0) {
                    r = fn_803691D8(arg0, cmd);
                    if (r != 0) {
                        return r;
                    }
                } else if (strncmp(cmd, lbl_8059F624, 4) != 0 &&
                           strncmp(cmd, lbl_8059F62C, 4) == 0) {
                    fn_80372F14(cmd, lbl_8059F62C, obj->lastTime, 0x19);
                }
            }
        }
        if (closed != 0 && obj->status != 5) {
            obj->status = 4;
            fn_80373290(arg0, 7, "The server has closed the connection.\0\0\0Invalid state.\0\0\0\0\0");
            fn_8036AAF0(arg0, 3, 1);
            return 0;
        }
        more = fn_8036EF80(arg0);
        if (more != 0) {
            fn_8035D774(10);
        }
    } while (more != 0);

    return 0;
}
