#pragma force_active on
#define V(n) virtual void n();
#define V10(p) V(p##0)V(p##1)V(p##2)V(p##3)V(p##4)V(p##5)V(p##6)V(p##7)V(p##8)V(p##9)
#define V100(p) V10(p##0)V10(p##1)V10(p##2)V10(p##3)V10(p##4)V10(p##5)V10(p##6)V10(p##7)V10(p##8)V10(p##9)
struct M70 { V(a0)V(a1)V(a2)V(a3)V(a4)V(a5)V(a6)V(a7)V(a8)V(a9)V(a10)V(a11)V(a12)V(a13)V(a14)V(a15) virtual int a16(); };
struct M0C { V(a0)V(a1)V(a2)V(a3)V(a4)V(a5)V(a6)V(a7)V(a8)V(a9)V(a10) virtual void a11(); V(a12)V(a13)V(a14)V(a15)V(a16)V(a17)V(a18) virtual void a19(); };
struct M18 { V(a0)V(a1)V(a2) virtual void a3(int,int); V(a4)V(a5) virtual void a6(int); virtual void a7(int); };
struct W { V(a0)V(a1)V(a2)V(a3)V(a4)V(a5)V(a6)V(a7)V(a8)V(a9)V(a10)V(a11) virtual float a12(int); };
struct Pad8 { char pad[8]; };
struct Acc;
struct BC : Pad8 { V(a0)V(a1)V(a2)V(a3)V(a4)V(a5)V(a6)V(a7) virtual int a8(Acc*); virtual int a9(); V(a10)V(a11)V(a12) virtual unsigned a13(); };
struct Acc { char p0[0xc]; M0C* m0c; char p1[8]; M18* m18; char p2[0x48]; W* m64; char p3[8]; M70* m70; char p4[0x48]; BC* bc; };
inline int team(BC* b, Acc* a) { return b->a8(a); }
inline void updatebma(BC* b, M18* m, Acc* a) { m->a7(b->a8(a)); }
inline void tempbma(BC* b, M18* m, Acc* a) { int k = b->a8(a); m->a7(k); }
inline void updatebam(BC* b, Acc* a, M18* m) { m->a7(b->a8(a)); }
inline void tempbam(BC* b, Acc* a, M18* m) { int k = b->a8(a); m->a7(k); }
inline void updatemba(M18* m, BC* b, Acc* a) { m->a7(b->a8(a)); }
inline void tempmba(M18* m, BC* b, Acc* a) { int k = b->a8(a); m->a7(k); }
inline void updatemab(M18* m, Acc* a, BC* b) { m->a7(b->a8(a)); }
inline void tempmab(M18* m, Acc* a, BC* b) { int k = b->a8(a); m->a7(k); }
inline void updateabm(Acc* a, BC* b, M18* m) { m->a7(b->a8(a)); }
inline void tempabm(Acc* a, BC* b, M18* m) { int k = b->a8(a); m->a7(k); }
inline void updateamb(Acc* a, M18* m, BC* b) { m->a7(b->a8(a)); }
inline void tempamb(Acc* a, M18* m, BC* b) { int k = b->a8(a); m->a7(k); }
inline void update(Acc* a) { BC* b = a->bc; M18* m = a->m18; m->a7(b->a8(a)); }
inline int getTeam(Acc* a) { return a->bc->a8(a); }
inline void updateTeam(M18* m, BC* b, Acc* a) { int k = b->a8(a); m->a7(k); }
inline BC* getBC(Acc* a) { return a->bc; }
inline M18* getM18(Acc* a) { return a->m18; }
struct TeamModules { BC* b; M18* m; };
inline TeamModules getModules(Acc* a) { TeamModules mods = {a->bc, a->m18}; return mods; }
struct X { char p[0xd8]; Acc* acc; };
struct Pad3c { char pad[0x3c]; };
struct Self : Pad3c {
    V100(s) V10(t) V10(u) V10(v) V(y0)V(y1)V(y2)V(y3)V(y4)
    virtual int f137(); virtual int f138();
    char p0[0x20]; X* x; char p2[0x40]; unsigned char flag;
};
extern "C" void fn_27_1DB174(void*, int, float, float);
extern "C" const float lbl_115_rodata_F8;
extern "C" const float lbl_115_rodata_F0;
extern "C" int fn_115_16D14(Self* self, unsigned f) {
    int r = 0;
    if (self->x->acc->m70->a16() == 1) {
        if (!(f & 3) && !(f & 0x10)) {
            if (f & 4) {
                if ((unsigned)((self->flag >> 7) & 1) == 1) { return self->f138(); }
            } else if (f & 8) {
                if (self->x->acc->bc->a13() == 1) {
                    self->x->acc->m0c->a11();
                    self->x->acc->m0c->a19();
                    int id = self->x->acc->bc->a9();
                    self->x->acc->m18->a3(id, 1);
                    self->x->acc->m18->a6(id);
                    Acc* a = self->x->acc;
                    updateTeam(getM18(a), getBC(a), a);
                    return self->f137();
                }
            }
        }
    } else r = 0;
    float v = self->x->acc->m64->a12(0x11000001);
    if (v > lbl_115_rodata_F8) {
        v = self->x->acc->m64->a12(0x11000001);
        fn_27_1DB174(self, 0, v, lbl_115_rodata_F0);
    }
    return r;
}
