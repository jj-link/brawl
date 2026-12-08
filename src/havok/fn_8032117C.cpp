#pragma force_active on
#pragma fp_contract on
#include <types.h>

// Every instruction matches. CodeWarrior emits two local conversion constants
// where the original loads lbl_805A4788 and lbl_805A4780.

class Class_8028096C;

struct ReportFlag {
    u8 value;
    ReportFlag(bool enabled) : value(enabled) {}
};

extern "C" void __ct__14Class_8028096CFiiii(
    Class_8028096C*, char*, int, ReportFlag);
extern "C" Class_8028096C* fn_80280A74(
    Class_8028096C*, const char*);
extern "C" char lbl_80486450[];
extern "C" char lbl_804144A0[];
extern "C" void* lbl_805A0EB0;
extern const float lbl_805A4770;
extern const float lbl_805A4774;
extern const float lbl_805A4778;

struct Vtable_Class_8028096C {
    void* vtable;
    Vtable_Class_8028096C() : vtable(lbl_80486450) {}
    explicit Vtable_Class_8028096C(int) {}
};

class Class_8028096C : public Vtable_Class_8028096C {
public:
    char members[12];

    Class_8028096C(int, int, int, int);
    Class_8028096C(char* buffer, int size, bool enabled)
        : Vtable_Class_8028096C(0) {
        __ct__14Class_8028096CFiiii(this, buffer, size, enabled);
    }
    ~Class_8028096C();
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int slot2();
};

class Class_804888F8 {
public:
    virtual unsigned int fn_8030A578(void*, void*, void*, void*, u32);
    virtual void fn_80312920();
    virtual void fn_8030B884();
};

class Class_80486468 {
public:
    virtual void fn_80280E3C();
    virtual void fn_80080A64();
    virtual void fn_80281234(int, int, const char*, const char*, int);
};

struct Vec {
    float x, y, z, w;

    Vec() {}
    Vec(const Vec& v) { *this = v; }

    Vec& operator=(const Vec& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
        return *this;
    }

    void set(float a, float b, float c, float d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }

    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
} __attribute__((aligned(16)));

static inline void add(Vec& r, const Vec& a, const Vec& b) {
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    r.w = a.w + b.w;
}

static inline void sub(Vec& r, const Vec& a, const Vec& b) {
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    r.w = a.w - b.w;
}

static inline void mul(Vec& r, const Vec& a, float b) {
    r.x = a.x * b;
    r.y = a.y * b;
    r.z = a.z * b;
    r.w = a.w * b;
}

static inline void mulv(Vec& r, const Vec& a, const Vec& b) {
    r.x = a.x * b.x;
    r.y = a.y * b.y;
    r.z = a.z * b.z;
    r.w = a.w * b.w;
}

static inline void lerp(Vec& r, const Vec& a, const Vec& b, float t) {
    float s = lbl_805A4774 - t;
    r.x = s * a.x + t * b.x;
    r.y = s * a.y + t * b.y;
    r.z = s * a.z + t * b.z;
    r.w = s * a.w + t * b.w;
}

struct Params {
    Vec origin, extent;
    float diagonal;
    int shift;
    float scale;
    u32 offset;
    u32 property[4];

    Params() {}

    Params& operator=(const Params& p) {
        origin = p.origin;
        extent = p.extent;
        diagonal = p.diagonal;
        shift = p.shift;
        scale = p.scale;
        offset = p.offset;
        property[0] = p.property[0];
        return *this;
    }
};

struct Hit;
struct Shape;
struct Root;
struct Query;

struct ShapeKey {
    Shape* shape;
    u32 key;
    void* data;
    Root* root;
};

typedef void (*Dispatch)(void*, ShapeKey*, Query*, void*, void*);

struct DispatchEntry {
    Dispatch fn;
    char pad[0x10];
};

struct DispatchTable {
    char pad[0x190];
    u8 index[64][32];
    char pad2[0xc];
    DispatchEntry entries[1];
};

struct Query {
    DispatchTable* table;
    Class_804888F8* filter;
};

