#include <stddef.h>
#pragma force_active on

extern "C" size_t fn_80281BB8(const char* s);
extern "C" char lbl_8040F560[];

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3(const char*, size_t);
};

extern "C" void fn_80280840(Object_vptr_0* self, const char* s) {
    if (s != 0) {
        self->slot3(s, fn_80281BB8(s));
    } else {
        self->slot3(lbl_8040F560, 6);
    }
}
