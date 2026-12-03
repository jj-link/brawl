#include <types.h>
#include <gf/gf_application.h>
#include <string.h>
#pragma force_active on

void vcBootParam::init(int argc, const char* argv[]) {
    if (argc != 2) {
        *(const char**)unk0 = 0;
        return;
    }

    *(const char**)unk0 = argv[0];
    const char* src = argv[1];
    u8* dest = unk0 + 4;
    size_t len = strlen(src);

    if (len <= 0x4c) {
        char key = src[0];
        dest[0] = key;
        for (int i = 1; i < len; i++) {
            dest[i] = src[i] - key;
        }
    }

    char buf[5];
    memcpy(buf, unk0 + 5, 4);
    buf[4] = 0;
}
