#include <types.h>
#pragma force_active on

typedef unsigned char BOOLEAN;
typedef unsigned char UINT8;
typedef unsigned short UINT16;

#define MAX_UUID_SIZE 16

extern const UINT8 lbl_8040DAE8[MAX_UUID_SIZE];

BOOLEAN fn_8025BAF0(UINT8* p_uuid) {
    UINT16 xx = 4;
    int i;

    for (i = 4; i < MAX_UUID_SIZE; i++, xx++) {
        if (p_uuid[xx] != lbl_8040DAE8[xx])
            return 0;
    }

    return 1;
}
