#include <gf/gf_memory_pool.h>
#pragma force_active on

class ftManager;
extern ftManager* g_ftManager;

extern "C" int fn_27_109478(void*, unsigned char, unsigned char, unsigned char, unsigned);
extern "C" int fn_27_109484(const void*);
extern "C" unsigned int fn_27_109490(void*, unsigned int);
extern "C" int fn_27_1094EC(void*, unsigned int);
extern "C" void fn_27_1095AC(void*, int);
extern "C" void fn_27_1095D8(void*, int, int);
extern "C" void fn_27_1095F4(void*, unsigned int, unsigned int);
extern "C" void fn_27_10961C(void*, int, int);
extern "C" void fn_27_109644(void*, int, int);

struct Data {
    unsigned char kind;
    unsigned char status;
    char pad02[3];
    unsigned char costume;
    char pad06[0x15];
    unsigned char flags1b;
    char pad1c;
    unsigned char flags1d;
};

struct gfTask_base {
    char pad[0x3c];
};

class gfTask : public gfTask_base {
public:
    virtual void processDefault();
    virtual void fn_27_23B5F0();
    virtual void processAnim();
    virtual void processUpdate();
    virtual void processPreMapCorrection();
    virtual void processMapCorrection();
    virtual void processFixPosition();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void processFixCamera();
    virtual void processEffect();
    virtual void processGameProc();
    virtual void processEnd();
    virtual void renderPre();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void renderDebug();
    virtual void init();
    virtual void fn_27_23B580();
    virtual void fn_27_23DFC0();
    virtual void fn_27_23E394();
    virtual void fn_27_23EB4C();
    virtual void fn_27_23E814();
    virtual void fn_27_23E70C();
    virtual void fn_27_23C5D4();
    virtual void fn_27_23C7DC();
    virtual void fn_27_23CEEC();
    virtual void fn_27_23E128();
    virtual void fn_27_23D7E4();
    virtual void fn_27_23DAD8();
    virtual void fn_27_23E614();
    virtual void fn_27_23E65C();
    virtual void fn_27_23E6A4();
    virtual Data* fn_27_23B5D8();

    void* field40;
    unsigned char state;
    unsigned char pad45;
    unsigned char active;
    unsigned char stop;
    unsigned int heap;
    char pad4c[4];
    unsigned int slot;
    bool hasSlot() const { return (s32)slot != -1; }
    char pad54;
    unsigned char previous;
    unsigned char current;
    unsigned char mode;
    char pad58[2];
    unsigned char kind;
    unsigned char costume;
    char pad5c;
    unsigned char flags;
};

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void slot6();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void slot12();
    virtual void processEffect();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void slot20();
    virtual void init();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
};

inline unsigned char getCostume(Data* data) {
    unsigned int flags = data->flags1d;
    unsigned char costume = data->costume;

    if ((flags >> 4) & 1)
        costume = 12;
    else if ((flags >> 3) & 1)
        costume = 13;

    if ((data->flags1b >> 2) & 1)
        costume |= 0x80;

    return costume;
}

extern "C" void fn_27_23B5F0(gfTask* self) {
    if (self->active && self->field40 &&
        ((unsigned int)(self->flags >> 5) & 1) != 1) {
        Data* data = self->fn_27_23B5D8();

        switch (self->state) {
        case 1:
            if (self->stop == 1) {
                self->state = 5;
                return;
            }

            if (data->status == 3 || data->kind == 0x3e) {
                self->state = 0;
                return;
            }

            if (self->heap >= 4 || g_HeapInfos[self->heap + 0x12].m_name) {
                self->current = 0;
                self->previous = 0;

                if ((self->flags >> 4) & 1) {
                    unsigned char kind = data->kind;
                    if (kind >= 0x2e && kind <= 0x31) {
                        self->kind = kind;
                        self->costume = 0;
                        self->slot = -1;
                        self->state = 3;
                        return;
                    }
                }

                unsigned char costume = getCostume(self->fn_27_23B5D8());
                int slot = fn_27_109478(
                    g_ftManager, data->kind, costume, self->current, self->heap);
                self->slot = slot;

                if (slot != -1) {
                    self->kind = data->kind;
                    Data* details = self->fn_27_23B5D8();
                    unsigned int flags = details->flags1d;
                    unsigned int value = details->costume;
                    if ((flags >> 4) & 1)
                        value = 12;
                    else if ((flags >> 3) & 1)
                        value = 13;
                    if ((details->flags1b >> 2) & 1)
                        value |= 0x80;
                    self->costume = value;
                    self->state = 7;
                    return;
                }

                self->state = 0;
                return;
            }
            break;

        case 7:
            if (fn_27_109490(g_ftManager, self->slot)) {
                fn_27_1095D8(g_ftManager, self->slot, self->current);
                self->state = 8;
                return;
            }
            break;

        case 8: {
            if (self->mode != 6)
                fn_27_109644(g_ftManager, self->slot, self->current);

            unsigned char mode = self->mode;
            if (mode == 1) {
                if (self->heap < 4 && g_HeapInfos[31].m_name &&
                    g_HeapInfos[27].m_name && !fn_27_109484(g_ftManager)) {
                    fn_27_1095F4(g_ftManager, self->slot, self->current);
                }
            } else if (mode == 6) {
                if (self->heap < 4 && g_HeapInfos[31].m_name &&
                    g_HeapInfos[27].m_name && !fn_27_109484(g_ftManager)) {
                    fn_27_10961C(g_ftManager, self->slot, self->current);
                }
            }

            self->state = 9;
            return;
        }

        case 9:
            self->state = 2;
            return;

        case 2:
            if (fn_27_109490(g_ftManager, self->slot)) {
                self->state = 3;

        case 3: {
                unsigned char status = data->status;
                if (status != 3 && data->kind != self->kind &&
                    data->kind >= 0x2e && data->kind <= 0x31 &&
                    self->kind >= 0x2e && self->kind <= 0x31 &&
                    self->stop != 1) {
                    self->fn_27_23E394();
                    self->current = 0;
                    self->previous = 0;
                    self->kind = data->kind;
                    return;
                }

                if (status != 3 && data->kind == self->kind) {
                    Data* details = self->fn_27_23B5D8();
                    unsigned int flags = details->flags1d;
                    unsigned int value = details->costume;
                    if ((flags >> 4) & 1)
                        value = 12;
                    else if ((flags >> 3) & 1)
                        value = 13;
                    if ((details->flags1b >> 2) & 1)
                        value |= 0x80;
                    if (self->costume != (unsigned char)value ||
                        self->previous != self->current || self->stop == 1)
                        goto reset;
                } else {
                reset:
                    self->fn_27_23E394();
                    self->state = 5;
                    return;
                }
                break;
            }
            }
            break;

        case 5:
            if (self->hasSlot() && fn_27_1094EC(g_ftManager, self->slot) == 0)
                break;

            if (self->hasSlot())
                fn_27_1095AC(g_ftManager, self->slot);

            self->slot = -1;
            if (self->stop == 1) {
                self->state = 6;
                return;
            }

            ((unsigned char*)self)[0x44] = 0;
            goto state_zero;

        case 0:
        state_zero:
            if (self->stop == 1) {
                self->state = 5;
                break;
            }
            if (data->status != 3) {
                if (data->kind != 0x3e)
                    goto state_one;
            }
            return;
        state_one:
            self->state = 1;
        }
    }
}
