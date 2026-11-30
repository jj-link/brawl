// CodeWarrior checker result: 99.8% match, with 18 differing lines.
#include <types.h>
#include <new>
#include <nw4r/math/math_arithmetic.h>
#include <gf/gf_camera.h>
#pragma force_active on

extern "C" {
extern const float lbl_27_rodata_7C78[];
extern void* g_aiMgr;

struct Rect {
    float x, y, w, h;
};

unsigned int fn_80019C10(gfCameraManager*, void*);
unsigned int fn_27_1ED8A4(void*, void*, int*, int, int, float, float, float);
Rect* fn_27_1EEA8C(void*, Rect*, int, int, int, int, float, float, float, float);
int fn_27_381930(int);
void fn_27_38182C(int, void*);
}

struct Vec2 {
    float x, y;
};

struct Vec3 {
    float x, y, z;

    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};

struct Vec4 {
    float x, y, z, w;
};

#define D1(x) virtual void x();
#define D4(x) D1(x##0) D1(x##1) D1(x##2) D1(x##3)
#define D16(x) D4(x##0) D4(x##1) D4(x##2) D4(x##3)
#define D64(x) D16(x##0) D16(x##1) D16(x##2) D16(x##3)

struct IntList {
    virtual void v8();
    virtual int* at(int);
    virtual int* atc(int);
    virtual int size();
    virtual void v18();
    virtual void v1c();
    virtual void shift();
    virtual void pop();
    virtual void clear();
    virtual void unshift(const int&);
    virtual void v30();
    virtual void v34();
    virtual void erase(int);
    virtual void v3c();
    virtual unsigned int isFull();
    char data[0x18];
};

struct Self {
    char pad[0x10];
    Rect* rect;
    IntList a;
    IntList b;
};

struct Posture {
    D4(pa)
    virtual Vec3 getPos();
    virtual void setPos(Vec3*);
};

struct Work {
    D4(wa) D1(wb)
    virtual void set(int, int, void*);
    D4(wc) D1(wd) D1(we)
    virtual float getFloat(int);
};

struct GroundBase {
    char pad[8];
};

struct Ground : GroundBase {
    D4(ga) D4(gb) D1(gc)
    virtual void f2c(Vec3*, int);
    D1(gd)
    virtual void f34(int);
    D4(ge) D1(gf) D1(gg) D1(gh)
    virtual void f54(int, int);
    D4(gi) D4(gj) D4(gk) D1(gl) D1(gm) D1(gn)
    virtual Vec3 f94(int);
    D4(go) D1(gp) D1(gq) D1(gr)
    virtual void fb4(int, int);
    D4(gs) D4(gt) D1(gu) D1(gv) D1(gw)
    virtual unsigned int fe4(int, int);
    D16(gx) D16(gy) D16(gya) D4(gz) D4(gza) D4(gzb) D1(gzc) D1(gzd) D1(gze)
    virtual void f1e4(int);
};

struct Motion {
    D4(ma) D1(mb) D1(mc)
    virtual void f20(int, int);
};

struct Status {
    D1(sa) D1(sb) D1(sbe)
    virtual void f14(int, void*);
    D4(sc) D4(sd) D4(se)
    virtual int get();
};

struct Other {
    D4(oa) D1(ob) D1(oc) D1(od)
    virtual void f24(int);
};

struct Acc {
    char pad[0xc];
    Posture* posture;
    Ground* ground;
    Motion* motion;
    char pad2[0x58 - 0x18];
    Other* other;
    char pad3[0x64 - 0x5c];
    Work* work;
    char pad4[0x70 - 0x68];
    Status* status;
};

struct Ctx {
    char pad[0xd8];
    Acc* acc;
};

struct MgrBase {
    char pad[0x3c];
};

struct Mgr : MgrBase {
    D16(ra) D4(rb) D4(rc) D1(rd) D1(re)
    virtual void f70(Vec2*, int);
};

extern "C" Mgr* lbl_27_bss_5668;

inline void applyGroundPosition(Ctx* ctx, Vec3& t0, const Vec2& p, const Vec3& pos,
                                const float& lift, const float& drop) {
    Vec3 t;
    float y = p.y;
    float z = pos.z;
    t0.y = y;
    t0.x = p.x;
    t0.z = z;
    __memcpy(&t, &t0, sizeof(t));
    t.y += lift;
    ctx->acc->ground->f2c(&t, 0);
    t.y -= drop;
    ctx->acc->posture->setPos(&t);
}

