#include <types.h>

class fn_27_Pad {
public:
    u32 m_pad0;
    u32 m_pad4;
};

class fn_27_Obj : public fn_27_Pad {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 pad[0x5C - 12];
    s32 m_int5C;
    f32 m_float60;
};

#pragma force_active on
extern const float lbl_27_rodata_26F0[1] = {0.0f};
static const u32 poolPadding26F4 = 0;
#pragma force_active reset

extern "C" void fn_27_1966FC(fn_27_Obj* self) {
    self->vf11();
    self->m_int5C = 0;
    self->m_float60 = lbl_27_rodata_26F0[0];
}

struct Blk { u32 a[6]; };

extern "C" void fn_27_196748(void* r3, s32 r4, s32 r5, s32 r6, void* r7) {
    u8* base = (u8*)r3;
    u8* item = base + r4 * 2;
    u8* src = (u8*)r7;

    if (r5 == (s8)item[0x64]) {
        return;
    }
    item[0x64] = (u8)r5;
    item[0x65] = (u8)r6;

    switch (r4) {
    case 0:
        *(f32*)(base + 0x10) = *(f32*)(src + 0x0);
        *(f32*)(base + 0x14) = *(f32*)(src + 0x4);
        *(f32*)(base + 0x18) = *(f32*)(src + 0x8);
        *(f32*)(base + 0x1C) = *(f32*)(src + 0xC);
        *(f32*)(base + 0x20) = *(f32*)(src + 0x10);
        break;
    case 1: {
        f32 tmp;
        *(u32*)(base + 0x24) = *(u32*)(src + 0x0);
        *(u32*)(base + 0x28) = *(u32*)(src + 0x4);
        tmp = *(f32*)(src + 0x8);
        *(f32*)(base + 0x2C) = tmp;
        *(f32*)(base + 0x30) = *(f32*)(src + 0xC);
        *(u32*)(base + 0x34) = *(u32*)(src + 0x10);
        *(f32*)(base + 0x38) = *(f32*)(src + 0x14);
        *(u32*)(base + 0x3C) = *(u32*)(src + 0x18);
        *(u32*)(base + 0x40) = *(u32*)(src + 0x1C);
        *(Blk*)(base + 0x44) = *(Blk*)(src + 0x20);
        *(u32*)(base + 0x5C) = 1;
        *(f32*)(base + 0x60) = tmp;
        break;
    }
    }
}

extern "C" void fn_27_196828(signed char* base, int idx, int val) {
    signed char* p = base + (idx << 1);
    if (p[0x64] == -1) {
        return;
    }
    if (val != p[0x65]) {
        return;
    }
    p[0x64] = -1;
}

extern "C" void fn_27_19685C(void* p) {
    ((signed char*)p)[0x64] = -1;
    ((signed char*)p)[0x66] = -1;
}

#include <mt/mt_prng.h>
#include <so/so_module_accesser.h>
#pragma force_active on

struct Self {
    char pad0[0xc];
    soModuleAccesser* accesser;
    char pad10[0x14];
    int interval;
    char pad28[4];
    float success;
    float failure;
    int amount;
    float power;
    int slowMagnitude;
    int slowFrames;
    int weight0;
    int weight1;
    int weight2;
    int weight3;
    int weight4;
    int weight5;
    int timer;
    float probability;
    char pad64[2];
    signed char enabled;
};

class Fighter;
extern "C" void* __dynamic_cast(void*, long, const void*, const void*, long);
extern "C" void fn_27_1392D4(Fighter*, float, float, int, int, int);
extern const char lbl_27_data_69C0[];
extern const char lbl_27_data_248[];

#pragma opt_lifetimes off
#pragma opt_propagation off
extern "C" void fn_27_19686C(Self* self) {
    if (self->enabled != -1 && self->timer > 0 && --self->timer == 0) {
        if (randf() < self->probability) {
            int w2, w1, w0, w5, w4, w3, situation;
            w2 = self->accesser->m_enumerationStart->m_situationModule->getKind();
            situation = w2;
            w0 = self->weight0;
            w1 = self->weight1;
            w2 = self->weight2;
            w3 = self->weight3;
            w4 = self->weight4;
            w5 = self->weight5;

            switch (situation) {
            case 0:
                break;
            case 2:
                w2 = 0;
                w0 = 0;
                break;
            case 1:
            case 3:
            case 4:
            case 5:
            case 6:
                w2 = 0;
                w1 = 0;
                w0 = 0;
                break;
            }

            switch (self->accesser->m_enumerationStart->m_statusModule->getStatusKind()) {
            case 0:
            case 1:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 17:
            case 18:
            case 21:
            case 22:
            case 23:
            case 24:
                break;
            default:
                w2 = 0;
                w1 = 0;
                w0 = 0;
                break;
            }

            int total = w0;
            total += w1;
            total += w2;
            total += w3;
            total += w4;
            total += w5;
            if (total > 0) {
                int value = randi(total);
                int sum;
                int choice = 0;
                do {
                    if (value < w0) goto selected;
                    int firstSum = w0 + w1;
                    choice = 1;
                    if (value < firstSum) goto selected;
                    sum = firstSum;
                    firstSum += w2;
                    choice = 2;
                    if (value < firstSum) goto selected;
                    sum += w2;
                    choice = 3;
                    if (value < sum + w3) goto selected;
                    sum += w3;
                    choice = 4;
                    if (value < sum + w4) goto selected;
                    sum += w4;
                    choice = 5;
                    if (value < sum + w5) goto selected;
                    choice = 6;
                } while (0);
            selected:
                switch (choice) {
                case 0:
                    self->accesser->m_enumerationStart->m_statusModule->changeStatusRequest(
                        0x5c, self->accesser);
                    break;
                case 1: {
                    int status = 0x57;
                    if (situation == 0)
                        status = 0x5a;
                    self->accesser->m_enumerationStart->m_statusModule->changeStatusRequest(
                        status, self->accesser);
                    break;
                }
                case 2:
                    w0 = 0x22000000;
                    self->accesser->m_enumerationStart->m_workManageModule->onFlag(
                        w0 + 14);
                    self->accesser->m_enumerationStart->m_statusModule->changeStatusRequest(
                        0x10c, self->accesser);
                    self->accesser->m_enumerationStart->m_workManageModule->offFlag(
                        w0 + 14);
                    break;
                case 3:
                    fn_27_1392D4(
                        static_cast<Fighter*>(__dynamic_cast(
                            self->accesser->m_stageObject, 0x3c,
                            lbl_27_data_69C0, lbl_27_data_248, 1)),
                        self->power, lbl_27_rodata_26F0[0], 1, 0, 0);
                    break;
                case 4:
                    self->accesser->m_enumerationStart->m_damageModule->addDamage(
                        (float)self->amount, 0);
                    break;
                case 5:
                    self->accesser->m_enumerationStart->m_slowModule->set(
                        self->slowMagnitude, self->slowFrames);
                    break;
                }
            }
            self->probability = self->success;
        } else {
            self->probability = self->failure;
        }
        self->timer = self->interval;
    }
}

