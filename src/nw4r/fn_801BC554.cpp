#pragma force_active on

extern const float lbl_805A34A8;
extern const float lbl_805A34AC;

struct Interpolator {
    float start;
    float end;
    int duration;
    int elapsed;

    float value() {
        if (elapsed >= duration)
            return end;
        return start + ((float)elapsed * (end - start)) / (float)duration;
    }
    void reset(float a, float b, int frames) {
        start = a;
        end = b;
        duration = frames;
        elapsed = 0;
    }
};

extern "C" void fn_801BC554(void* arg0) {
    unsigned char* p = (unsigned char*)arg0;

    *(unsigned char*)(p + 0x67) = 0;
    *(unsigned char*)(p + 0x68) = 0;
    *(unsigned char*)(p + 0x64) = 0;
    *(unsigned char*)(p + 0x65) = 0;
    *(unsigned char*)(p + 0x66) = 0;
    *(unsigned char*)(p + 0x69) = 0;
    *(unsigned int*)(p + 0x6C) = 0;
    *(unsigned int*)(p + 0x70) = 0;
    Interpolator* interp = (Interpolator*)(p + 0x44);
    interp->start = lbl_805A34A8;
    interp->end = lbl_805A34A8;
    interp->duration = 0;
    interp->elapsed = 0;
    *(float*)(p + 0x54) = lbl_805A34AC;
    *(float*)(p + 0x58) = lbl_805A34AC;
    *(unsigned int*)(p + 0x5C) = 0;
    *(unsigned int*)(p + 0x60) = 0;

    interp->reset(interp->value(), lbl_805A34AC, 1);

    *(float*)(p + 0x8C) = lbl_805A34AC;
    *(float*)(p + 0x98) = lbl_805A34AC;
    *(float*)(p + 0x90) = lbl_805A34A8;
    *(float*)(p + 0x94) = lbl_805A34A8;
    *(float*)(p + 0x7C) = lbl_805A34AC;
    *(float*)(p + 0x80) = lbl_805A34AC;
    *(unsigned int*)(p + 0x84) = 0;
    *(unsigned int*)(p + 0x88) = 0;
    *(unsigned int*)(p + 0xA0) = 1;
    *(unsigned char*)(p + 0x9C) = 0;
    *(float*)(p + 0xA4) = lbl_805A34AC;
    *(float*)(p + 0xA8) = lbl_805A34AC;
    *(float*)(p + 0xAC) = lbl_805A34AC;
    *(float*)(p + 0xB0) = lbl_805A34AC;
    *(float*)(p + 0xB4) = lbl_805A34AC;
    *(float*)(p + 0x28) = lbl_805A34AC;
    *(float*)(p + 0x2C) = lbl_805A34AC;
    *(float*)(p + 0x30) = lbl_805A34A8;
    *(float*)(p + 0x34) = lbl_805A34A8;
    *(float*)(p + 0x38) = lbl_805A34A8;
    *(float*)(p + 0x3C) = lbl_805A34A8;
    *(unsigned int*)(p + 0x40) = 0;
}
