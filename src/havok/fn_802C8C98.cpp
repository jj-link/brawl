#pragma force_active on
#pragma fp_contract on

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1(float*);
    float value;
};

struct Src {
    float f[8];
    int i20;
    int i24;
};

struct Self {
    int unk0;
    float unk4;
    Object_vptr_0* unk8;
};

struct Splat {
    float x, y, z, w;

    explicit Splat(float s) : x(s), y(s), z(s), w(s) {}
};

struct Local {
    float b[8];
    int c, d;
};

inline float* fill(Local* dst, Splat* scale, float s) {
    scale->x = s;
    scale->y = s;
    scale->z = s;
    scale->w = s;
    return dst->b;
}

extern "C" void fn_802C8C98(Self* self, const Src* src) {
    Local dst __attribute__((aligned(16)));
    const float s = src->f[7];
    Splat scale(s);
    const int word = src->i20;
    dst.c = src->i24;
    dst.d = word;
    dst.b[0] = src->f[4] * s + src->f[0];
    dst.b[1] = src->f[5] * s + src->f[1];
    dst.b[2] = src->f[6] * s + src->f[2];
    dst.b[3] = s * s + src->f[3];
    dst.b[4] = -src->f[4];
    dst.b[5] = -src->f[5];
    dst.b[6] = -src->f[6];
    dst.b[7] = s;
    Object_vptr_0* object = self->unk8;
    object->slot1(dst.b);
    self->unk4 = self->unk8->value;
}