struct Shape {};

class ShapeMethods {
public:
    virtual void slot0();
    virtual void slot1();
    virtual int type();
    virtual void slot3();
    virtual Shape* get(u32, void*);
};

struct HitMethods {
    char pad[12];
    ShapeMethods methods;
};

struct RootObject {
    char pad[0x10];
    HitMethods* methods;
};

struct Root {
    RootObject* object;
    void* pad4;
    void* data;
    int padC;
    Hit* hit;
};

struct Hit {
    Vec a, b;
    char pad20[0x10];
    void* query;
    void* world;
    void* root;
};

struct State {
    char pad0[0x10];
    Hit* base;
    float quantization;
    int type;
    float fraction, limit;
    float* result;
    void* extra;
    Hit* hit;
};

static inline void dispatchShape(State* s, Shape* shape, u32 key) {
    ShapeKey shapeKey;
    shapeKey.root = static_cast<Root*>(s->hit->root);
    shapeKey.data = shapeKey.root->data;
    shapeKey.shape = shape;
    shapeKey.key = key;
    int type = ((Object_vptr_0*)shape)->slot2();
    DispatchTable* table = static_cast<Query*>(s->hit->query)->table;
    Hit* h = s->hit;
    unsigned int dispatchIndex = table->index[s->type][type];
    Dispatch dispatch = table->entries[dispatchIndex].fn;
    dispatch(
        h->world,
        &shapeKey,
        reinterpret_cast<Query*>(*reinterpret_cast<const u32*>(&h->query)),
        s->result,
        s->extra);
    s->fraction = s->result[1];
}

extern "C" void fn_8032117C(State*, Params*, const u8*, Vec*);

