#pragma force_active on
#pragma fp_contract on

struct Vec {
    float x, y, z, w;
    Vec() {}
    void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    Vec(const Vec& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    Vec& operator=(const Vec& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};

struct Output {
    char pad0[0x14];
    int flipped;
    char pad1[0x08];
    Vec a;
    char pad2[0x70];
    Vec b;
    char pad3[0x70];
    Vec normal;
    char pad4[0x30];
    Vec result;
} __attribute__((aligned(16)));

struct Input {
    Vec vertices[3];
    Vec pad;
    Vec other[2];
} __attribute__((aligned(16)));

extern const float lbl_805A46B8;

static inline void vsub(Vec& r, const Vec& a, const Vec& b) {
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    r.w = a.w - b.w;
}

static inline float vdot(const Vec& a, const Vec& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

#define Z0 zero
#define Z1 lbl_805A46B8
#define Z2 lbl_805A46B8
/*ZW*/
#define ZW zero

#define T_X n3x = pay * abz - (paz * aby);
#define T_Y n3y = paz * abx - (pax * abz);
#define T_Z n3z = pax * aby - (pay * abx);
#define T_W1 n3.w = ZW;
#define T_W2 result.w = ZW;
#define T_W3 out->result.w = ZW;
#define T_SX n3.x = n3x;
#define T_SY n3.y = n3y;
#define T_SZ n3.z = n3z;
#define T_D rx = vdot(n1, n0); ry = vdot(n2, n0); rz = vdot(n3, n0);
#define T_R result.x = rx; result.y = ry; result.z = rz;
#define T_O out->result.x = rx; out->result.y = ry; out->result.z = rz;

extern "C" int fn_8031866C(Output* out, const Vec* point, Input* in, int update)
{
    int mask;
    Vec e0 __attribute__((aligned(16))), e1, e2, n0, result, p0, p1, p2, n1, n2, n3;
    float zero;
    float abw, abz, aby, abx;
    float aw, caz, az, cay, ay, cax, ax;
    float cw, bcz, bz, cz, bcy, by, cy, bcx, bx;
    float nz, tnz, ny, tny, nx, tnx;
    float tn1x;
    float pcw, pcz, pcy, pcx;
    float pbw, pw, pbz, pz, pby, py, pbx, px;
    float paw, paz, pay, pax;
    float n1z, tn1z, n1y, tn1y, n2z, tn2z;
    float tn2x, n2y, tn2y; float caw; float n1x; float n2x; float bw; float cx; float bcw;
    float rz, ry, rx, n3z, n3y, n3x;

    cx = in->vertices[2].x;
    bx = in->vertices[1].x;
    bcx = cx - bx;
    cy = in->vertices[2].y;
    by = in->vertices[1].y;
    bcy = cy - by;
    cz = in->vertices[2].z;
    bz = in->vertices[1].z;
    bcz = cz - bz;
    cw = in->vertices[2].w;
    bw = in->vertices[1].w;
    bcw = cw - bw;
    ax = in->vertices[0].x;
    cax = ax - cx;
    ay = in->vertices[0].y;
    cay = ay - cy;
    az = in->vertices[0].z;
    caz = az - cz;
    aw = in->vertices[0].w;
    caw = aw - cw;
    abx = bx - ax;
    aby = by - ay;
    abz = bz - az;
    abw = bw - aw;
    nx = bcz * cay;
    nx = bcy * caz - nx;
    ny = bcx * caz;
    ny = bcz * cax - ny;
    nz = bcy * cax;
    nz = bcx * cay - nz;
    zero = lbl_805A46B8;
    px = point->x;
    pbx = px - bx;
    py = point->y;
    pby = py - by;
    pz = point->z;
    pbz = pz - bz;
    pw = point->w;
    pbw = pw - bw;
    pcx = px - cx;
    pcy = py - cy;
    pcz = pz - cz;
    pcw = pw - cw;
    pax = px - ax;
    pay = py - ay;
    paz = pz - az;
    paw = pw - aw;
    tn1x = pbz * bcy;
    n1x = pby * bcz - tn1x;
    n1y = pbz * bcx - (pbx * bcz);
    n1z = pbx * bcy - (pby * bcx);
    n2x = pcy * caz - (pcz * cay);
    n2y = pcz * cax - (pcx * caz);
    n2z = pcx * cay - (pcy * cax);

    e0.set(bcx, bcy, bcz, bcw);
    e1.set(cax, cay, caz, caw);
    e2.set(abx, aby, abz, abw);
    n0.set(nx, ny, nz, Z0);
    p0.set(pbx, pby, pbz, pbw);
    p1.set(pcx, pcy, pcz, pcw);
    p2.set(pax, pay, paz, paw);
    n1.set(n1x, n1y, n1z, Z1);
    n2.set(n2x, n2y, n2z, Z2);

    /*TAIL*/ T_W1 T_W2 T_X T_Y T_W3 T_Z T_SX T_SY T_SZ T_D T_R T_O

    mask = (((result.x < lbl_805A46B8) << 3) |
            ((result.y < lbl_805A46B8) << 2) |
            ((result.z < lbl_805A46B8) << 1) |
            (result.w < lbl_805A46B8)) & 0xE;

    if (update) {
        out->normal = n0;
        if (mask == 14) {
            Vec d;
            vsub(d, out->a, out->b);

            int flag = (vdot(n0, d) < lbl_805A46B8) ? 8 : 0;
            if (flag != 0) {
                out->normal.x = -n0.x;
                out->normal.y = -n0.y;
                out->normal.z = -n0.z;
                out->normal.w = -n0.w;

                Vec v = in->vertices[0];
                in->vertices[0] = in->vertices[1];
                in->vertices[1] = v;
                Vec o = in->other[0];
                in->other[0] = in->other[1];
                in->other[1] = o;

                float t = out->result.x;
                out->result.x = out->result.y;
                out->result.y = t;
                out->flipped = 1;
            }
        }
    }
    return mask;
}
