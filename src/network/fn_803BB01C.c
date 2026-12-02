#pragma force_active on
typedef struct Info {
    unsigned short count;
    unsigned char pad02[0x1E];
    unsigned char shift;
    unsigned char extra;
} Info;

typedef struct Data {
    unsigned char pad00[0x268];
    Info *info;
} Data;

typedef struct Object {
    unsigned char pad00[8];
    Data *data;
    unsigned char pad0C[0x10];
    unsigned int value;
    unsigned int prev;
    unsigned int index;
    unsigned short remainder;
} Object;

extern void fn_803B73E8(void *, unsigned int, unsigned int *);

static inline Info *getInfo(Object *obj)
{
    if (obj == 0) {
        return 0;
    }
    return obj->data->info;
}

static inline int differs(Info *i, unsigned int old, unsigned int v)
{
    unsigned int a = (old >> i->shift) + ((old & (i->count - 1)) ? 1 : 0);
    unsigned int b = (v >> i->shift) + ((v & (i->count - 1)) ? 1 : 0);
    return a != b;
}

static inline void setValue(Object *obj, unsigned int v)
{
    Info *i = getInfo(obj);
    if (differs(i, obj->value, v)) {
        obj->prev = 0xFFFFFFFFU;
    }
    obj->value = v;
    i = getInfo(obj);
    obj->index = obj->value >> i->shift;
    obj->remainder = obj->value & (i->count - 1);
}

void fn_803BB01C(Object *obj, unsigned int arg1)
{
    unsigned int value;
    Info *info = getInfo(obj);
    unsigned int shift;

    fn_803B73E8((unsigned char *)obj->data + 4, arg1, &value);
    shift = info->shift + info->extra;

    if (value > (0xFFFFFFFFU >> shift)) {
        setValue(obj, 0xFFFFFFFFU);
        return;
    }
    setValue(obj, value << shift);
}
