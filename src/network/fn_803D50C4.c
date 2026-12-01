#include <types.h>
#include <string.h>
#include <RVLFaceLib/RFL_Types.h>
#pragma force_active on

extern void *fn_803D4CB8(unsigned int);
extern void fn_803D4E0C(void *, void *);
extern int fn_803D5B90(void *);

RFLErrcode fn_803D50C4(void *data, unsigned int index)
{
    void *entry;
    int result;

    if (data == NULL) {
        return RFLErrcode_WrongParam;
    }
    if (index >= RFL_DB_CHAR_MAX) {
        return RFLErrcode_WrongParam;
    }
    entry = fn_803D4CB8(index);
    if (entry == NULL) {
        return RFLErrcode_NotAvailable;
    }
    fn_803D4E0C(entry, data);
    memcpy((u8 *)data + 0x2E, (u8 *)entry + 0x36, RFL_CREATOR_LEN * sizeof(u16));
    result = RFLErrcode_Success;
    *(u16 *)((u8 *)data + 0x42) = result;
    if (fn_803D5B90(data) != 0) return result;
    return RFLErrcode_Broken;
}
