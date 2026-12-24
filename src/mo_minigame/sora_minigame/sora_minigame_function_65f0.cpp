// Verified object score: 99.88%. Six instruction lines differ in scheduling.
#pragma force_active on

#include <types.h>
#include <mt/mt_prng.h>
#include <orch_helpers.h>
#include <nw4r/math/math_arithmetic.h>

extern "C" {
extern void* lbl_20_bss_8;
extern const float lbl_20_rodata_50[];
extern void* lbl_805A0EC8;

void** fn_8027EA20(void* heap, unsigned int size, int tag);
void fn_8027EABC(void* heap, void* ptr, unsigned int size, int tag);
void fn_802E34D8(void* self, float* position);
}

struct SpillState {
    void** buf;
    int n;
    u32 flags;

    u32 externalStorageFlag() const {
        return flags & 0x80000000;
    }

    void releaseBuffer() {
        fn_8027EABC(lbl_805A0EC8, buf, flags << 2, 0x15);
    }
};

extern "C" void fn_20_65F0(void* arg0, int arg1) {
    float b;
    float startY;
    float mnf;
    float a;
    float zero;
    float baseZ;
    float baseY;
    float baseX;
    float delta;

    const float* ro = ::lbl_20_rodata_50;
    char* obj = (char*)lbl_20_bss_8;
    char* self = (char*)arg0;
    SpillState st;
    st.buf = 0;
    st.n = 0;
    st.flags = 0x80000000;

    Vec3f pos;
    float arr[4] __attribute__((aligned(16)));
    float distanceAlongEdge;

    int capacity = st.flags & 0x3FFFFFFF;
    if (capacity < *(int*)(obj + 0x4EC)) {
        if (!(st.flags & 0x80000000)) {
            fn_8027EABC(lbl_805A0EC8, st.buf, st.flags << 2, 0x15);
        }
        st.buf = fn_8027EA20(lbl_805A0EC8, *(int*)(obj + 0x4EC) << 2, 0x15);
        st.flags = *(int*)(obj + 0x4EC) | (st.flags & 0x40000000);
    }

    {
        int n = *(int*)(obj + 0x4EC);
        void** dst;
        void** src = *(void***)(obj + 0x4E8);
        st.n = n;
        dst = st.buf;
        for (int i = 0; i < n; i++) {
            dst[i] = src[i];
        }
    }

    pos.m_y = ro[1];
    if (*(unsigned char*)(obj + 0x370) >= 4) {
        switch (arg1 % 3) {
        case 1:
            distanceAlongEdge = ro[50] * randf();
            break;
        case 0:
            distanceAlongEdge = ro[50] + ro[13] * randf();
            break;
        case 2:
            distanceAlongEdge = ro[51] + ro[50] * randf();
            break;
        }
    } else {
        distanceAlongEdge = ro[52] * randf();
    }

    if (distanceAlongEdge < ro[50]) {
        pos.m_x = ro[53];
        pos.m_z = ro[54] + distanceAlongEdge;
    } else if (distanceAlongEdge < ro[51]) {
        pos.m_z = ro[54];
        distanceAlongEdge = distanceAlongEdge - ro[50];
        pos.m_x = distanceAlongEdge - ro[50];
    } else {
        pos.m_x = ro[50];
        distanceAlongEdge = distanceAlongEdge - ro[51];
        pos.m_z = ro[54] + distanceAlongEdge;
    }

    float z = pos.m_z;
    *(float*)(self + 0x44) = pos.m_y;
    *(float*)(self + 0x40) = pos.m_x;
    *(float*)(self + 0x48) = z;

    float random = randf();
    const float y = pos.m_y;
    float distance = ro[18] * random;
    pos.m_x = distance - ro[48];
    pos.m_z = ro[1];
    *(float*)(self + 0x54) = pos.m_z;
    *(float*)(self + 0x50) = y;
    *(float*)(self + 0x4C) = pos.m_x;

    Vec3f displacement;
    Vec3fSub_vb75923(&displacement, (Vec3f*)(self + 0x4C), (Vec3f*)(self + 0x40));
    pos = displacement;

    distanceAlongEdge = (float)(double)nw4r::math::FAbs(
        *(float*)(obj + 0x104) - *(float*)(obj + 0x100));
    float speedRandom = randf();
    a = *(float*)(obj + 0x100);
    delta = distanceAlongEdge * speedRandom;
    b = *(float*)(obj + 0x104);
    double mn = (a < b) ? a : b;

    baseX = *(float*)(self + 0x40);
    startY = *(float*)(self + 0x44);
    mnf = (float)(double)mn;
    baseZ = *(float*)(self + 0x48);
    delta = mnf + delta;
    *(float*)(self + 0x3C) = delta;
    baseY = ro[12];
    *(float*)(self + 0x34) = startY;
    zero = ro[1];
    *(float*)(self + 0x30) = baseX;
    *(float*)(self + 0x38) = baseZ;
    *(float*)(self + 0x34) = baseY;
    arr[0] = baseX;
    arr[1] = baseY;
    arr[2] = baseZ;
    arr[3] = zero;
    fn_802E34D8(*(void**)(self + 0x24), arr);

    *(int*)(self + 0x5C) = 0;
    *(int*)(self + 0x68) = arg1;
    if (arg1 == 0) {
        *(int*)(self + 0x60) = *(int*)(obj + 0xF8) +
            randi(*(int*)(obj + 0xFC) - *(int*)(obj + 0xF8));
        *(int*)(self + 0x58) = *(unsigned char*)(obj + 0x108);
        *(int*)(self + 0x64) = 0;
    } else {
        *(int*)(self + 0x60) = *(int*)((char*)st.buf[0] + 0x60);
        *(int*)(self + 0x58) = *(int*)((char*)st.buf[0] + 0x58);
        if (*(unsigned char*)(obj + 0x370) >= 4) {
            int t = *(unsigned char*)(obj + 0x10F) +
                randi(*(unsigned char*)(obj + 0x110) - *(unsigned char*)(obj + 0x10F));
            t = (unsigned char)t;
            *(int*)(self + 0x64) = t;
            *(int*)(self + 0x60) += t;
        } else {
            *(int*)(self + 0x64) = 0;
        }
    }

    if (!st.externalStorageFlag()) {
        st.releaseBuffer();
    }
}
