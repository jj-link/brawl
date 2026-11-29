#include <revolution/OS/OSError.h>
#include <types.h>
#pragma force_active on
#pragma pool_data off

struct Parent {
    char pad[0xa8];
    u8 a8;
    char p1;
    u8 aa;
    char p2;
    u16 ac;
};

struct State {
    bool condition;
    u8 flag1;
    u8 flag2;
    u8 counts[3];
    u8 depth;
    u8 pad;
    int stack[3];
};

struct Object {
    char pad0[4];
    u8 id;
    char pad1[0x4b];
    int base;
    int position;
    char pad2[7];
    u8 flag;
    u8 cond;
    char pad3[7];
    int value;
    float f6c;
    float f70;
    int v74;
    u8 v78;
    char pad4[3];
    u8 v7c;
    char pad5[3];
    float f80;
    u8 v84, v85, v86, v87, v88, v89, v8a, v8b;
    u8 v8c, v8d, v8e, v8f, v90, v91, v92, v93;
    u8 v94, v95, v96, v97;
    char pad6[0x20];
    Parent* parent;
    char pad7[8];
    State state;
};

extern "C" {
void fn_801C583C(Object*, int);
void fn_801C50D0(Object*, int);
void fn_801C56D8(Object*);
s16* fn_801C3BF4(Parent*, int);
s16* fn_801C59A4(Object*, int);
Object* fn_801C3A9C(Parent*, int);
void fn_801C4DEC(Object*);
void fn_801C4DD0(Object*, int, int);
void fn_801C4DE0(Object*);
u16 fn_801D3674();

extern const double lbl_805A3570;
extern const double lbl_805A3578;
extern float lbl_805A3560;
extern float lbl_805A3564;
extern float lbl_805A3568;
extern u8 lbl_805A0598;
extern char lbl_80466798[];
extern char lbl_8059E960;
extern char lbl_8059E964;
extern char lbl_8059E968;
}