extern "C" void fn_8032117C(State* s, Params* p, const u8* code, Vec* v) {
    Vec* d;
    Params local;
    char message[0x200];
    u8 shapeBuffer[0x200] __attribute__((aligned(16)));
    Vec clipped[2];

    for (;;) {
        u32 command = *code;
        int axis = 999;
        int skipHigh, skipLow;
        float upper, lower, b, a;

        switch (command) {
        case 0x13: {
            upper = float(code[1] * 2);
            lower = float(code[2] * 2);
            float e = lbl_805A4770 * (p->extent.y + p->extent.z);
            upper += e;
            lower -= e;
            a = v[0].y + v[0].z;
            b = v[1].y + v[1].z;
            goto split4;
        }
        case 0x14: {
            upper = float(code[1] * 2 - 255);
            lower = float(code[2] * 2 - 255);
            float e = lbl_805A4770 * (p->extent.y + p->extent.z);
            upper += e;
            lower -= e;
            a = v[0].y - v[0].z;
            b = v[1].y - v[1].z;
            goto split4;
        }
        case 0x15: {
            upper = float(code[1] * 2);
            lower = float(code[2] * 2);
            float e = lbl_805A4770 * (p->extent.x + p->extent.z);
            upper += e;
            lower -= e;
            a = v[0].x + v[0].z;
            b = v[1].x + v[1].z;
            goto split4;
        }
        case 0x16: {
            upper = float(code[1] * 2 - 255);
            lower = float(code[2] * 2 - 255);
            float e = lbl_805A4770 * (p->extent.x + p->extent.z);
            upper += e;
            lower -= e;
            a = v[0].x - v[0].z;
            b = v[1].x - v[1].z;
            goto split4;
        }
        case 0x17: {
            upper = float(code[1] * 2);
            lower = float(code[2] * 2);
            float e = lbl_805A4770 * (p->extent.x + p->extent.y);
            upper += e;
            lower -= e;
            a = v[0].x + v[0].y;
            b = v[1].x + v[1].y;
            goto split4;
        }
        case 0x18: {
            upper = float(code[1] * 2 - 255);
            lower = float(code[2] * 2 - 255);
            float e = lbl_805A4770 * (p->extent.x + p->extent.y);
            upper += e;
            lower -= e;
            a = v[0].x - v[0].y;
            b = v[1].x - v[1].y;
            goto split4;
        }
        case 0x19: {
            upper = float(code[1] * 3);
            lower = float(code[2] * 3);
            a = v[0].z + (v[0].x + v[0].y);
            b = v[1].z + (v[1].x + v[1].y);
            float e = p->diagonal;
            upper += e;
            lower -= e;
            goto split4;
        }
        case 0x1a: {
            upper = float(code[1] * 3 - 255);
            lower = float(code[2] * 3 - 255);
            a = (v[0].x + v[0].y) - v[0].z;
            b = (v[1].x + v[1].y) - v[1].z;
            float e = p->diagonal;
            upper += e;
            lower -= e;
            goto split4;
        }
        case 0x1b: {
            upper = float(code[1] * 3 - 255);
            lower = float(code[2] * 3 - 255);
            a = v[0].z + (v[0].x - v[0].y);
            b = v[1].z + (v[1].x - v[1].y);
            float e = p->diagonal;
            upper += e;
            lower -= e;
            goto split4;
        }
        case 0x1c: {
            upper = float(code[1] * 3 - 510);
            lower = float(code[2] * 3 - 510);
            a = (v[0].x - v[0].y) - v[0].z;
            b = (v[1].x - v[1].y) - v[1].z;
            float e = p->diagonal;
            upper += e;
            lower -= e;
            goto split4;
        }

        case 0x20:
        case 0x21:
        case 0x22: {
            axis = command - 0x20;
            lower = float((u32)code[1]);
            upper = lbl_805A4774 + lower;
            lower -= p->extent[axis];
            upper += p->extent[axis];
            const float* p0 = &v[0].x;
            const float* p1 = &v[1].x;
            a = p0[axis];
            b = p1[axis];
            skipHigh = code[2];
            skipLow = 0;
            code += 3;
            goto split;
        }

        case 0x23:
        case 0x24:
        case 0x25: {
            axis = command - 0x23;
            upper = float((u32)code[1]);
            lower = float((u32)code[2]);
            lower -= p->extent[axis];
            upper += p->extent[axis];
            const float* p0 = &v[0].x;
            const float* p1 = &v[1].x;
            a = p0[axis];
            b = p1[axis];
            skipLow = (code[3] << 8) + code[4];
            skipHigh = (code[5] << 8) + code[6];
            code += 7;
            goto split;
        }

        case 0x10:
        case 0x11:
        case 0x12: {
            axis = command - 0x10;
            upper = float((u32)code[1]);
            lower = float((u32)code[2]);
            const float* p0 = &v[0].x;
            const float* p1 = &v[1].x;
            a = p0[axis];
            b = p1[axis];
            upper += p->extent[axis];
            lower -= p->extent[axis];
        }

        split4:
            skipHigh = code[3];
            skipLow = 0;
            code += 4;

        split:
            if (b < lower && a < lower) {
                code += skipLow;
                continue;
            }
            code += skipHigh;
            if (a > upper && b > upper)
                continue;
            {
                float au = a - upper, al = a - lower;
                float bu = b - upper, bl = b - lower;
                Vec* it = clipped;
                do {
                    ++it;
                } while (it < clipped + 2);
                clipped[0] = v[0];
                clipped[1] = v[1];

                if (au < bu) {
                    if (au * bu < lbl_805A4778) {
                        float t = au / (au - bu);
                        lerp(clipped[1], v[0], v[1], t);
                    }
                    fn_8032117C(s, p, code - skipHigh + skipLow, clipped);
                    if (al * bl < lbl_805A4778) {
                        float t = al / (al - bl);
                        lerp(v[0], v[0], v[1], t);
                    }
                    if (s->fraction < s->limit) {
                        s->limit = s->fraction;
                        Vec point;
                        lerp(point, s->hit->a, s->hit->b, s->fraction);
                        sub(v[1], point, s->base->b);
                        mul(v[1], v[1], p->scale);
                        sub(v[1], v[1], p->origin);
                        if (axis < 3) {
                            const float* q = &v[1].x;
                            if (!(q[axis] < lower))
                                continue;
                            return;
                        }
                    }
                } else {
                    if (al * bl < lbl_805A4778) {
                        float t = al / (al - bl);
                        lerp(clipped[1], v[0], v[1], t);
                    }
                    fn_8032117C(s, p, code, clipped);
                    if (au * bu < lbl_805A4778) {
                        float t = au / (au - bu);
                        lerp(v[0], v[0], v[1], t);
                    }
                    if (s->fraction < s->limit) {
                        s->limit = s->fraction;
                        Vec point;
                        lerp(point, s->hit->a, s->hit->b, s->fraction);
                        sub(v[1], point, s->base->b);
                        mul(v[1], v[1], p->scale);
                        sub(v[1], v[1], p->origin);
                        if (axis < 3) {
                            const float* q = &v[1].x;
                            if (q[axis] > upper)
                                return;
                        }
                    }
                    code = code - skipHigh + skipLow;
                }
            }
            continue;

        case 0x29:
        case 0x2a:
        case 0x2b:
            axis = command - 0x29;
            lower = s->quantization *
                float((code[1] << 16) + (code[2] << 8) + code[3]);
            upper = s->quantization *
                float((code[4] << 16) + (code[5] << 8) + code[6]);
            lower *= p->scale;
            upper *= p->scale;
            lower -= p->origin[axis];
            upper -= p->origin[axis];
            lower -= p->extent[axis];
            upper += p->extent[axis];
            code += 7;
            goto clip;

        case 0x26:
        case 0x27:
        case 0x28:
            axis = command - 0x26;
            lower = float((u32)code[1]);
            upper = float((u32)code[2]);
            lower -= p->extent[axis];
            upper += p->extent[axis];
            code += 3;

        clip:
            a = v[0][axis];
            b = v[1][axis];
            {
                int direction;
                if (a < b) {
                    if (b < lower)
                        return;
                    if (a > upper)
                        return;
                    direction = 0;
                } else {
                    if (a < lower)
                        return;
                    if (b > upper)
                        return;
                    direction = 1;
                }
                Vec oldA = v[0], oldB = v[1];
                float au = a - upper, bu = b - upper;
                if (au * bu < lbl_805A4778) {
                    float t = au / (au - bu);
                    d = &v[1 - direction];
                    lerp(*d, oldA, oldB, t);
                }
                float al = a - lower, bl = b - lower;
                if (al * bl < lbl_805A4778) {
                    float t = al / (al - bl);
                    Vec* d = &v[direction];
                    lerp(*d, oldA, oldB, t);
                }
            }
            continue;

        case 5:
            skipLow = code[1];
            code += 2;
            code += skipLow;
            continue;
        case 6: {
            command = code[1];
            skipLow = code[2];
            code += 3;
            code = (code + skipLow) + (command << 8);
            continue;
        }
        case 7: {
            u32 hi = code[1] << 16;
            u32 mid = code[2] << 8;
            skipLow = code[3];
            code += 4;
            u32 offset = skipLow + hi;
            code = reinterpret_cast<const u8*>(
                offset + (mid + reinterpret_cast<u32>(code)));
            continue;
        }

        case 1:
        case 2:
        case 3:
        case 4: {
            Vec translation;
            translation.set(
                float((u32)code[1]),
                float((u32)code[2]),
                float((u32)code[3]),
                lbl_805A4778);
            float scale = float(1 << command);
            Vec scaleV;
            scaleV.x = scale;
            scaleV.y = scale;
            scaleV.z = scale;
            scaleV.w = scale;
            sub(v[0], v[0], translation);
            sub(v[1], v[1], translation);
            mulv(v[0], v[0], scaleV);
            mulv(v[1], v[1], scaleV);
            add(local.origin, p->origin, translation);
            mulv(local.origin, local.origin, scaleV);
            local.shift = p->shift + command;
            local.scale = p->scale * scale;
            local.extent.x = scale * p->extent.x;
            local.extent.y = scale * p->extent.y;
            local.extent.z = scale * p->extent.z;
            local.extent.w = scale * p->extent.w;
            local.diagonal = p->diagonal * scale;
            local.property[0] = p->property[0];
            local.offset = p->offset;
            p = &local;
            code += 4;
            continue;
        }

        case 0x50:
            skipLow = code[1];
            goto terminal;
        case 0x51:
            command = code[1];
            skipLow = code[2];
            command <<= 8;
            skipLow += command;
            goto terminal;
        case 0x52: {
            command = code[2];
            skipLow = code[1];
            int lo = code[3];
            command <<= 8;
            skipLow <<= 16;
            command += lo;
            skipLow += command;
            goto terminal;
        }
        case 0x53: {
            skipLow = code[1];
            command = code[2];
            skipLow = static_cast<u32>(skipLow) << 24;
            int lo = code[4];
            command <<= 16;
            skipLow += command;
            command = code[3];
            skipLow += lo;
            command <<= 8;
            skipLow += command;
            goto terminal;
        }

        case 0x30: case 0x31: case 0x32: case 0x33:
        case 0x34: case 0x35: case 0x36: case 0x37:
        case 0x38: case 0x39: case 0x3a: case 0x3b:
        case 0x3c: case 0x3d: case 0x3e: case 0x3f:
        case 0x40: case 0x41: case 0x42: case 0x43:
        case 0x44: case 0x45: case 0x46: case 0x47:
        case 0x48: case 0x49: case 0x4a: case 0x4b:
        case 0x4c: case 0x4d: case 0x4e: case 0x4f:
            skipLow = command - 0x30;

        terminal: {
            skipLow += p->offset;
            HitMethods* methods =
                static_cast<Root*>(s->hit->root)->object->methods;
            signed char accepted = (signed char)(
                static_cast<Query*>(s->hit->query)->filter->fn_8030A578(
                    reinterpret_cast<void*>(
                        *reinterpret_cast<const u32*>(&s->hit->query)),
                    s->hit->world,
                    reinterpret_cast<void*>(
                        *reinterpret_cast<const u32*>(&s->hit->root)),
                    methods,
                    skipLow) >> 24);
            if (!((u32)(-accepted | accepted) >> 31))
                return;
            Shape* shape = methods->methods.get(skipLow, shapeBuffer);
            dispatchShape(s, shape, skipLow);
            return;
        }
        case 9: {
            u32 offset = code[1];
            if (p != &local) {
                local = *p;
                p = &local;
            }
            local.offset += offset;
            code += 2;
            continue;
        }
        case 10: {
            u32 offset = (code[1] << 8) + code[2];
            if (p != &local) {
                local = *p;
                p = &local;
            }
            local.offset += offset;
            code += 3;
            continue;
        }
        case 11: {
            u32 offset = code[4] + (code[3] << 8) +
                ((code[1] << 24) + (code[2] << 16));
            if (p != &local) {
                local = *p;
                p = &local;
            }
            local.offset = offset;
            code += 5;
            continue;
        }

        case 0x60:
        case 0x61:
        case 0x62:
        case 0x63:
            local.property[command - 0x60] = code[1];
            code += 2;
        property: {
            u32 prop = local.property[0];
            if (p != &local) {
                local = *p;
                p = &local;
            }
            local.property[0] = prop;
            continue;
        }
        case 0x64:
        case 0x65:
        case 0x66:
        case 0x67:
            local.property[command - 0x64] = (code[1] << 8) + code[2];
            code += 3;
            goto property;
        case 0x68:
        case 0x69:
        case 0x6a:
        case 0x6b:
            local.property[command - 0x68] =
                code[4] + (code[3] << 8) +
                ((code[1] << 24) + (code[2] << 16));
            code += 5;
            goto property;

        default: {
            Class_8028096C local0(message, 0x200, true);
            fn_80280A74(&local0, lbl_804144A0);
            ((Class_80486468*)lbl_805A0EB0)->fn_80281234(
                3, 0x1298fedd, message, lbl_804144A0 + 0x91, 0x1c7);
            break;
        }
        case 0:
            return;
        }
    }
done:
    return;
}
