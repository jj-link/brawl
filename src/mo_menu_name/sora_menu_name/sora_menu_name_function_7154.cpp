#include <types.h>
#include <gf/gf_pad_system.h>
#pragma force_active on

struct Record {
    u8 flags;
    u16 name[6];
    u8 controls[45];
};

struct NameTransfer {
    u8 pad00[0x40];
    int padIndex;
    u8 pad44[8];
    int retries;
    u8 pad50[0x40];
    Record record;
    int checksum;
    int result;
    int status;
    u8 flag;
};

extern "C" void fn_16_7154(NameTransfer* self, const Record* src) {
    self->retries = 0;
    self->flag = 0;
    self->record = *src;

    const u8* p = reinterpret_cast<const u8*>(&self->record);
    unsigned int sum = 0;
    for (int i = 0; i < 60; i++)
        sum += *p++;

    self->checksum = sum;
    g_gfPadSystem->writeGameDataRequest(static_cast<u8>(self->padIndex),
        reinterpret_cast<int>(&self->record), 0x40, 0);
    self->result = 1;
    self->status = 2;
    self->flag = 0;
}
