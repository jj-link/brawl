// CodeWarrior match: 99.0%. Register allocation still differs in the record copy.
#pragma force_active on
#pragma fp_contract on
#pragma opt_propagation off
#pragma opt_common_subs off

struct Vec4 {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct State;

struct Msg {
    unsigned char a;
    unsigned char b;
    unsigned short c;
};

struct Queue {
    Msg msgs[8];
    unsigned char pad;
    unsigned char count;
    unsigned char pad22;
    unsigned char flag;
    unsigned char pad24[0x0C];
    Vec4 in;
    Vec4 out;
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(unsigned short id);
};

static inline void copyPair(unsigned char* dst, const unsigned char* src)
{
    unsigned char second;
    unsigned char first = src[0];
    second = src[1];
    dst[0] = first;
    dst[1] = second;
}

struct Elem {
    Vec4 a;
    Vec4 b;
    unsigned short s;
    unsigned char c[14];
};

struct Pool {
    Elem* top;
    unsigned char pad[0x0C];
    Elem elems[1];
};

struct Owner {
    unsigned char pad00[0x0C];
    Object_vptr_0* cb;
    Pool* pool;
    State* state;
    unsigned char pad18[0x08];
    Vec4 mtx[3];
};

extern "C" void fn_802A1E8C(Queue* self, int index);
extern "C" void fn_802879F8(Vec4* out, State* state, const Vec4* in);
extern const float lbl_805A45C4;
extern float lbl_805A45FC;

struct EntryOffset {
    int value;

    int advance(int index)
    {
        int next = index + 1;
        value += sizeof(Elem);
        return next;
    }

    operator int() const { return value; }
};

extern "C" void fn_80306FAC(Owner* self, Queue* q)
{
    Vec4 v;
    float thr;
    int i;
    EntryOffset k = {0};

    fn_802879F8(&v, self->state, &q->in);
    Pool* pool = self->pool;
    int size = pool->top - pool->elems;
    int count = q->count;
    thr = lbl_805A45FC;
    i = 0;
    k.value = (size - count) * 0x30;

    while (i < q->count) {
        Elem* entry = (Elem*)((char*)self->pool->elems + k);
        float dot = entry->b.z * v.z +
                    (entry->b.x * v.x + entry->b.y * v.y);

        if (dot < thr) {
            const Elem* end = self->pool->top;
            Elem* dst = entry;
            const Elem& src = *(end - 1);

            dst->a.x = src.a.x;
            dst->a.y = src.a.y;
            dst->a.z = src.a.z;
            dst->a.w = src.a.w;
            dst->b.x = src.b.x;
            dst->b.y = src.b.y;
            dst->b.z = src.b.z;
            dst->b.w = src.b.w;
            dst->s = src.s;

            copyPair(dst->c + 0, src.c + 0);
            copyPair(dst->c + 2, src.c + 2);
            copyPair(dst->c + 4, src.c + 4);
            copyPair(dst->c + 6, src.c + 6);
            dst->c[8] = src.c[8];
            dst->c[9] = src.c[9];
            dst->c[10] = src.c[10];
            dst->c[11] = src.c[11];
            dst->c[12] = src.c[12];
            dst->c[13] = src.c[13];

            if (q->msgs[(unsigned)i].a <= 6) {
                q->pad--;
            }
            self->cb->slot4(*(unsigned short*)((char*)q + (unsigned)i * 4 + 2));
            fn_802A1E8C(q, i);
            self->pool->top -= 1;
        } else {
            i = k.advance(i);
        }
    }

    if ((int)q->count < 2) {
        q->flag = 0;
    } else {
        float z = q->in.z, y = q->in.y, x = q->in.x;
        q->out.x = z * self->mtx[0].z +
                   (x * self->mtx[0].x + y * self->mtx[0].y);
        q->out.y = z * self->mtx[1].z +
                   (x * self->mtx[1].x + y * self->mtx[1].y);
        q->out.z = z * self->mtx[2].z +
                   (x * self->mtx[2].x + y * self->mtx[2].y);
        q->out.w = lbl_805A45C4;
        q->flag = 1;
    }
}
