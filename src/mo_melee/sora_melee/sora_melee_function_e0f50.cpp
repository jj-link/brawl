#pragma force_active on

struct Data {
    int a00;
    short s04, s06;
    float f08, f0C;
    int a10, a14, a18, a1C, a20, a24, a28;
    unsigned short s2C, s2E;
    unsigned char b30, b31, b32, b33, b34, b35, b36, b37, b38, b39, b3A;
    int a3C, a40, a44, a48;
    float f4C;
    int a50, a54, a58, a5C;
    float f60, f64, f68;
    int a6C, a70, a74, a78;
    float f7C, f80;
    int a84, a88, a8C;
    float f90, f94, f98, f9C, fA0, fA4, fA8, fAC;
    unsigned char bB0, bB1, bB2, bB3, bB4;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual Data* slot1(int index);
    virtual void slot2();
    virtual int slot3();
};

extern "C" void fn_27_E0F50(Object_vptr_0* self, int start, const Data* src, unsigned int countArg)
{
    int count = static_cast<int>(countArg);

    if (count + start >= self->slot3())
        count = self->slot3() - start;

    for (int i = 0; i < count; ++i) {
        Data* dst = self->slot1(start + i);
        *dst = *src;
    }
}
