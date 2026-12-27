// Checked at 99.54% match, with 33 differing disassembly lines.
#include <mt/mt_matrix.h>
#include <revolution/MTX/mtx.h>

#pragma force_active on

extern "C" nw4r::math::MTX34* fn_80162894(nw4r::math::MTX34*);
extern "C" void fn_801EC158(Mtx);
extern unsigned char lbl_8059DC1D;
extern float lbl_805A1D68;

struct Node {
    char pad0[0x28];
    Vec3f pos;
    Vec3f a;
    Vec3f b;
    char pad4c[0x64];
    float b0;
    char padb4[0x28];
    Matrix m;
    char pad10c[0x60];
    Matrix n;

    Matrix getM() { return m; }
    Matrix getN() { return n; }
    void setM(Matrix x) { m = x; }
    void setN(Matrix x) { n = x; }
    Vec3f getA() {
        Vec3f result;
        result.m_x = a.m_x;
        result.m_y = a.m_y;
        result.m_z = a.m_z;
        return result;
    }
    Vec3f getB() {
        Vec3f result;
        result.m_x = b.m_x;
        result.m_y = b.m_y;
        result.m_z = b.m_z;
        return result;
    }
    void setA(Vec3f x) { a = x; }
    void setB(Vec3f x) { b = x; }
    void setPos(Vec3f x) { pos = x; }
};

struct Self {
    Node** nodes;
    int count;
    char pad8[6];
    unsigned char e;
    char padf[0x11];
    unsigned char f20;
    char pad21[0x1f];
    unsigned char f40, f41, f42, f43;
    char pad44[0x11];
    unsigned char f55, f56, f57;
};

inline Node* nodeAt(Self* state, int offset) {
    return *reinterpret_cast<Node**>(reinterpret_cast<char*>(state->nodes) + offset);
}

inline void copyVecs(Self* src, Self* dst, int offset, int reverseOffset) {
    Vec3f a;
    Vec3f b;
    const Vec3f aValue = nodeAt(src, offset)->getA();
    const Vec3f bValue = nodeAt(src, offset)->getB();
    a = aValue;
    b = bValue;
    Vec3f value(b);
    nodeAt(dst, reverseOffset)->a = value;
    nodeAt(dst, reverseOffset)->setB(a);
    nodeAt(dst, reverseOffset)->setPos(a);
}

inline void copyMatrices(Self* src, Self* dst, int i, int count, int offset, int reverseOffset, Matrix& mat, Matrix& identity, Matrix& last, Matrix& next) {
    Node* from = nodeAt(src, offset);
    Node* to = nodeAt(dst, reverseOffset);
    mat = from->getM();
    to->setM(mat);
    if (i == 0) {
        dst->nodes[0]->setN(identity);
    } else if (i == count - 1) {
        last = dst->nodes[0]->getM();
        dst->nodes[1]->setM(last);
    } else {
        next = nodeAt(src, offset)->getN();
        dst->nodes[count - i]->setN(next);
    }
}

inline void process(Self* src, Self* dst, Matrix& mat, Matrix& identity) {
    int i;
    int count;
    int reverseOffset;
    int offset;
    unsigned char df;
    unsigned char sf;
    sf = src->f55;
    df = dst->f55;
    count = src->count;
    i = 0;
    offset = 0;
    Matrix last(true);
    Matrix next(true);
    for (int remaining = count; remaining > 0; --remaining, ++i, offset += 4) {
        reverseOffset = (count - 1 - i) * 4;
        copyMatrices(src, dst, i, count, offset, reverseOffset, mat, identity, last, next);
        copyVecs(src, dst, offset, reverseOffset);
    }

    if (!sf && !df)
        dst->f55 = 1;

    dst->nodes[0]->b0 = lbl_805A1D68;
    src->f57 = 5;
    unsigned char flag = src->f43;

    if (!dst->f20 && lbl_8059DC1D)
        dst->e = 1;

    dst->f20 = lbl_8059DC1D;
    dst->e = 0;
    dst->f40 = 1;
    dst->f42 = flag;
    dst->f43 = flag;
    dst->f57 = 6;
}

extern "C" void fn_8009ACA0(Self* src, Self* dst) {
    Matrix mat(true);
    Matrix zero(true);
    fn_80162894(&zero);
    Matrix identity(true);
    fn_801EC158(identity.mtx);
    process(src, dst, mat, identity);
}