extern "C" void fn_801C1750(void*, Object* o, unsigned int op, int a, short b)
{
    Parent* p = o->parent;
    State* s = &o->state;

    if (op <= 0xff) {
        switch (op) {
        case 0xe1:
            p->ac = a;
            break;
        case 0xb0:
            p->aa = a;
            break;
        case 0x81:
            if (a < 0x10000)
                o->value = (u16)a;
            break;
        case 0xdd:
            fn_801C583C(o, a);
            break;
        case 0xc1:
            o->v84 = a;
            break;
        case 0xd5:
            o->v85 = a;
            break;
        case 0xc2:
            p->a8 = a;
            break;
        case 0xc3:
            o->v8b = a;
            break;
        case 0xc4:
            o->v86 = a;
            break;
        case 0xc5:
            o->v87 = a;
            break;
        case 0xc0:
            o->v88 = a - 0x40;
            break;
        case 0xdc:
            o->v89 = a - 0x40;
            break;
        case 0xd7:
            o->v8a = a;
            break;
        case 0xc6:
            o->v8c = a;
            break;
        case 0xc7:
            s->flag1 = a != 0;
            break;
        case 0xcf:
            o->v8e = a;
            break;
        case 0xca:
            o->f6c = (u8)a * lbl_805A3560;
            break;
        case 0xcb:
            o->f70 = lbl_805A3564 * (float)(u8)a;
            break;
        case 0xcc:
            o->v7c = a;
            break;
        case 0xcd:
            o->v78 = a;
            break;
        case 0xe0:
            o->v74 = a * 5;
            break;
        case 0xe3:
            o->f80 = (float)a * lbl_805A3568;
            break;
        case 0xd0:
            o->v8f = a;
            break;
        case 0xd1:
            o->v90 = a;
            break;
        case 0xd2:
            o->v91 = a;
            break;
        case 0xd3:
            o->v92 = a;
            break;
        case 0xdf:
            o->cond = (u8)a >= 0x40;
            break;
        case 0xc8:
            s->flag2 = a != 0;
            fn_801C50D0(o, -1);
            fn_801C56D8(o);
            break;
        case 0xc9: {
            u8 t = o->v8b;
            o->flag = 1;
            o->v8d = a + t;
            break;
        }
        case 0xce:
            o->flag = a != 0;
            break;
        case 0xd8:
            o->v97 = a;
            break;
        case 0xd9:
            o->v94 = a;
            break;
        case 0xda:
            o->v95 = a;
            break;
        case 0xde:
            o->v96 = a;
            break;
        case 0xdb:
            o->v93 = a;
            break;
        case 0xd6:
            if (lbl_805A0598) {
                s16* ptr;
                if (a < 0x20)
                    ptr = fn_801C3BF4(p, a);
                else if (a < 0x30)
                    ptr = fn_801C59A4(o, a - 0x20);
                else
                    ptr = 0;

                int index;
                if (a >= 0x20) {
                    index = a - 0x20;
                } else {
                    index = a;
                    if (a >= 0x10)
                        index = a - 0x10;
                }

                const char* prefix;
                if (a >= 0x20) {
                    prefix = &lbl_8059E960;
                } else {
                    prefix = &lbl_8059E968;
                    if (a >= 0x10)
                        prefix = &lbl_8059E964;
                }
                OSReport(lbl_80466798, p, o->id, prefix, index, a, *ptr);
            }
            break;
        case 0x88: {
            Object* other = fn_801C3A9C(p, a);
            if (other && other != o) {
                fn_801C4DEC(other);
                fn_801C4DD0(other, o->base, b);
                fn_801C4DE0(other);
            }
            break;
        }
        case 0x89:
            o->position = o->base + a;
            break;
        case 0x8a:
            if (s->depth < 3) {
                s->stack[s->depth] = o->position;
                s->depth++;
                o->position = o->base + a;
            }
            break;
        case 0xfd:
            if (s->depth) {
                u8 depth = s->depth - 1;
                s->depth = depth;
                o->position = s->stack[depth];
            }
            break;
        case 0xd4:
            if (s->depth < 3) {
                s->stack[s->depth] = o->position;
                s->counts[s->depth] = a;
                s->depth++;
            }
            break;
        case 0xfc:
            if (s->depth) {
                u8 count = s->counts[s->depth - 1];
                if (count && --count == 0) {
                    --s->depth;
                    break;
                }
                s->counts[s->depth - 1] = count;
                o->position = s->stack[s->depth - 1];
            }
            break;
        }
    } else if (op <= 0xffff) {
        unsigned int kind = op & 0xf0;
        u8 code = (u8)op;
        s16* ptr = 0;

        if (kind == 0x80 || kind == 0x90) {
            s16* found;
            if (a < 0x20)
                found = fn_801C3BF4(p, a);
            else if (a < 0x30)
                found = fn_801C59A4(o, a - 0x20);
            else
                found = 0;
            ptr = found;
            if (!ptr)
                return;
        }

        switch (code) {
        case 0x80:
            *ptr = b;
            break;
        case 0x81:
            *ptr += b;
            break;
        case 0x82:
            *ptr -= b;
            break;
        case 0x83:
            *ptr *= b;
            break;
        case 0x84:
            if (b)
                *ptr /= b;
            break;
        case 0x85:
            if (b >= 0)
                *ptr <<= b;
            else
                *ptr >>= -b;
            break;
        case 0x86: {
            int negative = 0;
            if (b < 0) {
                negative = 1;
                b = -b;
            }
            int value = (int)fn_801D3674();
            value *= b + 1;
            value >>= 16;
            if (negative)
                value = -value;
            *ptr = value;
            break;
        }
        case 0x87:
            *ptr &= b;
            break;
        case 0x88:
            *ptr |= b;
            break;
        case 0x89:
            *ptr ^= b;
            break;
        case 0x8a:
            *ptr = ~(u16)b;
            break;
        case 0x8b:
            if (b)
                *ptr %= b;
            break;
        case 0x90:
            s->condition = *ptr == b;
            break;
        case 0x91:
            s->condition = *ptr >= b;
            break;
        case 0x92:
            s->condition = *ptr > b;
            break;
        case 0x93:
            s->condition = *ptr <= b;
            break;
        case 0x94:
            s->condition = *ptr < b;
            break;
        case 0x95:
            s->condition = *ptr != b;
            break;
        case 0xe0:
            break;
        }
    }
}
