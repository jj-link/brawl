#pragma force_active on

#include <types.h>
#include <gr/collision/gr_collision.h>
#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>

extern f32 lbl_805A2948;
extern f32 lbl_805A294C;
extern f32 lbl_805A2950;

struct Entry {
    void* line;
    void* joint;
    grCollision* collision;
    u8 kind;
    u8 flag : 1;
    u8 rest : 7;
};

struct ColWork {
    u8 pad0[0x10];
    u16 mask10;
    u8 unk12;
    u8 pad13[5];
    u16 cap18;
    u16 count1A;
    Entry* entries1C;
};

static inline f32 segmentLengthSq(const Vec2f& lhs, const Vec2f& rhs) {
    return (lhs - rhs).lengthSq();
}

extern "C" {
int fn_80041D64(void*, void*);
int fn_80041978(void*, f32*);
void fn_80111A94(void*, f32*, f32*, void*, int);
void* fn_80111B60(void*, int);
void* getJoint__11grCollisionFUs(grCollision*, u32);

s32 fn_80116F98(ColWork* arg0, grCollision* arg1) {
    f32 out0Storage[5];
    f32 out1[4];
    f32 buf[4];
    f32 tmp[4];
    Entry entry;
    register f32* pbuf;
    u32 hi;
    u32 end;
    u32 jointLen;
    u32 cellMask;
    u32 j;
    f32 minNrm;
    f32 fltMin;
    cellMask = ((u32)arg0->unk12 * 0x10) & 0xFFF0;
    jointLen = *(const u16*)&arg1->m_jointLen;
    fltMin = lbl_805A294C;
    minNrm = lbl_805A2950;
    pbuf = buf;
    j = 0;
    hi = 0;

    for (; j < jointLen; hi += 0x10000, j++) {
        u8* joint = (u8*)getJoint__11grCollisionFUs(arg1, j);
        u8 jf = joint[0x54];

        if (((jf >> 6) & 1) && ((jf >> 4) & 1)) {
            u32 start = *(u16*)(joint + 0);
            u32 count = *(u16*)(joint + 2);

            if (!fn_80041D64(joint + 0x10, arg0))
                continue;

            end = start + count;
            for (u32 k = start; k < end; k++) {
                u8* line = (u8*)fn_80111B60(arg1, k);

                if (!(*(u16*)(line + 0x10) & arg0->mask10) &&
                    (*(u16*)(line + 0xE) & cellMask)) {
                    fn_80111A94(arg1, out0Storage + 1, out1, line, (int)(hi | k));

                    f32 lenSq = segmentLengthSq(*(Vec2f*)(out0Storage + 3), *(Vec2f*)(out0Storage + 1));
                    f32 nlen;

                    if ((f32)(double)nw4r::ut::Abs(lenSq) <= fltMin)
                        nlen = lbl_805A2948;
                    else
                        nlen = lenSq * rsqrtf(lenSq);

                    if (!(nlen < minNrm)) {
                        s32 r3v = 1;
                        s32 equal = out0Storage[1] == out1[0] &&
                                    out0Storage[2] == out1[1] &&
                                    out0Storage[3] == out1[2] &&
                                    out0Storage[4] == out1[3];
                        if (equal) {
                            r3v = 0;
                        }

                        s32 r19 = 0;
                        if (r3v == 0) {
                            r19 = fn_80041978(arg0, out0Storage + 1);
                        } else {
                            register f32* pa0 = out0Storage + 1;
                            register f32* pb0 = out1;
                            register f32* ptmp = tmp;
                            register f32* pmax = buf + 2;
                            register f32 q0, q1, q2, q3, q4, q5, q6;

                            asm { psq_l q3, 0(pa0), 0, 0 }
                            asm { psq_l q2, 8(pa0), 0, 0 }
                            asm { psq_l q6, 0(pb0), 0, 0 }
                            asm { psq_l q5, 8(pb0), 0, 0 }
                            asm { ps_sub q0, q3, q2 }
                            asm { ps_sub q4, q6, q5 }
                            asm { ps_sel q1, q0, q2, q3 }
                            asm { ps_sel q0, q0, q3, q2 }
                            asm { ps_sel q3, q4, q5, q6 }
                            asm { ps_sel q2, q4, q6, q5 }
                            asm { psq_st q1, 0(pbuf), 0, 0 }
                            asm { ps_sub q4, q1, q3 }
                            asm { psq_st q0, 8(pbuf), 0, 0 }
                            asm { ps_sub q5, q0, q2 }
                            asm { psq_st q3, 0(ptmp), 0, 0 }
                            asm { ps_sel q1, q4, q3, q1 }
                            asm { ps_sel q0, q5, q0, q2 }
                            asm { psq_st q2, 8(ptmp), 0, 0 }
                            asm { psq_st q1, 0(pbuf), 0, 0 }
                            asm { psq_st q0, 0(pmax), 0, 0 }

                            if (fn_80041D64(arg0, pbuf))
                                r19 = 1;
                        }

                        if (r19 != 0) {
                            entry.line = line;
                            entry.joint = joint;
                            entry.collision = arg1;
                            entry.kind = 0;
                            entry.flag = 0;

                            if (arg0->count1A < arg0->cap18) {
                                arg0->entries1C[arg0->count1A] = entry;
                                arg0->count1A++;
                            }
                        }
                    }
                }
            }
        }
    }

    return arg0->count1A != 0;
}
}
