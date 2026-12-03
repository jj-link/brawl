#include <ft/ft_slot_manager.h>
#pragma force_active on

extern "C" {
void* __construct_new_array(void* block, void (*ctor)(), void (*dtor)(), unsigned long size, unsigned long count);
void fn_27_11C794();
void fn_27_121268();
extern char lbl_27_data_288A0[];
}

class SubObj {
public:
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5();
    virtual void m6();
    virtual void m7();
    virtual void m8();
};

struct SlotTriple { int a, b, c; int pad[2]; };
inline void initTriple(SlotTriple* p, int value) {
    p->a = value;
    p->b = -1;
    p->c = 0x3e;
}

struct Slot {
    char pad0[0x164];
    int m164;
    int m168;
    char pad16C[0x174 - 0x16C];
    int m174;
    char pad178[0x490 - 0x178];
    SlotTriple t[3];
    int m4CC;
    char pad4D0[0x4D4 - 0x4D0];
};

struct Mgr {
    char* m_slots;
    int m_count;
    char* vt1;
    char* vt2;
    u32 m_flags;
    char pad14[0x74 - 0x14];
    int m74;
    int A[55];
    int B[55];
    int C[70];
    int D[70];
    int E[56];
};

extern "C" void* fn_27_120E30(Mgr* self, int arg1) {
    int* pa;
    int* pb;
    int* pc;
    int i;
    int t;
    int off;

    self->m_slots = 0;
    self->m_count = arg1;
    self->vt1 = lbl_27_data_288A0;
    self->vt2 = lbl_27_data_288A0 + 0x48;
    self->m_flags &= 0x7FFFF;
    g_ftSlotManager = (ftSlotManager*)self;
    self->m74 = 0xFFFF;

    for (i = 0; i < 55; i++) {
        self->A[i] = 0xFFFF;
        self->B[i] = 0xFFFF;
        self->C[i] = 0xFFFF;
        self->D[i] = 0xFFFF;
        self->E[i] = 0xFFFF;
    }
    for (i = 55; i < 70; i++) {
        self->C[i] = 0xFFFF;
    }
    for (i = 55; i < 70; i++) {
        self->D[i] = 0xFFFF;
    }
    self->E[55] = 0xFFFF;

    self->m_slots = (char*)__construct_new_array(
        operator new[]((unsigned long)(arg1 * 0x4D4 + 0x10), Heaps::System),
        fn_27_11C794, fn_27_121268, 0x4D4, arg1);

    int qa[4] = {27, 28, 29, 30};
    int qb[4] = {18, 19, 20, 21};
    int qc[4] = {60, 63, 66, 69};

    for (i = 0; i < arg1; i++) {
        ((Slot*)self->m_slots)[i].m174 = i;
        if (i < 4) {
            ((Slot*)self->m_slots)[i].m164 = qa[i];
            ((Slot*)self->m_slots)[i].m168 = qb[i];
            initTriple(&((Slot*)self->m_slots)[i].t[0], qc[i]);
            initTriple(&((Slot*)self->m_slots)[i].t[1], qc[i] + 1);
            initTriple(&((Slot*)self->m_slots)[i].t[2], qc[i] + 2);
            ((Slot*)self->m_slots)[i].m4CC = qc[i];
        } else {
            ((Slot*)self->m_slots)[i].m164 = 0x15;
            ((Slot*)self->m_slots)[i].m168 = 0x15;
            initTriple(&((Slot*)self->m_slots)[i].t[0], 0xFF);
            initTriple(&((Slot*)self->m_slots)[i].t[1], 0xFF);
            initTriple(&((Slot*)self->m_slots)[i].t[2], 0xFF);
            ((Slot*)self->m_slots)[i].m4CC = 0xFF;
        }
    }

    ((SubObj*)&self->vt1)->m8();
    return self;
}
