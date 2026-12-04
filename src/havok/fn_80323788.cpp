// CodeWarrior comparison: 99.6% match, with 19 differing lines.
#pragma fp_contract on

struct V {
    float x, y, z, w;
} __attribute__((aligned(16)));

struct XF {
    V m[4];
};

struct Box {
    V a, b;
};

struct Res {
    V p;
    V n;
    float dist;
};

#include <../../hk410/include/hkmath/hkMath.h>
#pragma force_active on

extern "C" {
void fn_802AA2C4(XF*);
void fn_802DB598(V*);
void fn_80324148(V*, const void*, XF*, V*);
void fn_80294764(V*, const V*, const V*);
void fn_8032448C(XF*, V*, int, V*);
void fn_803233AC(void*, float);
void fn_80324874(V*, float);
int fn_80304A14(V*, V*);
float* fn_800966A4(V*, int);
int fn_80324888(V*);
void fn_803248DC(V*, V*, V*, float);
float fn_80294878(void*);
V* fn_802F2E80(void*);
void fn_80294740(V*, V*);
void* fn_802F2ECC(void*);
void fn_8031AD4C(void*, V*, V*, float);
void fn_802F2E90(V*, V*);
void* fn_8031351C(XF*);
void fn_80324938(void*, int, V*);
void fn_80294D1C(V*, float);
void fn_80294C80(V*);
V* fn_802947F4(void*);
void fn_80324968(Box*);
int fn_8032496C(int);
int fn_80324984(int);
void fn_803227F4(V*, V*, void*, float, float);
void fn_80324998(void*, void*);
void fn_80323784(Res*);
int fn_80324DD8(V*, V*, V*, V*, Res*);
void fn_802947A8(V*, V*, V*);
float fn_80294C3C(V*);
float fn_80294C58(V*, V*);
}

extern float lbl_805A4798;
extern float lbl_805A47A0;
extern float lbl_805A47B4;
extern float lbl_805A47B8;
extern float lbl_805A47BC;
extern float lbl_805A47C0;
extern float lbl_805A47C4;

