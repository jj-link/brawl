#pragma force_active on
#include <gf/gf_file_io_handle.h>
#include <mt/mt_matrix.h>
#include <nw4r/g3d/g3d_resfile.h>

struct Mat {
    float m[3][4];
};

extern "C" {
void fn_2_9460(void *, unsigned char, void *);
Mat fn_2_A618(void *, int);
float fn_2_B184(void *, int, float, float);
void fn_800B6838(void *, Vec3f *, float, float);
extern const float lbl_2_rodata_2A0;
extern const float lbl_2_rodata_370;
}

static inline void setPos(Vec3f& p, float x, float y, float z) {
    p.m_x = x;
    p.m_y = y;
    p.m_z = z;
}

extern "C" int fn_2_E010(unsigned char *self) {
    nw4r::g3d::ResFile file;

    if (!((gfFileIOHandle *)(self + 0x290))->isReady()) {
        return 0xB;
    }

    int idx = *(int *)(self + 0x2b8) - 1;
    if (idx < 0) {
        idx = 1;
    }
    unsigned char *p = self + idx * 4;
    file = nw4r::g3d::ResFile(*(void **)(p + 0x2b0));
    nw4r::g3d::ResFile::Init(&file);
    fn_2_9460(self, self[0x44], &file);
    ((gfFileIOHandle *)(self + 0x290))->release();

    {
        int i = 0;
        void *r30;
        unsigned char *r29 = self + 0x4c;
        unsigned char *r28 = self;
        unsigned char *r27 = self;
        Vec3f out;
        Vec3f pos;
        Vec3f in;

        do {
            if ((r29[0] >> 7) & 1) {
                float f29, f28, f27;
                f27 = *(float *)(r28 + 0x54);
                f28 = *(float *)(r28 + 0x58);
                f29 = fn_2_B184(self, i, f27, f28);
                r30 = *(void **)(r27 + 0xf8);
                Mat b = fn_2_A618(self, i);
                in.m_x = lbl_2_rodata_2A0;
                in.m_y = lbl_2_rodata_2A0;
                in.m_z = lbl_2_rodata_2A0;
                ((Matrix *)&b)->mulPos(&in, &out);
                float tz = f28 + out.m_z;
                float ty = lbl_2_rodata_370 + (f29 + out.m_y);
                setPos(pos, f27 + out.m_x, ty, tz);
                fn_800B6838(r30, &pos, ty, tz);
                *(float *)(r29 + 0x8) = f27;
                *(float *)(r29 + 0xc) = f28;
            }
            i++;
            r29 += 0x14;
            r28 += 0x14;
            r27 += 4;
        } while (i < 4);
    }

    return 0xC;
}
