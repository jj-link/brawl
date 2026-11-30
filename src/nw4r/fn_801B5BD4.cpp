#include <types.h>
#pragma force_active on

class Class_80466588;
class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1(Class_80466588*, u64);
};

class Class_80466588 {
public:
    virtual void fn_801B5CDC();
    virtual void fn_801B5BD4(u32, void*, Object_vptr_0*);

    char padding04[0xCC - 4];
    u32 mask;
    char paddingD0[0x18];
    union {
        u32 flags;
        struct {
            u32 reserved : 30;
            u32 flag1 : 1;
            u32 flag0 : 1;
        };
    };
    void (*callback)(Class_80466588*, int);
};

extern "C" void fn_801A12AC(unsigned int);
extern "C" void fn_801AB3C4(Class_80466588*, u32, void*, Object_vptr_0*);

extern "C" void fn_801B5BD4(Class_80466588* self, u32 event, void* data, Object_vptr_0* handler) {
    int blocked;
    if (event < 9U && ((1U << (event - 1)) & self->mask))
        blocked = 1;
    else
        blocked = 0;

    if (blocked == 0) {
        switch ((int)event) {
        case 5: {
            handler->slot1(self, self->flag1 | ((u64)self->flag0 << 32));
            break;
        }
        case 6:
            if (self->callback) {
                fn_801A12AC(0x7FF);
                self->callback(self, 1);
            }
            break;
        case 7:
            if (self->callback) {
                fn_801A12AC(0x7FF);
                self->callback(self, 0);
            }
            break;
        default:
            fn_801AB3C4(self, event, data, handler);
            break;
        }
    }
}