extern "C" void fn_80323788(
    V* pts, V* verts, const void* n, int flag, char* out,
    float a, float b, float c
) {
    V* qq;
    XF xf;
    Res res;
    V p[2];
    Box bx;
    V e1, e0;
    V vA0;
    V v90, v80, v70, v60, v50, v40, d, nv;
    int codes[2];
    float lo, hi, zero, f, eps;

    fn_802AA2C4(&xf);
    fn_802DB598(&vA0);
    fn_80324148(verts, n, &xf, &vA0);
    fn_802DB598(&p[0]);
    fn_802DB598(&p[1]);
    fn_80294764(&p[0], pts, verts);
    fn_80294764(&p[1], pts + 1, verts);
    fn_8032448C(&xf, &p[0], 2, &p[0]);

    float ab = a + b;
    float big = lbl_805A47B4;
    f = ab + c;
    fn_803233AC(out, big);
    fn_803233AC(out + 0x20, big);
    fn_803233AC(out + 0x40, big);
    fn_802DB598(&v90);
    fn_80324874(&v90, f);

    do {
        int o0 = fn_80304A14(&v90, &p[0]);
        if (!(o0 & fn_80304A14(&v90, &p[1]))) {
            if (!(*fn_800966A4(&p[0], 3) < -f)) goto classify;
            if (!(*fn_800966A4(&p[1], 3) < -f)) goto classify;
        }
        return;
    classify:

        codes[0] = fn_80324888(&p[0]);
        codes[1] = fn_80324888(&p[1]);

        if ((codes[0] ^ codes[1]) & 1) {
            float f = *fn_800966A4(&p[1], 3);
            float delta = *fn_800966A4(&p[0], 3) - f;
            float ratio = *fn_800966A4(&p[0], 3) / delta;
            fn_802DB598(&v80);
            fn_803248DC(&v80, &p[0], &p[1], ratio);

            if ((fn_80324888(&v80) & 0xE) == 0xE) {
                out = (char*)((Box*)out + 1);
                fn_803233AC(out, lbl_805A47B8);
                int* cp = codes;
                V* q = p;
                V* pp = pts;

                for (int i = 0; i < 2; ++i, ++cp, ++q, ++pp) {
                    if ((*cp & 0xE) == 0xE) {
                        hi = -hkMath::fabs(*fn_800966A4(q, 3)) - ab;
                        if (hi > fn_80294878(out)) {
                            if (*cp & 1) {
                                fn_80294740(fn_802F2E80(out), &vA0);
                                eps = b - *fn_800966A4(q, 3);
                                fn_8031AD4C(fn_802F2ECC(out), pp, &vA0, eps);
                            } else {
                                fn_802F2E90(fn_802F2E80(out), &vA0);
                                float offset = -b - *fn_800966A4(q, 3);
                                fn_8031AD4C(fn_802F2ECC(out), pp, &vA0, offset);
                            }
                            fn_803233AC(out, hi);
                        }
                    }
                }

                fn_802DB598(&v70);
                fn_80294764(&v70, &p[1], &p[0]);
                zero = lbl_805A47A0;
                hi = lbl_805A4798;
                f = lbl_805A47C0;
                eps = lbl_805A47BC;

                for (int k = 0; k < 3; k++) {
                    float nz = *fn_800966A4(&v70, 3);
                    float nk = *fn_800966A4(&v70, k);
                    float inv = zero / (nz * nz + nk * nk);
                    float s = nz * *fn_800966A4(&p[0], k);
                    float cr = nk * *fn_800966A4(&p[0], 3) - s;
                    float dist = inv * (cr * cr);
                    float rr = ab + fn_80294878(out);

                    if (dist < rr * rr) {
                        s = nz * *fn_800966A4(&p[0], 3);
                        float t3 = nk * *fn_800966A4(&p[0], k) + s;
                        t3 *= -inv;

                        if (t3 > eps && t3 < f) {
                            fn_802DB598(&v60);
                            fn_80324938(fn_8031351C(&xf), k, &v60);

                            if (nz < hi) {
                                nz = -nz;
                                nk = -nk;
                            }

                            fn_80294D1C(&v60, nz);
                            fn_8031AD4C(fn_802F2E80(out), &v60, &vA0, -nk);
                            fn_80294C80(fn_802F2E80(out));
                            fn_802DB598(&v50);
                            fn_803248DC(&v50, pts, pts + 1, t3);
                            float sq = -hkMath::sqrt(dist);
                            qq = fn_802947F4(out);
                            fn_8031AD4C(fn_802F2ECC(out), &v50, qq, b - sq);
                            fn_803233AC(out, sq - ab);
                        }
                    }
                }
                return;
            }
        }

        {
            int andc, idx, all, orc;
            idx = 0;
            fn_802DB598(&v40);
            fn_80294764(&v40, pts + 1, pts);
            all = 0;
            orc = codes[0] | codes[1];

            if ((orc & 0xE) == 0xE) goto check;

            if (flag) {
                fn_803233AC(out, c);
                fn_803233AC(out + 0x20, c);
                fn_803233AC(out + 0x40, c);
                fn_80324968(&bx);
                eps = lbl_805A47B4;
                *fn_800966A4(fn_802F2E80(&bx), 3) = eps;
                fn_802DB598(&e0);
                fn_802DB598(&e1);

                int mask = 8;
                for (int j = 0; j < 3; j++, mask >>= 1) {
                    if (mask & orc) continue;

                    fn_80294740(&e0, verts + fn_8032496C(j));
                    fn_80294740(&e1, verts + fn_80324984(j));
                    fn_803227F4(pts, &e0, out, a, b);
                    eps = *fn_800966A4(fn_802F2E80(&bx), 3);

                    if (*fn_800966A4(fn_802F2E80(out), 3) > eps)
                        fn_80324998(out, &bx);
                    else
                        fn_80324998(&bx, out);
                }
                goto end;
            }

            all = 1;
            goto inner;

            for (;;) {
                {
                    int cd = codes[idx];
                    if ((cd & 0xE) == 0xE) {
                        if (cd & 1) {
                            V* q = &p[idx];
                            eps = -b - *fn_800966A4(q, 3);
                            fn_8031AD4C(fn_802F2ECC(out), pts + idx, &vA0, eps);
                            fn_802F2E90(fn_802F2E80(out), &vA0);
                            fn_803233AC(out, -*fn_800966A4(q, 3) - ab);
                        } else {
                            V* q = &p[idx];
                            eps = b - *fn_800966A4(q, 3);
                            fn_8031AD4C(fn_802F2ECC(out), pts + idx, &vA0, eps);
                            fn_80294740(fn_802F2E80(out), &vA0);
                            fn_803233AC(out, *fn_800966A4(q, 3) - ab);
                        }
                        goto next;
                    }
                }

            inner:
                {
                    andc = codes[0] & codes[1];
                    eps = lbl_805A47C4;
                    hi = lbl_805A4798;
                    const float signThreshold = hi;
                    int mask = 8;

                    for (int j = 0; j < 3; j++, mask >>= 1) {
                        if (!all) {
                            if (mask & codes[idx]) continue;
                        } else if (mask & andc) {
                            continue;
                        }

                        int i0 = fn_8032496C(j);
                        int i1 = fn_80324984(j);
                        V* ep = verts + i0;
                        fn_802DB598(&d);
                        fn_80294764(&d, verts + i1, ep);
                        fn_80323784(&res);
                        int hit = fn_80324DD8(pts, &v40, ep, &d, &res);
                        float rr = ab + fn_80294878(out);

                        if (!(res.dist < rr * rr)) continue;

                        if (hit & (1 << idx)) {
                            if (!all) continue;
                            idx = 1;
                        }

                        fn_802DB598(&nv);
                        if (!hit) {
                            fn_802947A8(&nv, &v40, &d);
                        } else if (res.dist <= eps) {
                            fn_80324938(fn_8031351C(&xf), j, &res.n);
                            fn_802947A8(&nv, &v40, &d);
                            if (fn_80294C3C(&nv) <= eps)
                                fn_80294740(&nv, &res.n);
                        } else {
                            fn_80294740(&nv, &res.n);
                        }

                        fn_80294C80(&nv);
                        float dd = fn_80294C58(&nv, &res.n);

                        if (dd < signThreshold) {
                            dd = -dd;
                            fn_802F2E90(&nv, &nv);
                        }

                        fn_8031AD4C(fn_802F2ECC(out), &res.p, &nv, b - dd);
                        fn_80294740(fn_802F2E80(out), &nv);
                        fn_803233AC(out, dd - ab);
                    }
                }

            next:
                if (all) goto end;
                out += 0x20;
                idx++;

            check:
                if (idx >= 2) goto end;
            }
        }
    } while (0);

end:
    ;
}
