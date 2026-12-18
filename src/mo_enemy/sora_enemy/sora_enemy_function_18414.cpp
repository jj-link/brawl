#pragma force_active on
#include <types.h>
#define soArrayContractibleTable HeaderArrayContractibleTable
#include <so/so_value_accesser.h>
#undef soArrayContractibleTable
#include <mt/mt_vector.h>

template <class T>
class ArrayBase {
public:
    virtual void v0();
    virtual T& at(int);
    virtual const T& at(int) const;
    virtual void v3();
    virtual void v4();
    virtual ~ArrayBase();
};

template <class T>
class soArrayContractibleTable : public ArrayBase<T> {
public:
    virtual ~soArrayContractibleTable();
    char data[12];
};

class Cmd {
public:
    virtual void v0();
    virtual s8 getGroup();
    virtual s8 getType();
    virtual int getArgNum();
    virtual void v4();
    virtual soArrayContractibleTable<const acCmdArgConv> getArgList();
};

class Owner {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual Vec3f slot14(short*);
};

struct Arg {
    const acCmdArgConv* p;
    u8 null;

    Arg(const acCmdArgConv* q) : p(q), null(0) {}

    int address() const {
        return null == 1 ? 0 : p->data;
    }
};

#pragma inline_depth(8)
#pragma inline_max_size(1000)
inline Arg getArg(const ArrayBase<const acCmdArgConv>& list, int i) {
    return Arg(&list.at(i));
}

extern "C" {
int fn_27_8812C(Owner*, Cmd*, soModuleAccesser*, int);
int fn_41_A184(Arg);
const char* fn_41_A1A4(Arg);
int fn_41_A1C4(Arg);
u32 fn_41_A1E4(Arg);
float fn_41_A204(Arg);
bool fn_41_A27C(Arg);
void* fn_41_15964(Owner*, int);
float fn_41_15A00(float, Vec2f);
void* fn_41_15FD4(Owner*, int);
void fn_41_16094(Owner*, int, float);
void fn_41_16124(Owner*, int, float);
float fn_41_161B4(Owner*, int);
float fn_41_161FC(Owner*, int);
void fn_41_1627C(Owner*, int, int, void*, void*, bool, float, int, float, float);
void fn_41_16360(Owner*, int);
void fn_41_163E4(Owner*, int);
void fn_41_16468(Owner*, int);
void fn_41_1683C(Owner*, int, int, int, int);
void fn_41_16CFC(Owner*, int, int, int, int);
void fn_41_172BC(Owner*, int, int, int, int);
void fn_41_17614(Owner*, int, int, int);
void fn_41_17840(Owner*, int, float);
void fn_41_178D0(Owner*, int);
void fn_41_17C30(Owner*, int);
float fn_41_17CF0(Owner*, int);
float fn_41_17D28(Owner*, int);
float fn_41_18130(Owner*, int);
float fn_41_18168(Owner*, int);
float fn_41_181A0(Owner*, int);
void fn_41_1CD70(void*, void*);
void fn_41_1CF08(soModuleAccesser*, int);
void fn_41_1F2C8(void*, float);
void fn_41_1F2D8(void*, soModuleAccesser*, float);
void fn_41_1F348(void*, soModuleAccesser*, float);
void fn_41_1F3B8(soModuleAccesser*, void*, Vec3f, int);
}

#define ARG(i) getArg(list, i)
#define TYPE(i) fn_41_A1C4(ARG(i))
#define ID(i) fn_41_A1E4(ARG(i))
#define INT(dst, i)                                                        \
    do {                                                                   \
        if (TYPE(i) == 5)                                                  \
            (dst) = soValueAccesser::getValueInt(acc, ID(i), 0);           \
        else                                                               \
            (dst) = fn_41_A184(ARG(i));                                   \
    } while (0)
#define FLOAT(dst, i)                                                      \
    do {                                                                   \
        if (TYPE(i) == 5)                                                  \
            (dst) = soValueAccesser::getValueFloat(acc, ID(i), 0);         \
        else                                                               \
            (dst) = fn_41_A204(ARG(i));                                   \
    } while (0)

