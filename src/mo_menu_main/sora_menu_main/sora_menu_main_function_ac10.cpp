#include <mt/mt_vector.h>
#include <orch_helpers.h>
#include <nw4r/math/math_types.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on

struct Matrix {
    float m[3][4];
};

extern "C" {
extern const float lbl_2_rodata_218[];
void fn_2_A618(Matrix*, void*, int);
void fn_8003E6DC(const Matrix*, Vec3f*);
s32 fn_2_B048(void*, float*, float*, float*, float*);
}

static inline void subtractPositions(register Vec3f* out, register const Vec3f* lhs,
                                     register const Vec3f* rhs) {
    register f32 diffZ, diffXY, lhsZ, rhsPair, lhsXY;
    asm { psq_l lhsXY, Vec3f.m_x(lhs), 0, 0 }
    asm { psq_l rhsPair, Vec3f.m_x(rhs), 0, 0 }
    asm { psq_l lhsZ, Vec3f.m_z(lhs), 1, 0 }
    asm { ps_sub diffXY, lhsXY, rhsPair }
    asm { psq_l rhsPair, Vec3f.m_z(rhs), 1, 0 }
    asm { ps_sub diffZ, lhsZ, rhsPair }
    asm { psq_st diffXY, Vec3f.m_x(out), 0, 0 }
    asm { psq_st diffZ, Vec3f.m_z(out), 1, 0 }
}

static inline void addDisplacement(register Vec3f* position, register const Vec3f* displacement) {
    register f32 dz, dxdy, z, xy;
    asm { psq_l xy, Vec3f.m_x(position), 0, 0 }
    asm { psq_l dxdy, Vec3f.m_x(displacement), 0, 0 }
    asm { psq_l z, Vec3f.m_z(position), 1, 0 }
    asm { psq_l dz, Vec3f.m_z(displacement), 1, 0 }
    asm { ps_add xy, xy, dxdy }
    asm { ps_add z, z, dz }
    asm { psq_st xy, Vec3f.m_x(position), 0, 0 }
    asm { psq_st z, Vec3f.m_z(position), 1, 0 }
}

extern "C" int fn_2_AC10(void* object, Vec3f* result, int index, float x, float z) {
            float dy;
    const float* k = lbl_2_rodata_218;
    unsigned char* flagp;
    unsigned char* entry;
    float zero;
    float factor;
    Vec3f center;
    Vec3f other;
    Vec3f move;
    Vec3f delta2;
    Vec3f scale;
    Vec3f os;
    Vec3f delta;
    float left, top, right, bottom;
    Matrix m;
    Matrix matrixReturn;
    Matrix om;
    Matrix otherReturn;

    center.m_x = x;
    center.m_y = k[0x88 / 4];
    center.m_z = z;
    int changed = 0;

    fn_2_A618(&matrixReturn, object, index);
    m = matrixReturn;
    fn_8003E6DC(&m, &scale);

    unsigned char* base = (unsigned char*)object;
    unsigned char* selectedEntry;
    unsigned char* data = **(unsigned char***)((unsigned char*)object + 0xd8);
    selectedEntry = base + index * 20;
    int selected = ((selectedEntry[0x4c] >> 7) & 1)
        ? *(int*)(selectedEntry + 0x50)
        : -1;

    zero = k[0x88 / 4];
    factor = k[0x154 / 4];
    other.m_z = zero;
    other.m_y = zero;
    other.m_x = zero;

    float scaleX = scale.m_x;
    float width = *(float*)(data + selected * 0x60 + 0x38);
    float step = factor * (width * scaleX);
    float eps = k[0x150 / 4];

    entry = base;
    flagp = base + 0x4c;

    for (int i = 0; i < 4; ++i, flagp += 20, entry += 20) {
        if (i == index || !((*flagp >> 7) & 1))
            continue;

        other.m_x = *(float*)(entry + 0x54);
        other.m_z = *(float*)(entry + 0x58);

        fn_2_A618(&otherReturn, object, i);
        om = otherReturn;
        fn_8003E6DC(&om, &os);

        unsigned char* otherData =
            **(unsigned char***)((unsigned char*)object + 0xd8);
        int oi = ((*flagp >> 7) & 1) ? *(int*)(entry + 0x50) : -1;
        float otherWidth = *(float*)(otherData + oi * 0x60 + 0x38);
        float step2 = factor * (otherWidth * os.m_x);

        subtractPositions(&delta, &center, &other);

        float d2 = delta.m_z * delta.m_z +
            (delta.m_x * delta.m_x + delta.m_y * delta.m_y);

        float distance;
        if ((float)(double)nw4r::ut::Abs(d2) <= eps)
            distance = k[0x88 / 4];
        else
            distance = d2 * rsqrtf(d2);

        float limit = step + step2;
        if (distance >= limit)
            continue;

        if (distance > zero) {
            Vec3fSub_v464519(&delta2, &center, &other);
            float dx = delta2.m_x;
            dy = delta2.m_y;
            float dz = delta2.m_z;
            move.m_x = dx * ((limit - distance) / distance);
            move.m_y = dy * ((limit - distance) / distance);
            move.m_z = dz * ((limit - distance) / distance);
        } else {
            move.m_x = limit;
            move.m_y = zero;
            move.m_z = zero;
        }

        addDisplacement(&center, &move);
        changed = 1;
    }

    if (fn_2_B048(object, &left, &top, &right, &bottom) == 0) {
        return changed;
    }

    if (center.m_x < left + step) {
        center.m_x = left + step;
        changed = 1;
    }

    if (center.m_x > right - step) {
        center.m_x = right - step;
        changed = 1;
    }

    if (center.m_z < top + step) {
        center.m_z = top + step;
        changed = 1;
    }

    if (center.m_z > bottom - step) {
        center.m_z = bottom - step;
        changed = 1;
    }

    if (changed)
        *result = center;

    return changed;
}
