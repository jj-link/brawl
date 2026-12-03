#pragma force_active on
struct R {
    float a;
    float b;
    float c;
};

extern const R lbl_27_rodata_E28;
extern char lbl_27_data_173C0[];

struct Object {
    void* vtable;
    unsigned char byte4;
    unsigned char byte5;
    unsigned char byte6;
    float f08;
    float f0C;
    float f10;
    float f14;
    float f18;
    float f1C;
    float f20;
    float f24;
    float f28;
    unsigned char byte2C;
    unsigned char byte2D;
};

extern "C" void fn_27_B7148(Object* obj) {
    float c, b, a;
    a = 0.0f;
    b = 1.0f;
    c = 2.0f;
    obj->byte4 = 0;
    obj->byte5 = obj->byte5 | 0x80;
    obj->byte6 = 0;
    obj->vtable = lbl_27_data_173C0;
    obj->f08 = a;
    obj->f0C = a;
    obj->f10 = a;
    obj->f14 = a;
    obj->f18 = b;
    obj->f1C = c;
    obj->f20 = a;
    obj->f24 = a;
    obj->f28 = a;
    obj->byte2C = 0;
    obj->byte2D = 0;
}
