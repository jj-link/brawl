#pragma force_active on
struct Seq {
    char pad0[0x54];
    unsigned char* ptr;
    int v58;
    unsigned char f5c;
    char pad5d;
    unsigned char f5e;
    char pad5f[0x8b - 0x5f];
    signed char f8b;
    char pad8c[0xb8 - 0x8c];
    int fb8;
    char padbc[0xc4 - 0xbc];
    unsigned char fc4;
    unsigned char fc5;
    unsigned char fc6;
};

class Object_vptr_0 {
public:
    virtual void slot0(Seq*, int, int, int);
    virtual void slot1(Seq*, int, int, int, int);
};

extern "C" int fn_801C1EA0(Object_vptr_0*, unsigned char**, int, Seq*, int);

extern "C" int fn_801C1120(
    Object_vptr_0* self, Seq* st, int flag, int p4, int p5, int p6, int p7, int mode
) {
    unsigned char sub;
    int ext = 0;
    unsigned char* n1;
    unsigned char* p = st->ptr;
    int base = st->fb8;
    n1 = p + 1;
    st->ptr = n1;
    int run = 1;
    unsigned int op = *p;

    if (op == 0xA2) {
        st->ptr = n1 + 1;
        op = *n1;
        run = st->fc4 != 0;
    }

    if (op == 0xA0) {
        unsigned char* q = st->ptr;
        mode = 3;
        ext = 1;
        st->ptr = q + 1;
        op = *q;
    }

    if (op == 0xA1) {
        unsigned char* q = st->ptr;
        mode = 4;
        ext = 1;
        st->ptr = q + 1;
        op = *q;
    }

    if (!(op & 0x80)) {
        unsigned char vel = *st->ptr++;
        int n = ext ? mode : 2;
        int r = fn_801C1EA0(self, &st->ptr, base, st, n);
        int k = op + st->f8b;

        if (!run)
            return 0;

        int c;
        if (k > 0x7f)
            c = 0x7f;
        else
            c = k < 0 ? 0 : k;

        if (st->f5c == 0 && flag) {
            self->slot1(st, c, vel, r > 0 ? r : -1, st->fc6);
        }

        if (st->fc5) {
            st->v58 = r;
            if (r == 0)
                st->f5e = 1;
        }
    } else {
        int a = 0, b = 0;

        switch (op & 0xF0) {
        case 0x80:
            switch (op) {
            case 0x80: {
                int r = fn_801C1EA0(self, &st->ptr, base, st, ext ? mode : 2);
                if (run)
                    st->v58 = r;
                break;
            }

            case 0x81: {
                int r = fn_801C1EA0(self, &st->ptr, base, st, ext ? mode : 2);
                if (run)
                    self->slot0(st, op, r, 0);
                break;
            }

            case 0x88: {
                int c = *st->ptr++;
                int v = *st->ptr++ << 8;
                v |= *st->ptr++;
                v <<= 8;
                v |= *st->ptr++;
                if (run)
                    self->slot0(st, op, c, v);
                break;
            }

            case 0x89: {
                int v = *st->ptr++ << 8;
                v |= *st->ptr++;
                v <<= 8;
                v |= *st->ptr++;
                if (run)
                    self->slot0(st, op, v, 0);
                break;
            }

            case 0x8A: {
                int v = *st->ptr++ << 8;
                v |= *st->ptr++;
                v <<= 8;
                v |= *st->ptr++;
                if (run)
                    self->slot0(st, op, v, 0);
                break;
            }
            }
            break;

        case 0xB0:
        case 0xC0:
        case 0xD0: {
            enum ArgType { ARG_U8 = 0, ARG_VARIABLE = 4 };
            unsigned char arg = fn_801C1EA0(
                self, &st->ptr, base, st, ext ? (ArgType)mode : ARG_U8
            );

            if (run) {
                int v;
                switch ((int)op) {
                case 0xC3:
                case 0xC4: {
                    v = *(signed char*)&arg;
                    break;
                }
                default:
                    v = arg;
                    break;
                }
                self->slot0(st, op, v, 0);
            }
            break;
        }

        case 0x90:
            if (run)
                self->slot0(st, op, 0, 0);
            break;

        case 0xE0: {
            short r = fn_801C1EA0(self, &st->ptr, base, st, ext ? mode : 1);
            if (run)
                self->slot0(st, op, r, 0);
            break;
        }

        case 0xF0:
            switch ((int)op) {
            case 0xFE:
                st->ptr += 2;
                break;

            case 0xFF:
                return 1;

            case 0xF0: {
                unsigned char* q = st->ptr;
                st->ptr = q + 1;
                sub = *q;

                switch (sub & 0xF0) {
                case 0xE0: {
                    a = (short)fn_801C1EA0(
                        self, &st->ptr, base, st, ext ? mode : 1
                    );
                    if (run)
                        self->slot0(st, (op << 8) + sub, a, 0);
                    break;
                }

                case 0x90:
                case 0x80: {
                    unsigned char* q2 = st->ptr;
                    st->ptr = q2 + 1;
                    a = *q2;
                    b = (short)fn_801C1EA0(
                        self, &st->ptr, base, st, ext ? mode : 1
                    );
                    if (run)
                        self->slot0(st, (op << 8) + sub, a, b);
                    break;
                }
                }
            }

            default:
                if (run)
                    self->slot0(st, op, a, b);
                break;
            }
            break;
        }
    }

    return 0;
}
