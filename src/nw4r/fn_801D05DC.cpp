#pragma force_active on
extern "C" {
extern float lbl_805A3640;
extern float lbl_805A3644;
void fn_801BA210(void*, int, float);
void fn_801BA494(void*, unsigned short);
void fn_801BA624(void*, unsigned char);
void fn_801D1A60(void*);
int fn_801D1B50(void*);
int fn_801D35B4(float);
}
extern "C" void fn_801D05DC(void* arg0) {
    unsigned char* self = (unsigned char*)arg0;
    int j1;
    int i1;
    int j2;
    int i3;
    int off3;
    int j3;
    unsigned char* b3;
    unsigned char* a2;
    int i2;
    int v;
    int off2;
    int off1;
    unsigned char* b2;
    unsigned char* a1;
    unsigned char* b1;
    if (self[0xAD]) {
        if (self[0xB1] & 4) {
            float lower;
            float upper;
            upper = lbl_805A3640;
            a1 = self;
            lower = lbl_805A3644;
            i1 = 0;
            off1 = 0;
            while (i1 < *(int*)(self + 0xA0)) {
                float value = *(float*)(a1 + 0x30);
                if (value > upper) value = upper;
                else if (value < lower) value = lower;
                b1 = self + off1;
                j1 = 0;
                float volume = *(float*)(self + 0x10C) * value;
                while (j1 < *(int*)(self + 0x9C)) {
                    void* sound = *(void**)(b1 + 0xC);
                    if (sound) fn_801BA210(sound, 0, volume);
                    b1 += 0x10;
                    ++j1;
                }
                a1 += 0x1C;
                off1 += 4;
                ++i1;
            }
            self[0xB1] &= ~4;
        }
        if (self[0xB1] & 8) {
            fn_801D1A60(self);
            self[0xB1] &= ~8;
        }
        if ((self[0xB1] & 0x10) && fn_801D1B50(self) == 0) {
            self[0xB1] &= ~0x10;
        }
        if (self[0xB1] & 0x20) {
            a2 = self;
            i2 = 0;
            off2 = 0;
            while (i2 < *(int*)(self + 0xA0)) {
                v = fn_801D35B4(*(float*)(self + 0xC0) + *(float*)(a2 + 0x40));
                b2 = self + off2;
                j2 = 0;
                while (j2 < *(int*)(self + 0x9C)) {
                    void* sound = *(void**)(b2 + 0xC);
                    if (sound) fn_801BA494(sound, (unsigned short)v);
                    b2 += 0x10;
                    ++j2;
                }
                a2 += 0x1C;
                off2 += 4;
                ++i2;
            }
            self[0xB1] &= ~0x20;
        }
        if (self[0xB1] & 0x80) {
            i3 = 0;
            off3 = 0;
            while (i3 < *(int*)(self + 0xA0)) {
                b3 = self + off3;
                j3 = 0;
                while (j3 < *(int*)(self + 0x9C)) {
                    void* sound = *(void**)(b3 + 0xC);
                    if (sound) fn_801BA624(sound, self[0xB2]);
                    b3 += 0x10;
                    ++j3;
                }
                off3 += 4;
                ++i3;
            }
            self[0xB1] &= ~0x80;
        }
    }
}
