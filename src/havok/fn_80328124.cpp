#include <types.h>

#pragma force_active on

extern "C" int __cntlzw(unsigned int);
extern "C" int fn_8029F0C8(int);
extern "C" void fn_80281D64(void*, int, u32);
extern "C" void fn_8027EABC(void*, void*, u32, int);
extern "C" void fn_802E01A0(void*, void*, void*, int, int, void*);
extern "C" void fn_802E0304(void*);
extern "C" void fn_802EFE70(void*);
extern "C" int fn_8032A4F4(void*, void*, void*, void*, void*, void*, void*);
extern "C" void fn_80326EEC(void*, void*, int, void*);
extern "C" void fn_802FF784(void*, void*, void*, void*);
extern "C" void fn_80327CDC(void*, void*, void*);

extern char lbl_805A0F30;
extern char lbl_80414580[];
extern float lbl_805A4800, lbl_805A4810, lbl_805A4814;
extern const float lbl_805A4804;
extern float lbl_805A4818, lbl_805A481C, lbl_805A4820, lbl_805A4824;

struct ProfRec {
    const char* name;
    u32 time;
    u32 pad;
};

struct ProfBuf {
    u32 pad;
    ProfRec* cur;
    u32 pad8;
    ProfRec* end;
};

extern ProfBuf lbl_80532448;

#define RECORD(off) { \
    ProfBuf* timer = &lbl_80532448; \
    signed char test = (signed char)(((unsigned int)timer->end << \
        __cntlzw((unsigned int)timer->end ^ (unsigned int)timer->cur)) >> 31); \
    if (((unsigned int)(-test | test) >> 31) != 0) { \
        ProfRec* entry = timer->cur; \
        entry->name = lbl_80414580 + (off); \
        register u32 t; \
        asm { mftb t } \
        entry->time = t; \
        timer->cur = entry + 1; \
    } \
}

class Class_80488CFC {
public:
    virtual void fn_80326124();
    virtual void fn_80080A64();
    virtual int fn_802F12D8(void*, void*, void*);
    virtual void fn_802F0C48();
    virtual void fn_802F0DAC();
    virtual void fn_803264D4(void*, void*, void*);
    virtual void fn_802F2650();
    virtual void fn_80326920();
    virtual void fn_80326998();
};

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5(int, int, void*, void*);
    virtual void slot6();
    virtual void slot7();
    virtual void slot8(void*, void*, void*);
};

class Heap {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void* slot3(int);
    virtual void slot4();

    char pad[0xc];
    char* cur;
    char* pad14;
    char* start;
    char* end;
};

extern Heap* lbl_805A0EC8;

struct TmCtx {
    int p0;
    int state;
    int limit;
    int pc;
    int p10;
    int off;
    int p18[4];
    int base;
};

extern TmCtx* lbl_805A0EB8;

struct Elem {
    Elem() {}
    char raw[0x30];
};

class Class_803115AC {
public:
    Class_803115AC(u8* p) : data(p) {}
    ~Class_803115AC();

    u8* data;
    u32 unused;
};

struct LocalWork {
    char data[0x60];
};

class Class_80328C78 {
public:
    Class_80328C78() : data(0), size(0), capacity(0x80000000) {}
    u32 ownsData() const { return capacity & 0x80000000; }

    void destroyData() {
        fn_8027EABC(lbl_805A0EC8, data, capacity & 0x3fffffff, 0x15);
    }

    ~Class_80328C78() {
        if (!ownsData())
            destroyData();
    }

    u8* data;
    int size;
    u32 capacity;
};

struct AllocationSize {
    int size;
};

class Class_80328D04 : public Class_80328C78 {
public:
    Class_80328D04(int n);
    Class_80328D04(AllocationSize n);
    Class_80328D04(const AllocationSize& n);
    Class_80328D04(AllocationSize* n);
    Class_80328D04(int first, const AllocationSize& n);
    Class_80328D04(const AllocationSize& n, int first);
    ~Class_80328D04();

    u8* mark;
};

struct Scan {
    Elem* cursor;
    char pad0[0xc];
    Elem elems[256];
    char pad[0x20];
    float best;
    char pad2[0x1c];
    int n;
};

struct Group;
struct Body;
struct Pair;

struct Edge {
    void* rec;
    char* other;
};

struct Body {
    char pad0[0x40];
    Edge* edges;
    int count;
    char pad48[0x10];
    Group* group;
    char pad5c[0x34];
    u16 index;
    char pad92[0x16];
    u8 type;
};

struct Group {
    char pad[0x3c];
    int count;
};

struct Pair {
    float time;
    Body* a;
    Body* b;
    float x;
    int u10;
    int u14;
    Object_vptr_0* agent;
    int u1c;
    float tail[8];

