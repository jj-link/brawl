#pragma force_active on

struct B1 { unsigned char b[34]; };
struct B2 { unsigned char b[16]; };
struct Data {
    virtual ~Data();
    unsigned char a;
    int w0, w1, w2, w3, w4, w5, w6, w7, w8, w9;
    int w10, w11, w12, w13, w14, w15, w16, w17, w18, w19;
    B1 b1;
    B2 b2;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual Data* slot1(int);
    virtual void slot2();
    virtual int slot3();
};

extern "C" void fn_27_1B8900(Object_vptr_0* self, int start,
                             const Data* src, unsigned int countArg) {
    int count = static_cast<int>(countArg);
    if (count + start >= self->slot3())
        count = self->slot3() - start;

    for (int i = 0; i < count; ++i) {
        *self->slot1(start + i) = *src;
    }
}
