#include <types.h>
#pragma force_active on

extern int lbl_27_data_13378;

class Elem {
public:
    virtual void v0();
    virtual void v1(s32 arg);
    u8 pad[1];
    u8 m_flags;
    u8 m_mode;
};

class Table {
public:
    virtual void slot0();
    virtual Elem*** get(s32 index);
};

class ObjC {
public:
    virtual void slot0(s16* a, void** b, u32 c, void* d, void* e);
    virtual void slot1();
};

class ObjA {
public:
    virtual void slot0();
    virtual void slot1();
    virtual Elem** slot2(s32 index);
    virtual void slot3();
    virtual s32 slot4();
    u8 pad[8];
    ObjC m_c;
};

struct Self {
    u8 pad[0x14];
    ObjA* m_14;
};

struct Local {
    s16 a;
    u8 pad[2];
    void* b;
    void* c;
    u32 d;
    u8 rest[0x5c];
};

extern "C" void fn_27_87244(Self* self, u32 value, const s16* arg2) {
    s32 arg1 = value;
    s32 count;
    s32 i;
    s16 idx = *arg2;
    if (idx == -1) {
        i = self->m_14->slot4() - 1;
        for (; i >= 0; i--) {
            Elem* e = *self->m_14->slot2(i);
            if (((e->m_flags >> 7) & 1) && e->m_mode != 1) {
                e->v1(arg1);
            }
        }
    } else {
        Local L;
        u32 old = L.d;
        void* base = &lbl_27_data_13378;
        L.a = idx;
        L.b = base;
        L.c = (u8*)base + 0x48;
        L.d = old & 0x1FFF;
        self->m_14->m_c.slot0(&L.a, &L.b, L.d, L.c, base);
        count = (s32)((L.d << 12) & 0xFE000000) >> 26;
        for (s32 j = 0; j < count; j++) {
            i = j;
            Elem* e = **((Table*)&L.b)->get(i);
            if (((e->m_flags >> 7) & 1) && e->m_mode != 1) {
                e->v1(arg1);
            }
        }
    }
}
