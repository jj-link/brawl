#include <types.h>
#include <revolution/GX.h>
#include <revolution/MTX/mtx.h>
#pragma force_active on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11(int, void*);
    virtual void slot12(int);

    char padding[0xe0];
    int count;
};

struct Input {
    char padding[0x40];
    char* source;
    char padding44[4];
    Object_vptr_0* object;
};

struct CameraParams {
    int type;
    char padding04[0xc];
    float x;
    float y;
    float z;
    char padding1c[0xc];
    float value;
};

struct Entry {
    unsigned int id;
    void* object;
};

struct SavedEntry {
    unsigned char id;
    char padding[3];
    void* object;
};

struct SavedEntries {
    unsigned char count;
    char padding[3];
    SavedEntry entries[28];
};

#pragma pack(push, 1)
struct PackedWord { u32 word; };
union ColorWord { u32 word; GXColor color; };
#pragma pack(pop)

struct ViewData {
    char padding[0x50];
    float x;
    float y;
    char padding58[0x10];
};

struct ColorBits {
    unsigned int r : 8;
    unsigned int g : 8;
    unsigned int b : 8;
    unsigned int a : 8;
};

union PackedColor {
    unsigned int word;
    ColorBits bits;
};

extern "C" {
int fn_801B6708(void*, void*);
void* fn_801AC554(void*, int);
void fn_801A7970(void**, void*);
void fn_801A7750(void**, void*);
void fn_801A7A9C(void**, int, int, unsigned int, unsigned int);
void fn_801A7ABC(void**, float, float, float, float);
void fn_801A7B58(void**, float, float);
void fn_801A8048(void**);
void fn_801A8194(void**);
void fn_801A81B8(void**);
void* fn_80023AC8();
void fn_801F1AB4(GXColor, unsigned int);
void fn_801AC5EC(void*, int);
void* fn_80025704(unsigned char);
#define COLOR_RETURN_TYPE GXColor
COLOR_RETURN_TYPE fn_80025520(unsigned char);
int fn_80025790(unsigned char);
float fn_800256EC(unsigned char);
unsigned int fn_800256A4(unsigned char);
Entry* fn_800256BC(unsigned char);
Vec* fn_800256D4(unsigned char);
void fn_801A76C4(void**, float, float, float);
void fn_801A7A5C(void**, float, float, float, float, float, float);
void fn_801A80CC(void**);
void fn_8000E8C8(GXColor, float, float, float);
void fn_8019D950(void*);
void fn_801A12AC(int);
void fn_801ACBEC(void*);
void fn_801ACC64(void*);
void fn_801ACDB0(void*);
void fn_801ACE24(void*);
void fn_801F1564(int, int, unsigned int, unsigned int);
void fn_801F15C8(unsigned int, unsigned int, int, int);
void fn_801F1E60(void*, int);
void fn_801F0AF0();
}

extern int lbl_805A0010;
extern int lbl_805A0014;
extern const float lbl_805A1324;
extern const float lbl_805A1330;
extern const float lbl_805A1358;
extern const float lbl_805A1364;
extern const float lbl_805A1368;
extern const float lbl_805A136C;
extern const float lbl_805A1370;
extern SavedEntries lbl_80494E00;
extern ViewData lbl_80494EE8[];

static inline float SelectSub(register float a, register float b) {
    register float d;
    asm { ps_sub d, a, b }
    asm { ps_sel d, d, a, b }
    return d;
}

extern "C" void fn_8000EB1C(Input* input)
{
    ViewData* viewBase;
    Object_vptr_0* object = input->object;
    fn_801B6708((char*)object + 0x2878, input->source + 0x2878);

    while (object->count != 0) {
        if (object->count != 0)
            object->slot12(object->count - 1);
    }

    unsigned int width = (unsigned short)lbl_805A0010;
    unsigned int height = (unsigned short)lbl_805A0014;
    void* camera = fn_801AC554(object, 0);
    CameraParams params;
    fn_801A7970(&camera, &params);
    params.type = 2;
    params.value = lbl_805A1324;
    fn_801A7750(&camera, &params);
    fn_801A7A9C(&camera, 0, 0, width, height);
    float fHeight = (float)height;
    float fWidth = (float)width;
    fn_801A7ABC(&camera, lbl_805A1324, lbl_805A1324, fWidth, fHeight);
    fn_801A7B58(&camera, lbl_805A1324, lbl_805A1330);
    fn_801A8048(&camera);
    fn_801A8194(&camera);
    fn_801A81B8(&camera);

    GXColor* source = (GXColor*)((char*)fn_80023AC8() + 0x2c);
    GXColor clear;
    clear.r = source->r;
    clear.g = source->g;
    clear.b = source->b;
    clear.a = source->a;
    fn_801F1AB4(clear, 0xffffff);
    fn_801AC5EC(object, 0);
    SavedEntries* saved = &lbl_80494E00;
    saved->count = 0;
    viewBase = lbl_80494EE8;
    for (unsigned int i = 0; i < 7; ++i) {
        void* target = fn_80025704((unsigned char)i);
        if (target != 0) {
            COLOR_RETURN_TYPE packed = fn_80025520((unsigned char)i);
            GXColor color = packed;

            if (fn_80025790((unsigned char)i) != 0) {
                ViewData* view = &viewBase[(unsigned char)i];
                float radius = fn_800256EC((unsigned char)i);
                radius = SelectSub(radius, lbl_805A1364);
                unsigned int count = fn_800256A4((unsigned char)i);
                Vec position = *fn_800256D4((unsigned char)i);
                float distance = lbl_805A1368 * radius;
                distance = SelectSub(lbl_805A136C, distance);
                float depth = lbl_805A1358 * distance;
                depth = SelectSub(lbl_805A1370, depth);
                fn_801A76C4(&camera, position.x, position.y,
                            position.z + distance);
                params.x = position.x;
                params.y = position.y;
                params.z = position.z;
                fn_801A7750(&camera, &params);
                fn_801A7A5C(&camera, radius, -radius, -radius, radius,
                            lbl_805A1330, depth);
                fn_801A80CC(&camera);
                fn_8000E8C8(color, radius, view->x, view->y);

                if (count != 0) {
                    Entry* entries = fn_800256BC((unsigned char)i);
                    Entry* current = entries;
                    for (unsigned int j = 0; j < count; ++current, ++j) {
                        void* item = current->object;
                        if (item != 0) {
                            fn_8019D950(item);
                            object->slot11(object->count, item);
                        }
                    }

                    fn_801A12AC(0x7ff);
                    fn_801ACBEC(object);
                    fn_801ACC64(object);
                    fn_801ACDB0(object);
                    fn_801ACE24(object);

                    while (object->count != 0) {
                        if (object->count != 0)
                            object->slot12(object->count - 1);
                    }

                    for (unsigned int j = 0; j < count; ++j, ++entries) {
                        unsigned int id;
                        void* item;
                        item = entries->object;
                        id = entries->id;
                        if (item != 0) {
                            saved->entries[saved->count].id =
                                (unsigned char)id;
                            saved->entries[saved->count].object = item;
                            ++saved->count;
                        }
                    }
                }

                GXSetZMode(0, GX_ALWAYS, 1);
                fn_801F1564(0, 0, width, height);
                fn_801F15C8(width, height, 4, 0);
                fn_801F1E60(target, 1);
            }
        }
    }

    fn_801F0AF0();
    while (object->count != 0) {
        if (object->count != 0)
            object->slot12(object->count - 1);
    }
}