    void assignRest(const Pair& p) {
        Body* first = p.a;
        Body* second = p.b;
        a = first;
        b = second;
        x = p.x;
        int firstWord = p.u10;
        int secondWord = p.u14;
        u10 = firstWord;
        u14 = secondWord;
        agent = p.agent;
        tail[0] = p.tail[0];
        tail[1] = p.tail[1];
        tail[2] = p.tail[2];
        tail[3] = p.tail[3];
        tail[4] = p.tail[4];
        tail[5] = p.tail[5];
        tail[6] = p.tail[6];
        tail[7] = p.tail[7];
    }
};

struct World {
    char pad0[0x14];
    float time;
    char pad18[0x10];
    Pair* pairs;
    int count;
    char pad30[4];
    Class_80488CFC* proc;
};

struct Ctx {
    char* base;
    char pad4[8];
    char flag;
    char padD[2];
    float start;
    float end;
    float delta;
    float inv;
    char pad20[8];
    char* ent;
};

struct Obj {
    char pad0[8];
    char* sub;
    char padc[0x5c];
    Ctx* ctx;
    char pad6c[0xc];
    int field78;
    int counter;
    char pad80[4];
    char flag;
    char pad85[0xfb];
    float data[0x4e];
};

class Class_80328DC0 {
public:
    void initialize() {
        Class_80328DC0* out = this;
        Body** elements = out->storage;
        out->data = elements;
        out->size = 0;
        out->capacity = 0x80000040;
    }

    u32 storageFlag() const { return capacity & 0x80000000; }

    void destroyData() {
        fn_8027EABC(lbl_805A0EC8, data, capacity << 2, 0x15);
    }

    ~Class_80328DC0() {
        if (!storageFlag())
            destroyData();
    }

    Body** data;
    int size;
    u32 capacity;
    Body* storage[64];
};

struct Range {
    float a;
    float b;
    float c;
    float d;
};

struct Config {
    float f[73];
    float step;
    float invstep;
    int one;
    int one2;
    float last;
    float onef;

    Config(const Config& other, float& copiedLast) {
        f[0] = other.f[0];
        f[1] = other.f[1];
        f[2] = other.f[2];
        f[3] = other.f[3];
        f[4] = other.f[4];
        f[5] = other.f[5];
        f[6] = other.f[6];
        f[7] = other.f[7];
        f[8] = other.f[8];
        f[9] = other.f[9];
        f[10] = other.f[10];
        f[11] = other.f[11];
        f[12] = other.f[12];
        f[13] = other.f[13];
        f[14] = other.f[14];
        f[15] = other.f[15];
        f[16] = other.f[16];
        f[17] = other.f[17];
        f[18] = other.f[18];
        f[19] = other.f[19];
        f[20] = other.f[20];
        f[21] = other.f[21];
        f[22] = other.f[22];
        f[23] = other.f[23];
        f[24] = other.f[24];

        struct Block {
            u32 words[48];
        };

        *(Block*)&f[25] = *(const Block*)&other.f[25];
        step = other.step;
        invstep = other.invstep;
        one = other.one;
        one2 = other.one2;
        copiedLast = other.last;
        last = copiedLast;
        onef = other.onef;
    }
};

struct Params {
    float f[24];
};

struct Record {
    char pad0[8];
    signed char type;
    char pad9[7];
    Object_vptr_0* obj;
    int a;
    int b;
};

inline char* allocate(int size) {
    int n = (size + 16) & ~15;
    char* p = lbl_805A0EC8->cur;
    char* next = p + n;

    if (next <= lbl_805A0EC8->end)
        lbl_805A0EC8->cur = next;
    else
        p = (char*)lbl_805A0EC8->slot3(n);

    return p;
}

inline void rewindHeap(char* p) {
    lbl_805A0EC8->cur = p;
    if (p == lbl_805A0EC8->start)
        lbl_805A0EC8->slot4();
}

inline Class_803115AC::~Class_803115AC() {
    char* p = (char*)data;
    Heap* heap = lbl_805A0EC8;
    heap->cur = p;
    if (p == heap->start)
        heap->slot4();
}

inline Class_80328D04::Class_80328D04(int n) {
    u8* p = (u8*)allocate(n);
    data = p;
    capacity = n | 0x80000000;
    mark = p;
    size = n;
}

inline Class_80328D04::Class_80328D04(AllocationSize n) {
    u8* p = (u8*)allocate(n.size);
    data = p;
    capacity = n.size | 0x80000000;
    mark = p;
    size = n.size;
}

inline Class_80328D04::Class_80328D04(const AllocationSize& n) {
    u8* p = (u8*)allocate(n.size);
    data = p;
    capacity = n.size | 0x80000000;
    mark = p;
    size = n.size;
}

