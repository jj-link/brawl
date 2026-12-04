#include <types.h>
#include <gr/collision/gr_collision_joint.h>
#pragma force_active on

// The CodeWarrior check reported a 98.3% match with 32 differing disassembly lines.

extern "C" unsigned char fn_80112E90(grCollisionJoint*);
extern "C" void fn_80113BA8(grCollisionJoint*, unsigned int, clSegment2D*);
extern "C" int fn_80041D64(clAABBox2D*, clAABBox2D*);
extern "C" int fn_80041978(clAABBox2D*, clSegment2D*);
extern "C" grCollisionLine* getLine__16grCollisionJointFUs(grCollisionJoint*, unsigned int);
extern const float lbl_805A2910;

struct Segment : clSegment2D {
    int extra;
};

inline float distanceSq(const Vec2f& a, const Vec2f& b) {
    float x = a.m_x - b.m_x;
    float y = a.m_y - b.m_y;
    Vec2f diff(x, y);
    return diff.m_x * diff.m_x + diff.m_y * diff.m_y;
}

extern "C" int fn_80111458(void*, grCollisionJoint* a, grCollisionJoint* b) {
    grCollisionLine* lineA;
    unsigned char idB;
    unsigned char idA;
    int indexB;
    unsigned short countB;
    int result;
    short startA;
    int both;
    int maskA;
    unsigned int i;
    unsigned int flagsA;
    unsigned int j;
    int mb;
    unsigned short countA;
    short startB;

    unsigned int firstB = *(unsigned short*)&b->_spacer[0];
    unsigned int firstA = *(unsigned short*)&a->_spacer[0];
    Vec2f margin;
    margin.m_x = lbl_805A2910;
    countA = *(unsigned short*)&a->_spacer[2];
    startA = (short)firstA;
    startB = (short)firstB;
    result = 0;
    countB = *(unsigned short*)&b->_spacer[2];
    margin.m_y = lbl_805A2910;
    idA = fn_80112E90(a);
    idB = fn_80112E90(b);
    i = 0;

    for (; i < countA; ++startA, ++i) {
        float my, mx, threshold;
        threshold = lbl_805A2910;
        mx = margin.m_x;
        my = margin.m_y;

        lineA = getLine__16grCollisionJointFUs(a, i);
        Segment segA;
        Segment segB;
        clAABBox2D box;
        fn_80113BA8(a, i, &segA);
        {
            register clSegment2D* segp = &segA;
            register clAABBox2D* boxp = &box;
            register f32 mx, mn, pb, pa;
            asm { psq_l pa, 0(segp), 0, 0 }
            asm { psq_l pb, 8(segp), 0, 0 }
            asm { ps_sub mx, pa, pb }
            asm { ps_sel mn, mx, pb, pa }
            asm { ps_sel mx, mx, pa, pb }
            asm { psq_st mn, 0(boxp), 0, 0 }
            asm { psq_st mx, 8(boxp), 0, 0 }
        }
        box.m_unk3 += mx;
        box.m_unk4 += my;
        box.m_unk1 -= mx;
        box.m_unk2 -= my;

        if (fn_80041D64(&box, &b->m_aabBox)) {
            short nextA = *(short*)((char*)lineA + 12);
            short prevA = *(short*)((char*)lineA + 10);
            int hi = nextA == -1 ? 2 : 0;
            unsigned int lo = __cntlzw(prevA + 1);
            flagsA = *(unsigned short*)((char*)lineA + 14) & 0x7f;
            indexB = (short)startB;
            maskA = hi | (lo >> 5);

            for (j = 0; j < countB; ++indexB, ++j) {
    grCollisionLine* lineB;
                lineB = getLine__16grCollisionJointFUs(b, j);
                short prevB = *(short*)((char*)lineB + 10);
                unsigned int flags = flagsA & *(unsigned short*)((char*)lineB + 14);
                short nextB = *(short*)((char*)lineB + 12);
                int high = prevB == -1 ? 2 : 0;
                unsigned int low = __cntlzw(nextB + 1);
                int maskB = high | (low >> 5);
                unsigned int common = (flags & 15) ? 3 : 0;

                if (flags & 0x70) {
                    const unsigned int& ma = common | maskA;
                    both = ma | maskB;
                    if (both) {
                        mb = maskB | common;
                        fn_80113BA8(b, j, &segB);
                        if (fn_80041978(&box, &segB)) {
                            if (both & 1) {
                                if (distanceSq(segA.m_p0Pos, segB.m_p1Pos) < threshold) {
                                    if (ma & 1) {
                                        *((unsigned char*)lineA + 8) = idB;
                                        *(short*)((char*)lineA + 10) = indexB;
                                    }
                                    if (mb & 1) {
                                        *((unsigned char*)lineB + 9) = idA;
                                        *(short*)((char*)lineB + 12) = startA;
                                    }
                                    ++result;
                                }
                            }
                            if (both & 2) {
                                if (distanceSq(segA.m_p1Pos, segB.m_p0Pos) < threshold) {
                                    if (ma & 2) {
                                        *((unsigned char*)lineA + 9) = idB;
                                        *(short*)((char*)lineA + 12) = indexB;
                                    }
                                    if (mb & 2) {
                                        *((unsigned char*)lineB + 8) = idA;
                                        *(short*)((char*)lineB + 10) = startA;
                                    }
                                    ++result;
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    if (result) {
        a->m_0x55_0 = true;
        b->m_0x55_0 = true;
    }
    return result;
}
