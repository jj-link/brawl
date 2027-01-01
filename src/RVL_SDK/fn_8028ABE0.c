#pragma force_active on

typedef struct {
    float x, y, z, w;
} Vec4;

typedef struct {
    Vec4 a, b, c;
} Work;

extern const unsigned char lbl_8040F958[12];
extern void fn_8028D8C0(Work *, void *, int);

void fn_8028ABE0(const unsigned char *p, void *a, const Vec4 *v, const char *base, int b)
{
  Work w __attribute__((aligned(16)));
  unsigned char i = p[2];
  int o1 = lbl_8040F958[i + 1];
  int o2;
  float f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11;
  const Vec4 *n;
  const Vec4 *m;

  v += i;
  f11 = v->x;
  o2 = lbl_8040F958[i + 2];
  n = (const Vec4 *)(base + o1);
  f10 = v->y;
  m = (const Vec4 *)(base + o2);
  f9 = v->z;
  f8 = v->w;
  f7 = n->x;
  f6 = n->y;
  f5 = n->z;
  f4 = n->w;
  f3 = m->x;
  f2 = m->y;
  f1 = m->z;
  f0 = m->w;
  w.a.x = f11;
  w.a.y = f10;
  w.a.z = f9;
  w.a.w = f8;
  w.c.x = f7;
  w.c.y = f6;
  w.c.z = f5;
  w.c.w = f4;
  w.b.x = f3;
  w.b.y = f2;
  w.b.z = f1;
  w.b.w = f0;
  fn_8028D8C0(&w, a, b);
  {
    const Vec4 *nn = (const Vec4 *)(base + o1);
    const Vec4 *mm = (const Vec4 *)(base + o2);
    f7 = mm->x;
    f6 = mm->y;
    f5 = mm->z;
    f3 = -nn->x;
    f4 = mm->w;
    f2 = -nn->y;
    f1 = -nn->z;
    f0 = -nn->w;
  }
  w.c.x = f7;
  w.c.y = f6;
  w.c.z = f5;
  w.c.w = f4;
  w.b.x = f3;
  w.b.y = f2;
  w.b.z = f1;
  w.b.w = f0;
  fn_8028D8C0(&w, a, b);
}
