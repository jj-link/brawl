#pragma force_active on
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned long long u64;

extern "C" {
extern const char lbl_2_data_4B08[];
extern const float lbl_2_rodata_1698[];
extern void* g_muWifiInterfaceTask;
int fn_800C9B00(int);
int fn_800C9B14(int);
int fn_800C9B3C();
u64 fn_800C9D44(void*);
u8 fn_80150474(int);
void* getMsgData__5MuMsgFUlPPv(void*, unsigned long, void**);
void* memcpy(void*, const void*, unsigned long);
int sprintf(char*, const char*, ...);
void printIndex__5MuMsgFUlUlPv(void*, unsigned long, unsigned long, void*);
void printf__5MuMsgFUlPCce(void*, unsigned long, const char*, ...);
void setFrameVisible__8MuObjectFf(void*, float);
void setUpdateRate__16gfModelAnimationFf(void*, float);
void fn_800B92D8(void*, unsigned long, char*, unsigned long);
unsigned long fn_8006C2EC(char*, unsigned long, unsigned long, char*);
void fn_800B5854(void*, int, int, int, int);
void fn_800B753C(void*, float);
}

static inline void playAnim(void* m, int anim)
{
    fn_800B5854(m, anim, 0x18, 0, 0);
    fn_800B753C(m, lbl_2_rodata_1698[0xb8 / 4]);
    setUpdateRate__16gfModelAnimationFf(*(void**)((char*)m + 0x14), lbl_2_rodata_1698[0xc8 / 4]);
}
static inline void playAnim2(void* m, int anim, const float* ro)
{
    fn_800B5854(m, anim, 0x18, 0, 0);
    fn_800B753C(m, ro[0xb8 / 4]);
    setUpdateRate__16gfModelAnimationFf(*(void**)((char*)m + 0x14), ro[0xc8 / 4]);
}
struct Self {
    char pad0[0x40];
    int f40;
    void* f44;
    void* f48;
    char pad4c[0x74 - 0x4c];
    void* msg;
    char pad78[0x128 - 0x78];
    int state;
    int f12c;
    int f130;
    u8 f134;
    char pad135[0x140 - 0x135];
    int f140;
    char pad144[0x1f0 - 0x144];
    u8 f1f0;
};

extern "C" void fn_2_395E0(Self* self)
{
    char buf[0x100];
    char out[0x100];
    unsigned long size;
    u8 flags[3];
    unsigned long pos;
    const float* ro;
    u64 v;
    int i;
    u8* b;
    int has;
    int idx;
    const char* data = lbl_2_data_4B08;
    ro = lbl_2_rodata_1698;
    has = 0;

    switch (self->state) {
    case 0: {
        int value = self->f40;
        self->f140 = 0x78;
        idx = value == 0 ? 4 : 5;
        break;
    }
    case 2:
        idx = fn_800C9B3C();
        break;
    case 1:
        idx = fn_800C9B00(self->f12c);
        has = fn_800C9B14(self->f12c);
        break;
    }
    float f = ro[0xb8 / 4];
    setFrameVisible__8MuObjectFf(self->f44, f);
    printf__5MuMsgFUlPCce(self->msg, 2, data + 0xe0);
    printf__5MuMsgFUlPCce(self->msg, 3, data + 0xe0);
    printIndex__5MuMsgFUlUlPv(self->msg, 1, idx, 0);
    if (self->state == 1 && has != 0) {
        void* p = getMsgData__5MuMsgFUlPPv(self->msg, 0x13, (void**)&size);
        memcpy(buf, p, size);
        size = size + sprintf(buf + size, data + 0x138, self->f130);
        fn_800B92D8(self->msg, 4, buf, size);
    }
    if (self->f40 == 0 && self->state == 0) {
        if (self->f134 != 0) {
            v = fn_800C9D44(g_muWifiInterfaceTask);
            u16 a = v % 10000;
            v = v / 10000;
            void* p = getMsgData__5MuMsgFUlPPv(self->msg, 0x14, (void**)&size);
            memcpy(buf, p, size);
            pos = size;
            idx = pos + sprintf(buf + pos, data + 0x140, (u16)((v / 10000) % 10000), (u16)(v % 10000), a);
            p = getMsgData__5MuMsgFUlPPv(self->msg, 0x15, (void**)&size);
            memcpy(buf + idx, p, size);
            fn_800B92D8(self->msg, 4, buf, idx + size);
        } else {
            flags[0] = fn_80150474(2);
            flags[1] = fn_80150474(1);
            flags[2] = fn_80150474(4);
            if (flags[0] != 0 || flags[1] != 0 || flags[2] != 0) {
                self->f1f0 = 1;
                unsigned long pos = 0;
                buf[pos++] = 10;
                void* p = getMsgData__5MuMsgFUlPPv(self->msg, 0x17, (void**)&size);
                memcpy(buf + pos, p, size);
                pos += size;
                buf[pos++] = 10;
                const unsigned long* ids = (const unsigned long*)(ro + 0xcc / 4);
                for (i = 0; i < 3; i++) {
                    if (flags[i] != 0) {
                        p = getMsgData__5MuMsgFUlPPv(self->msg, 0x18, (void**)&size);
                        memcpy(buf + pos, p, size);
                        pos += size;
                        p = getMsgData__5MuMsgFUlPPv(self->msg, ids[i], (void**)&size);
                        memcpy(buf + pos, p, size);
                        pos += size;
                        p = getMsgData__5MuMsgFUlPPv(self->msg, 0x19, (void**)&size);
                        memcpy(buf + pos, p, size);
                        pos += size;
                    }
                }
                unsigned long n = fn_8006C2EC(buf, pos, 0xffff, out);
                fn_800B92D8(self->msg, 4, out, n);
            }
        }
    }
    int anim;
    if (self->state == 1) {
        anim = 3;
    } else {
        anim = 6;
        if (self->f40 == 0) anim = 2;
    }
    playAnim2(self->f48, anim, ro);
}