extern "C" int fn_27_388FA8(Self* self, int cam, Ctx* ctx) {
    const float* k = lbl_27_rodata_7C78;
    Vec3 pos = ctx->acc->posture->getPos();
    Vec3 base;
    Vec3 q;
    Vec4 v;
    Vec3 t0;
    Vec3 w;
    Vec3 r;
    Vec3 t;
    float py = ctx->acc->work->getFloat(0x11000014);
    float px = ctx->acc->work->getFloat(0x11000013);
    base.x = px;
    base.y = py;
    base.z = k[5];
    float dir = ctx->acc->work->getFloat(0x11000015);
    float total;
    Vec2 p;
    Vec2 ma2, mb2, d2, bv, ma3, a2, mb3, b2, d3, dd;
    Vec2 sa, ma, sb, mb, d;

    gfCameraManager* cm;
    Mgr* m;
    int i;
    int na;
    int bvv;
    int j;
    for (i = self->a.size() - 1; i > 0; i--) {
        m = lbl_27_bss_5668;
        m->f70(&p, *self->a.at(i));
        bv.x = base.x;
        bv.y = (float)(double)py;
        dd.x = p.x - bv.x;
        dd.y = p.y - bv.y;
        if (dd.x * dd.x + dd.y * dd.y > k[21]) {
            self->a.erase(i);
        }
    }

    int n = self->b.size();
    const float& scale = k[17];
    const float& epsilon = k[15];
    const float& zero = k[5];
    const float& limit = k[25];
    const float& nearMargin = k[26];
    const float& farMargin = k[27];
    const float& lift = k[7];
    const float& drop = k[8];

    for (int i = 0; i < n; i++) {
        unsigned int ok = 1;
        na = self->a.size();
        for (j = 0; j < na; j++) {
            if (*self->a.at(j) == *self->b.at(i)) {
                ok = 0;
                break;
            }
        }
        if (ok == 1) {
            m = lbl_27_bss_5668;
            m->f70(&p, *self->b.at(i));
            q.x = *reinterpret_cast<const float*>(&p);
            float dx = p.x - base.x;
            q.y = p.y;
            q.z = zero;
            if (dir * dx < zero) {
                ok = 0;
            } else {
                int out;
                if (fn_27_1ED8A4(g_aiMgr, &q, &out, 0, -1, k[18], zero, zero) == 1) {
                    Rect* cur = self->rect;
                    int cnt = 0;
                    total = k[5];
                    float fx = base.x;
                    do {
                        Rect* nx = fn_27_1EEA8C(g_aiMgr, cur, out, 0, 0, 0,
                                               fx, k[22], k[23], k[24]);
                        if (!nx || nx == cur) break;

                        sa.x = cur->x + cur->w;
                        sa.y = cur->y + cur->h;
                        sb.x = nx->x + nx->w;
                        sb.y = nx->y + nx->h;
                        __memcpy(&a2, &sa, sizeof(Vec2));
                        __memcpy(&b2, &sb, sizeof(Vec2));
                        ma.x = a2.x * scale;
                        ma.y = a2.y * scale;
                        mb.x = b2.x * scale;
                        mb.y = b2.y * scale;
                        __memcpy(&ma2, &ma, sizeof(Vec2));
                        __memcpy(&mb2, &mb, sizeof(Vec2));
                        __memcpy(&ma3, &ma, sizeof(Vec2));
                        d.x = mb2.x - ma2.x;
                        d.y = mb2.y - ma2.y;
                        __memcpy(&d2, &d, sizeof(Vec2));
                        __memcpy(&mb3, &mb, sizeof(Vec2));
                        float len;
                        float l2 = d2.x * d2.x + d2.y * d2.y;
                        __memcpy(&d3, &d, sizeof(Vec2));
                        if ((float)(double)nw4r::math::FAbs(l2) <= epsilon) {
                            len = k[5];
                        } else {
                            len = l2 * rsqrtf(l2);
                        }
                        total += len;
                        cnt++;
                        fx = mb2.x;
                        cur = nx;
                    } while (cnt < 3);
                    if (cnt == 3 || total > limit) ok = 0;
                }
            }
        }
        if (ok == 1) {
            if (!fn_27_381930(cam)) {
                cm = gfCameraManager::getManager();
                float z = pos.z;
                v.y = p.y;
                v.x = p.x;
                v.z = z;
                v.w = nearMargin;
                if (!fn_80019C10(cm, &v)) {
                    v.w = farMargin;
                    if (fn_80019C10(cm, &v) == 1) {
                        applyGroundPosition(ctx, t0, p, pos, lift, drop);
                        ctx->acc->ground->f54(5, 0);
                        ctx->acc->ground->f34(1);
                        ctx->acc->ground->fb4(1, 0);
                        ctx->acc->ground->f1e4(0);
                        Vec3 r = ctx->acc->ground->f94(0);
                        ctx->acc->posture->setPos(&r);
                        if (ctx->acc->ground->fe4(8, 0) == 1) {
                            ctx->acc->motion->f20(0, 0);
                            ctx->acc->ground->f54(2, 0);
                            switch (ctx->acc->status->get()) {
                            case 0x117:
                            case 0x123:
                            case 0x124:
                                break;
                            default: {
                                ctx->acc->work->set(0x78, 0x10000045, ctx->acc);
                                ctx->acc->status->f14(0x119, ctx);
                                ctx->acc->other->f24(0);
                                float wy = pos.y;
                                w.x = pos.x;
                                w.y = wy;
                                w.z = k[5];
                                fn_27_38182C(cam, &w);
                                break;
                            }
                            }
                            if (self->a.isFull() == 1) self->a.pop();
                            self->a.unshift(*self->b.at(i));
                            return 1;
                        }
                        ctx->acc->motion->f20(2, 0);
                        ctx->acc->ground->f54(5, 0);
                        ctx->acc->status->f14(0x11b, ctx);
                    }
                }
            }
        }
    }
    return 0;
}
