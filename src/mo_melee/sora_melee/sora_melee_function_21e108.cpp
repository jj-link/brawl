#include <types.h>
#pragma force_active on

struct Parameters;

extern "C" int fn_27_21E24C(Parameters*, unsigned int, s8*, s8*);

static inline int checkCondition(Parameters* p, u8* entry, u8* cur, unsigned int i, s8* a, s8* b) {
    int result = fn_27_21E24C(p, *entry, a, b);
    if (i == 0) {
        if (cur[2] & 1) {
            result = !result;
        }
    } else if (cur[2] & 2) {
        result = !result;
    }
    return result;
}

static inline bool skipEntry(const u8* entry, int& depth) {
    if (depth > 0) {
        if (entry[2] & 8) {
            --depth;
        }
        if (depth > 0) {
            if (entry[3] == 0) {
                ++depth;
            }
            return true;
        }
    }
    return false;
}

static inline u8* entryAt(Parameters* p, int offset) {
    u8* data = *(u8**)p;
    return data + *(u32*)(data + offset + 0x1e0);
}

extern "C" int fn_27_21E108(
    Parameters* p, int start, int end, s8* a, s8* b
) {
    int offset = start * 4;
    int index = start;
    int depth = 0;

    while (index < end) {
        u8* entry = entryAt(p, offset);

        if (depth > 0) {
            if (entry[2] & 8) {
                depth--;
            }
            if (depth > 0) {
                if (entry[3] == 0) {
                    depth++;
                }
                goto next;
            }
        }

        {
            int result;
            u8* cur = entry;
            for (unsigned int i = 0; i < 2; ++i) {
                result = checkCondition(p, entry + i, cur, i, a, b);

                if (result) {
                    if (cur[2] & 4) {
                        break;
                    }
                } else {
                    if (!(cur[2] & 4)) {
                        break;
                    }
                }
            }

            if (cur[3] == 0) {
                if (!result) {
                    depth = 1;
                }
            } else if (result) {
                break;
            }
        }

    next:
        offset += 4;
        index++;
    }

    return index;
}
