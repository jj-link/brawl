#include <types.h>
#pragma force_active on
#pragma use_lmw_stmw on

static inline s32 sign_extend(s8 value)
{
    return value;
}

void fn_8026BDE8(s8 *arg0, s32 *arg1, s32 arg2)
{
    s32 buf[64];
    s32 i;
    s32 x7,x0,x6,x1,x5,x2,x4,x3;
    s32 S07,S16,D07,D25,D16,S25,S34,D34,U,A,B,W,E,C,M1,M2,T1,F,FS,T2,T3,T4,R5,R9;
    s8 p7, p2, p4, p3, p5, p1, p0;
    u8 p6;
    s32 s07_local, s16_local, s25, s34, d34, d25, d16, d07;
#define s07 A
#define s16 s16_local
    s32 g, h, c, a, k, b, f, d, e, t8, t10, t6, r9, r11;
    s32 *q=buf;
    for (i = 0; i < 8; i++) {
        p0 = arg0[0];
        p6 = ((u8 *)arg0)[6];
        p7 = arg0[7];
        p1 = arg0[1];
        p2 = arg0[2];
        p5 = arg0[5];
        p4 = arg0[4];
        p3 = arg0[3];
        s07 = p0 + p7;
        d07 = p0 - p7;
        s16 = p1 + (s8)p6;
        d16 = p1 - (s8)p6;
        s25 = p2 + p5;
        d25 = p2 - p5;
        s34 = p3 + p4;
        d34 = p3 - p4;
        x7 = d34 + d25;
        g = x7;
        c = s07 - s34;
        d = s16 - s25;
        h = d16 + d07;
        e = c + d;
        a = s07 + s34;
        k = d25 + d16;
        b = s16 + s25;
        f = (e * 0x2D41) >> 14;
        arg0 += arg2;
        q[0] = a + b;
        q[32] = a - b;
        q[16] = c + f;
        q[48] = c - f;
        t10 = (g * 0x3B21 - h * 0x187E) >> 14;
        t8 = (h * 0x3B21 + g * 0x187E) >> 14;
        t6 = (k * 0x2D41) >> 14;
        r9 = d07 + t6;
        r11 = d07 - t6;
        q[8] = r9 + t8;
        q[56] = r9 - t8;
        q[24] = r11 - t10;
        q[40] = r11 + t10;
        q++;
    }
#undef s16
#undef s07
    arg0=(s8*)buf;
    for(i=0;i<8;i++){
        x7=*(s32*)(arg0+0x1C);x0=*(s32*)(arg0+0);x6=*(s32*)(arg0+0x18);x1=*(s32*)(arg0+4);
        x5=*(s32*)(arg0+0x14);x2=*(s32*)(arg0+8);x4=*(s32*)(arg0+0x10);x3=*(s32*)(arg0+0xC);
        S07=x0+x7; D07=x0-x7; D16=x1-x6; S16=x1+x6;
        D25=x2-x5; S25=x2+x5; S34=x3+x4; D34=x3-x4;
        A=S07+S34; B=S16+S25; C=S07-S34;
        F=(C+(S16-S25))*0x2D41; FS=F>>14;
        E=D25+D16; U=D34+D25; W=D16+D07;
        arg0+=0x20;
        arg1[0]=A+B;arg1[32]=A-B;arg1[16]=C+FS;arg1[48]=C-FS;
        M1=U*0x22A3; M2=W*0x539F; T1=(U-W)*0x187E;
        T2=(M1+T1)>>14;T3=(M2+T1)>>14;
        T4=(E*0x2D41)>>14;R5=D07-T4;R9=D07+T4;
        arg1[40]=R5+T2;arg1[24]=R5-T2;arg1[8]=R9+T3;arg1[56]=R9-T3;arg1++;
    }
}