extern "C" int fn_41_18414(
    Owner* self, Cmd* cmd, soModuleAccesser* acc, int param
) {
    float pool;
    pool = -1.0f;
    pool = 0.0f;
    pool = 57.295780181884766f;
    pool = 360.0f;
    pool = 1.0f;
    pool = -1.5707963705062866f;
    pool = 1.5707963705062866f;
    pool = 1.1754943508222875e-38f;
    pool = 90.0f;
    pool = 180.0f;
    pool = 9.999999747378752e-06f;
    pool = -0.07999999821186066f;
    pool = 2.0f;
    pool = 35791.0f;
    pool = 35789.0f;
    pool = 35788.0f;
    pool = 0.10000000149011612f;
    double bias = 4503601774854144.0;
    pool = 60000.0f;

    if (cmd->getGroup() != 0x66)
        return fn_27_8812C(self, cmd, acc, param);

    s8 type = cmd->getType();
    int count = cmd->getArgNum();

    if (type <= -1 || type >= 32)
        return 0;

    switch (type) {
    case 2:
    case 3: {
        if (count < 4 || count > 7)
            return 1;

        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();

        int a, b;
        INT(a, 0);
        INT(b, 1);

        void* c;
        if (TYPE(2) == 5)
            c = soValueAccesser::getVariableIndefinite(acc, ID(2), 0);
        else
            c = (void*)ARG(2).address();

        bool d = fn_41_A27C(ARG(3));
        int node = -1;
        if (count >= 5) {
            if (type == 2) {
                if (TYPE(4) != 0)
                    return 1;
                node = fn_41_A184(ARG(4));
            } else if (type == 3) {
                if (TYPE(4) != 4)
                    return 1;
                soModelModule* model = &acc->getModelModule();
                node = model->getNodeId(fn_41_A1A4(ARG(4)));
            }
            if ((u32)node == 0xffffffffUL)
                return 1;
        }

        float x = -1.0f;
        if (count >= 6) {
            if (TYPE(5) == 5)
                x = (int)soValueAccesser::getValueFloat(acc, ID(5), 0);
            else
                x = (int)fn_41_A204(ARG(5));
        }

        float y = 0.0f;
        if (count >= 7) {
            if (TYPE(6) == 5)
                y = (int)soValueAccesser::getValueFloat(acc, ID(6), 0);
            else
                y = (int)fn_41_A204(ARG(6));
        }

        void* value = fn_41_15964(self, b);
        fn_41_1627C(self, a, b, value, c, d, 35791.0f, node, x, y);
        return 1;
    }

    case 0:
    case 1: {
        if (count < 2 || count > 4)
            return 1;

        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();

        int a, b;
        INT(a, 0);
        INT(b, 1);

        if (count == 3) {
            float f;
            FLOAT(f, 2);
            void* v = fn_41_15964(self, b);
            fn_41_1627C(self, a, b, v, 0, 0, f, -1, -1.0f, 0.0f);
        } else if (count == 4) {
            float f;
            FLOAT(f, 2);
            int node = -1;
            if (type == 0) {
                if (TYPE(3) != 0)
                    return 1;
                node = fn_41_A184(ARG(3));
            } else if (type == 1) {
                if (TYPE(3) != 4)
                    return 1;
                soModelModule* model = &acc->getModelModule();
                node = model->getNodeId(fn_41_A1A4(ARG(3)));
            }
            if ((u32)node == 0xffffffffUL)
                return 1;
            void* v = fn_41_15964(self, b);
            fn_41_1627C(self, a, b, v, 0, 0, f, node, -1.0f, 0.0f);
        } else {
            void* v = fn_41_15964(self, b);
            fn_41_1627C(
                self, a, b, v, 0, 0, 35791.0f, -1, -1.0f, 0.0f
            );
        }
        return 1;
    }

    case 4: {
        if (count < 1 || count > 4)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        for (int i = 0; i < count; i++)
            fn_41_16360(self, fn_41_A184(ARG(i)));
        return 1;
    }

    case 5: {
        if (count < 1 || count > 4)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        for (int i = 0; i < count; i++)
            fn_41_163E4(self, fn_41_A184(ARG(i)));
        return 1;
    }

    case 6: {
        if (count < 1 || count > 4)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        for (int i = 0; i < count; i++)
            fn_41_16468(self, fn_41_A184(ARG(i)));
        return 1;
    }

    case 7: {
        if (count < 1 || count > 4)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        for (int i = 0; i < count; i++) {
            int v;
            INT(v, i);
            fn_41_17C30(self, v);
        }
        return 1;
    }

    case 8: {
        if (count < 2 || count > 2)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        int a = fn_41_A184(ARG(0));
        int b = fn_41_A184(ARG(1));
        if (b != -1) {
            void* p = fn_41_15FD4(self, a);
            fn_41_1CD70(p, fn_41_15FD4(self, b));
        }
        return 1;
    }

    case 9: {
        if (count < 2 || count > 4)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        int a = fn_41_A184(ARG(0));
        int b = fn_41_A184(ARG(1));
        int c = 0;
        if (count >= 3)
            c = fn_41_A27C(ARG(2));
        int d = -1;
        if (count >= 4)
            d = fn_41_A184(ARG(3));
        fn_41_1683C(self, a, b, c, d);
        return 1;
    }

    case 29: {
        if (count < 2 || count > 4)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        int a = fn_41_A184(ARG(0));
        int b = fn_41_A184(ARG(1));
        int c = -1;
        if (count >= 3)
            c = fn_41_A184(ARG(2));
        int d = 0;
        if (count >= 4)
            d = fn_41_A27C(ARG(3));
        fn_41_16CFC(self, a, b, c, d);
        return 1;
    }

    case 10: {
        if (count < 2 || count > 4)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        int a = fn_41_A184(ARG(0));
        int b = fn_41_A184(ARG(1));
        int c = -1;
        if (count >= 3)
            c = fn_41_A184(ARG(2));
        int d = -1;
        if (count >= 4)
            d = fn_41_A184(ARG(3));
        fn_41_172BC(self, a, b, c, d);
        return 1;
    }

    case 11: {
        if (count < 2 || count > 3)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        int a = fn_41_A184(ARG(0));
        int b = fn_41_A184(ARG(1));
        int c = -1;
        if (count >= 3)
            c = fn_41_A184(ARG(2));
        fn_41_17614(self, a, b, c);
        return 1;
    }

    case 24:
    case 25: {
        if (count < 2 || count > 2)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        int a = fn_41_A184(ARG(0));
        float f;
        FLOAT(f, 1);
        if (type == 24) {
        } else if (type == 25)
            f += fn_41_18168(self, a);
        if (a != -1)
            fn_41_1F2D8(
                fn_41_15FD4(self, a),
                *(soModuleAccesser**)((char*)self + 0x20),
                f
            );
        return 1;
    }

    case 26:
    case 27: {
        if (count < 2 || count > 2)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        int a = fn_41_A184(ARG(0));
        float f;
        FLOAT(f, 1);
        if (type == 26) {
        } else if (type == 27)
            f += fn_41_181A0(self, a);
        if (a != -1)
            fn_41_1F348(
                fn_41_15FD4(self, a),
                *(soModuleAccesser**)((char*)self + 0x20),
                f
            );
        return 1;
    }

    case 22:
    case 23: {
        if (count < 2 || count > 2)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        int a = fn_41_A184(ARG(0));
        float f;
        FLOAT(f, 1);
        if (type == 22) {
        } else if (type == 23)
            f += fn_41_18130(self, a);
        if (a != -1)
            fn_41_1F2C8(fn_41_15FD4(self, a), f);
        return 1;
    }

    case 12:
    case 20: {
        if (count < 2 || count > 2)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        int a = fn_41_A184(ARG(0));
        float f;
        FLOAT(f, 1);
        if (type == 12) {
        } else if (type == 20)
            f += fn_41_161B4(self, a);
        fn_41_16094(self, a, f);
        return 1;
    }

    case 17:
    case 21: {
        if (count < 2 || count > 2)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        int a = fn_41_A184(ARG(0));
        float f;
        FLOAT(f, 1);
        if (type == 17) {
        } else if (type == 21)
            f += fn_41_161FC(self, a);
        fn_41_16124(self, a, f);
        return 1;
    }

    case 13: {
        if (count < 2 || count > 2)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        int a = fn_41_A184(ARG(0));
        float f;
        FLOAT(f, 1);
        fn_41_17840(self, a, f);
        return 1;
    }

    case 14: {
        if (count < 1 || count > 1)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        fn_41_178D0(self, fn_41_A184(ARG(0)));
        return 1;
    }

    case 15:
    case 16: {
        if (count < 1 || count > 1)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        int node = -1;
        if (type == 15) {
            if (TYPE(0) != 0)
                return 1;
            node = fn_41_A184(ARG(0));
        } else if (type == 16) {
            if (TYPE(0) != 4)
                return 1;
            soModelModule* model = &acc->getModelModule();
            node = model->getNodeId(fn_41_A1A4(ARG(0)));
        }
        if ((u32)node == 0xffffffffUL)
            return 1;
        fn_41_1CF08(acc, node);
        return 1;
    }

    case 18:
    case 19: {
        if (count < 2 || count > 2)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        int a = fn_41_A184(ARG(0));
        if (TYPE(1) != 5)
            return 1;
        int id = ID(1);
        float v = 0.0f;
        if (type == 18)
            v = fn_41_17CF0(self, a);
        else if (type == 19)
            v = fn_41_17D28(self, a);
        (*(soModuleAccesser**)((char*)self + 0x20))
            ->getWorkManageModule().setFloat(v, id);
        return 1;
    }

    case 28: {
        if (count < 4 || count > 4)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        float angle;
        FLOAT(angle, 0);
        Vec2f v;
        v.m_x = 0.0f;
        v.m_y = 0.0f;
        FLOAT(v.m_x, 1);
        FLOAT(v.m_y, 2);
        if (TYPE(3) != 5)
            return 1;
        int id = ID(3);
        float result = fn_41_15A00(angle, v);
        (*(soModuleAccesser**)((char*)self + 0x20))
            ->getWorkManageModule().setFloat(result, id);
        return 1;
    }

    case 30:
    case 31: {
        if (count < 1 || count > 1)
            return 1;
        const soArrayContractibleTable<const acCmdArgConv> list =
            cmd->getArgList();
        int node = -1;
        if (type == 30) {
            if (TYPE(0) != 0)
                return 1;
            node = fn_41_A184(ARG(0));
        } else if (type == 31) {
            if (TYPE(0) != 4)
                return 1;
            soModelModule* model = &acc->getModelModule();
            node = model->getNodeId(fn_41_A1A4(ARG(0)));
        }
        if ((u32)node == 0xffffffffUL)
            return 1;
        short n = -1;
        Vec3f v = self->slot14(&n);
        soPostureModule* posture = acc->m_enumerationStart->m_postureModule;
        fn_41_1F3B8(acc, posture, v, node);
        return 1;
    }
    }

    return 0;
}
