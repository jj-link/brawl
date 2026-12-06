#include <types.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual s32 slot3(char* buf, s32 len);
};

struct BufferedWriter {
    void* vtable;
    s32 reserved;
    Object_vptr_0* output;
    char* buffer;
    s32 count;
};

extern "C" s32 fn_802815A0(BufferedWriter* self)
{
    if (self->output != 0) {
        s32 count = self->count;
        s32 written = 0;
        while (written < count) {
            s32 result = self->output->slot3(self->buffer + written, count - written);
            written += result;
            if (result == 0)
                return written;
        }
        self->count = 0;
        return written;
    }
    return 0;
}
