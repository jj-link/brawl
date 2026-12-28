#include <mt/mt_matrix.h>
#include <cm/cm_camera_controller.h>

#pragma force_active on

struct Entry {
    unsigned char flags;
    char pad[3];
    int id;
    float x, z, w;
};

struct Flags {
    unsigned char active : 1;
    unsigned char rest : 7;
};

extern "C" {
extern const float lbl_2_rodata_218[];
extern char lbl_2_data_1360[];
extern char lbl_2_data_718[];

void fn_2_9F3C(void*, int, int, void*);
void fn_2_A618(Matrix*, void*, int);
int fn_2_A420(void*, float*, int, float);
int fn_2_B048(void*, float*, float*, float*, float*);
float fn_2_B184(void*, int, float, float);
void fn_8003E6DC(const Matrix*, Vec3f*);
void fn_800B6838(void*, Vec3f*);
void fn_800B6F6C(void*, Vec3f*);
void fn_800A8B68(void*, int, float*);
void* __dynamic_cast(void*, long, const void*, const void*, short);
}

static inline void setPos(Vec3f& p, float x, float y, float z) {
    p.m_x = x;
    p.m_y = y;
    p.m_z = z;
}

static inline float probe(void* object, int index, float& result, const float& limit, float step, float initial) {
    float distance = initial;
    for (; distance < limit - step; distance += step) {
        if (fn_2_A420(object, &result, index, distance) != 0)
            break;
        if (distance > initial && fn_2_A420(object, &result, index, -distance) != 0)
            break;
    }
    return distance;
}

extern "C" void fn_2_A108(void* object, int index, int selection, void* resources) {
    const float* constants = lbl_2_rodata_218;
    Matrix m2(true), m1(true);
    float camera[3];
    Vec3f scale;

    fn_2_9F3C(object, index, selection, resources);
    fn_2_A618(&m1, object, index);
    m2 = m1;
    fn_8003E6DC(&m2, &scale);

    unsigned int offset = index * 0x14;
    char* entry;
    int selected = ((Flags*)&((Entry*)((char*)object + 0x4c))[index].flags)->active
        ? ((Entry*)((char*)object + 0x4c))[index].id
        : -1;
    void* entries = **(void***)((char*)object + 0xd8);
    float width = *(float*)((char*)entries + selected * 0x60 + 0x38);

    float y;
    float x;
    float step;
    float lo;
    float distance;
    float f = width * scale.m_x;
    step = constants[0x154 / 4] * f;

    float result;
    float a, b, c, d;
    fn_2_B048(object, &a, &b, &c, &d);

    distance = constants[0x88 / 4];
    lo = distance;
    while (distance < d - step) {
        if (fn_2_A420(object, &result, index, distance) != 0)
            break;
        if (distance > lo &&
            fn_2_A420(object, &result, index, -distance) != 0)
            break;
        distance += step;
    }

    y = fn_2_B184(object, index, result, distance);
    x = result;
    void* node = ((void**)((char*)object + 0xe8))[index + 4];

    Matrix m3(true), m4(true);
    fn_2_A618(&m3, object, index);
    m4 = m3;

    Vec3f zero(constants[0x88 / 4],
               constants[0x88 / 4],
               constants[0x88 / 4]);
    Vec3f point;
    Vec3f translated;
    m4.mulPos(&zero, &translated);

    setPos(point, x + translated.m_x,
           constants[0x158 / 4] + (y + translated.m_y),
           distance + translated.m_z);
    fn_800B6838(node, &point);

    offset = (int)((char*)object + offset + 0x54) - 0x54;
    *(float*)(offset + 0x54) = x;
    *(float*)(offset + 0x58) = distance;

    Vec3f origin(constants[0x88 / 4],
                 constants[0x88 / 4],
                 constants[0x88 / 4]);
    fn_800B6F6C(*(void**)((char*)object + (index + 4) * 4 + 0xe8), &origin);
    *(float*)((char*)offset + 0x5c) = constants[0x88 / 4];

    camera[0] = result;
    camera[1] = y;
    camera[2] = distance;
    CameraController* controller = CameraController::getInstance();
    void* cast = __dynamic_cast(
        *(void**)((char*)controller + 0x48),
        4, lbl_2_data_1360, lbl_2_data_718, 0);
    fn_800A8B68(cast, index, camera);
}