inline Class_80328D04::Class_80328D04(AllocationSize* n) {
    u8* p = (u8*)allocate(n->size);
    data = p;
    capacity = n->size | 0x80000000;
    mark = p;
    size = n->size;
}

inline Class_80328D04::Class_80328D04(int first, const AllocationSize& n) {
    u8* p = (u8*)allocate(n.size);
    data = p;
    capacity = n.size | 0x80000000;
    mark = p;
    size = n.size;
}

inline Class_80328D04::Class_80328D04(const AllocationSize& n, int first) {
    u8* p = (u8*)allocate(n.size);
    data = p;
    capacity = n.size | 0x80000000;
    mark = p;
    size = n.size;
}

inline Class_80328D04::~Class_80328D04() {
    char* p = (char*)mark;
    Heap* heap = lbl_805A0EC8;
    heap->cur = p;
    if (p == heap->start)
        heap->slot4();
}

inline int remaining() {
    TmCtx* tm = lbl_805A0EB8;
    int sum = tm->base + tm->off;
    return tm->limit <= sum ? 0 : tm->limit - sum;
}

extern "C" void fn_80328124(World* world, Obj* obj, Pair* pair, float step) {
    int pairIndex;
    Body** bodies;
    int count;
    Ctx* context;
    int i;
    Body* body;
    int j;
    Record* rec;
    Group* group;
    Group* owner;
    int result;
    int size;

    if (((unsigned int)(-(s8)lbl_805A0F30 | (s8)lbl_805A0F30) >> 31) == 0) {
        lbl_805A0F30 = (char)fn_8029F0C8(3);
        if (((unsigned int)(-(s8)lbl_805A0F30 | (s8)lbl_805A0F30) >> 31) == 0)
            return;
    }

    int settings[8];
    settings[0] = 2;
    settings[1] = 1000;
    settings[2] = 1000;
    settings[3] = 1000;
    settings[4] = 4;
    settings[5] = 4;
    settings[6] = 0;
    settings[7] = 0;

    if (world->proc->fn_802F12D8(pair, &world->pairs, settings) == 1)
        return;

    ++obj->counter;

    __declspec(align(16)) Range range;
    range.a = pair->time;
    range.b = *(float*)(obj->sub + 0x14);
    range.c = range.b - range.a;
    range.d = lbl_805A4804 / range.c;

    float wide, ratio, scale, inverseRatio, strength, quarter, half;
    float zero, inv, one, last, rounded, scaledLast;
    __declspec(align(16)) Config config(*(Config*)obj->data, last);

    one = lbl_805A4804;
    inv = one / step;
    zero = lbl_805A4800;
    half = lbl_805A4810;
    quarter = lbl_805A4818;
    strength = lbl_805A481C;
    inverseRatio = strength / quarter;
    scale = lbl_805A4824;
    ratio = quarter / strength;
    wide = lbl_805A4820;

    config.one = 1;
    config.one2 = 1;
    config.onef = one;
    config.step = step;
    config.invstep = inv;
    config.f[4] = config.f[5] = config.f[6] = config.f[7] = zero;
    config.f[8] = config.f[9] = config.f[10] = config.f[11] = zero;
    config.f[1] = half;
    config.f[3] = quarter;
    config.f[2] = strength;
    config.f[20] = wide;
    config.f[22] = inverseRatio;
    config.f[21] = scale;
    config.f[23] = ratio;
    config.f[15] = config.f[14] = config.f[13] = config.f[12] = scale;
    config.f[19] = config.f[18] = config.f[17] = config.f[16] = wide;

    float scaled1 = scale * inv;
    float scaled2 = ratio * inv;
    float delta = range.c;
    float reciprocal = range.d;
    rounded = (double)step;
    scaledLast = one * last;
    Params params;
    params.f[0] = rounded;
    params.f[1] = rounded * (float)config.one;
    params.f[2] = inv;
    params.f[5] = one;
    params.f[6] = scaledLast;
    params.f[14] = half;
    params.f[15] = strength;
    params.f[7] = scaled1;
    params.f[8] = strength;
    params.f[9] = scaled2;
    params.f[3] = delta;
    params.f[4] = reciprocal;

    LocalWork local0;
    fn_802E01A0(&range, &config, &params, settings[6], settings[7], &local0);

    {
        ProfBuf* timer = &lbl_80532448;
        signed char test = (signed char)(
            ((unsigned int)timer->end <<
             __cntlzw((unsigned int)timer->end ^ (unsigned int)timer->cur)) >> 31
        );

        if (((unsigned int)(-test | test) >> 31) != 0) {
            ProfRec* entry = timer->cur;
            entry->name = lbl_80414580 + 0x9c;
            *(const char**)((char*)entry + 12) = lbl_80414580 + 0xa2;
            register u32 t;
            asm { mftb t }
            entry->time = t;
            timer->cur = (ProfRec*)((char*)entry + 16);
        }
    }

    unsigned char type7 = pair->a->type == 7;
    if (((unsigned int)(-(signed char)type7 | (signed char)type7) >> 31) == 0)
        group = pair->a->group;
    else
        group = pair->b->group;

    {
    size = group->count;
    u8* initialFlags = (u8*)allocate(size);
    Class_803115AC flags(initialFlags);
    fn_80281D64(initialFlags, 0, size);

    Class_80328DC0 array;

    result = fn_8032A4F4((array.initialize(), settings), &local0, pair, world->proc, obj, &array, &flags.data);

    fn_802E0304(&local0);
    Body* second = pair->b;
    Body* first = pair->a;
    pair->agent->slot8(
        (char*)first + 0x1c, (char*)second + 0x1c, &pair->u10
    );

    if (result == 0) {
        RECORD(0xad)

        pairIndex = world->count - 1;
        for (; pairIndex >= 0; --pairIndex) {
            Pair* p = &world->pairs[pairIndex];

            Body* firstCandidate = p->a;
            if (firstCandidate->group == group) {
                u16 index = firstCandidate->index;
                if (flags.data[index] == 8)
                    goto remove_pair;
            }

            {
                Body* secondCandidate = p->b;
                if (secondCandidate->group != group)
                    continue;
                u16 index = secondCandidate->index;
                if (flags.data[index] != 8)
                    continue;
            }

        remove_pair:
            p = &world->pairs[pairIndex];
            Body* b = p->b;
            Body* a = p->a;
            p->agent->slot8(
                (char*)a + 0x1c, (char*)b + 0x1c, &p->u10
            );
            Pair* pairs;
            int lastIndex = world->count;
            pairs = world->pairs;
            --lastIndex;
            world->count = lastIndex;
            Pair* destination;
            Pair* source = &pairs[lastIndex];
            destination = &pairs[pairIndex];
            pairs[pairIndex].time = pairs[lastIndex].time;
            destination->assignRest(*source);
        }

        RECORD(0xba)

        __declspec(align(16)) Range r;
        float end = world->time;
        r.a = pair->time;
        r.b = end;
        r.c = r.b - r.a;
        r.d = lbl_805A4800 == r.c ? lbl_805A4800 : lbl_805A4804 / r.c;

        Ctx* target = obj->ctx;
        target->start = r.a;
        target->end = r.b;
        target->delta = r.c;
        target->inv = r.d;

        count = array.size;
        context = obj->ctx;
        bodies = array.data;

        if (count != 0) {
            fn_80326EEC(world, bodies, count, obj);

            if (lbl_805A0EB8->state != 1) {
                owner = bodies[0]->group;
                AllocationSize n = {owner->count};

                Class_80328D04 buffer(&n);
                fn_80281D64(buffer.data, 0, n.size);

                __declspec(align(16)) Scan local2;
                float big = local2.best = lbl_805A4814;

                for (i = 0; i < count; ++i) {
                    body = bodies[i];
                    buffer.data[body->index] = 1;

                    for (j = 0; j < body->count; ++j) {
                        Edge* edge = &body->edges[j];
                        Body* other = (Body*)(
                            edge->other + *(int*)(edge->other + 0x10)
                        );

                        if (other->group == owner) {
                            u16 index = other->index;
                            s8 visited = (s8)buffer.data[index];
                            if (((unsigned int)(-visited | visited) >> 31) != 0)
                                continue;
                        }

                        rec = (Record*)edge->rec;
                        local2.cursor = local2.elems;
                        local2.best = big;
                        local2.n = 0;
                        context->ent = context->base + rec->type * 0x3c + 0x1a28;
                        context->flag = context->ent[0x10];

                        fn_802FF784(rec, context, &local2.cursor, context->ent);

                        if (remaining() == 0)
                            lbl_805A0EB8->state = 1;

                        if (lbl_805A0EB8->state == 1)
                            goto cleanup_array;

                        unsigned char same = local2.cursor == local2.elems;
                        if (((unsigned int)(-(signed char)same | (signed char)same) >> 31) == 0)
                            rec->obj->slot5(rec->a, rec->b, context, &local2.cursor);

                        signed char changed = big != local2.best;
                        if (((unsigned int)(-changed | changed) >> 31) != 0)
                            fn_80327CDC(world, &local2.cursor, rec);
                    }
                }
            }
        }
    }

cleanup_array:
    ;
    }
    world->proc->fn_803264D4(pair, &world->pairs, settings);

    if (--obj->counter == 0 && obj->field78 != 0 &&
        ((unsigned int)(-(s8)obj->flag | (s8)obj->flag) >> 31) == 0)
        fn_802EFE70(obj);

    RECORD(0x8b)
}
