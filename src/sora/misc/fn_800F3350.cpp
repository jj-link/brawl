#include <types.h>
#pragma force_active on

class Class_804663D0 {
public:
    virtual void fn_8004805C();
    virtual void fn_801B21E8();
    virtual void fn_801B33D8();
    virtual void fn_8004810C();
    virtual void fn_800480DC();
    virtual void fn_801AB1C4();
    virtual void fn_801B269C();
    virtual void fn_801B26E4();
    virtual void fn_801AAFDC();
    virtual void fn_801AAFE8();
    virtual void fn_801AB290();
    virtual void fn_801B2EEC(s32, s32);

    u8 m_pad[0xE0];
    s32 m_e4;
};

struct Obj {
    u8 m_pad00[0x40];
    Class_804663D0* m_40;
    u8 m_pad44[0x5C - 0x44];
    s32 m_5c;
    s32 m_60;
    u8 m_pad64[0x74 - 0x64];
    s32 m_74;
    s32 m_78;
    s32 m_7c;
    u8 m_pad80[0xD8 - 0x80];
    u8 m_d8;

    struct Readiness {
        s32 value;
        Readiness(s32 ready) : value(ready) {}
        operator bool() const { return value != 0; }
    };

    Readiness isReady() const {
        if (m_74 == 0) return 0;
        if (m_7c == 0) return 0;
        return 1;
    }
};

extern "C" s32 fn_800F3350(Obj* self) {
    if (!self->isReady()) {
        return self->m_60;
    }

    if (self->m_d8 != 0) {
        Class_804663D0* obj = self->m_40;
        obj->fn_801B2EEC(obj->m_e4, self->m_5c);
        return 7;
    }

    return 5;
}
