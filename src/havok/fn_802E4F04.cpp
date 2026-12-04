#pragma force_active on
#pragma fp_contract on
extern const float lbl_805A43C4;
struct V4 {
    float x, y, z, w;
    inline void setRotatedInverseDir(const V4* r, const V4& b) {
        const float b0 = b.x;
        const float b1 = b.y;
        const float b2 = b.z;
        x = b0 * r[0].x + b1 * r[0].y + b2 * r[0].z;
        y = b0 * r[1].x + b1 * r[1].y + b2 * r[1].z;
        z = b0 * r[2].x + b1 * r[2].y + b2 * r[2].z;
        w = lbl_805A43C4;
    }
    inline void setMul4(const V4& a, const V4& b) {
        x = a.x * b.x;
        y = a.y * b.y;
        z = a.z * b.z;
        w = a.w * b.w;
    }
    inline void setRotatedDir(const V4* r, const V4& b) {
        const float b0 = b.x;
        const float b1 = b.y;
        const float b2 = b.z;
        x = b0 * r[0].x + b1 * r[1].x + b2 * r[2].x;
        y = b0 * r[0].y + b1 * r[1].y + b2 * r[2].y;
        z = b0 * r[0].z + b1 * r[1].z + b2 * r[2].z;
        w = lbl_805A43C4;
    }
    inline void add4(const V4& a) {
        x += a.x;
        y += a.y;
        z += a.z;
        w += a.w;
    }
} __attribute__((aligned(16)));
struct Obj { char pad0[0x10]; V4 rot[3]; char pad1[0x90]; V4 invInertia; char pad2[0x10]; V4 angVel; };
extern "C" void fn_802E4F04(Obj* o, const V4& imp) {
    V4 local;
    local.setRotatedInverseDir(o->rot, imp);
    V4 scaled;
    scaled.setMul4(o->invInertia, local);
    V4 world;
    world.setRotatedDir(o->rot, scaled);
    o->angVel.add4(world);
}
