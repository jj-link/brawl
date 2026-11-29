#pragma force_active on

extern char lbl_8041F418[];
extern char lbl_80493D58[];
extern void *fn_803F11A0(void *, int);
extern void fn_803F2E4C(void *, void *, void *(*)(void *, int));
typedef struct Sub
{
  char **ti;
  int off;
} Sub;
typedef struct Base
{
  char **ti;
  unsigned flags;
  int count;
  Sub subs[1];
} Base;
typedef struct TI
{
  char **name;
  Base *bases;
} TI;
inline static int scmp(const char *a, const char *b)
{
  const char *q = b;
  const char *p = a;
  while ((*p) == (*q))
  {
    if (!(*p))
      return 0;
    p++;
    q++;
  }

  return (*((unsigned char *) p)) - (*((unsigned char *) q));
}

void *__dynamic_cast(char *obj, int vOff, char ***target, char ***src, int thr)
{
  int n;
  int o;
  int adj;
  char **p;
  char *res;
  const char *tn;
  Base *new_var;
  Base *b;
  if (obj == 0)
  {
    return 0;
  }
  p = *((char ***) (obj + vOff));
  if (p[0] != 0)
  {
    adj = (int) p[1];
    res = obj + adj;
    if (target == 0)
    {
      goto success;
    }
    tn = (const char *) (*target);
    if (scmp((const char *) (*((char **) p[0])), tn) == 0)
    {
      return res;
    }
    new_var = ((TI *) p[0])->bases;
    b = new_var;
    if (b != 0)
    {
      while (b->ti != 0)
      {
        if (b->flags & 0x80000000)
        {
          n = b->count;
          if (((adj + ((int) (b->flags & 0x7FFFFFFF))) == 0) && (scmp(*b->ti, tn) == 0))
          {
            int i;
            Sub *sub = b->subs;
            for (i = 0; i < n; i++, sub++)
            {
              o = sub->off;
              if (((adj + o) == 0) && (scmp(*sub->ti, (const char *) (*src)) == 0))
              {
                return res + o;
              }
            }

            goto fail;
          }
          n -= 1;
          b = (Base *) (((char *) b) + 12);
          b = (Base *) (((Sub *) b) + n);
        }
        else
          if (scmp(*b->ti, tn) == 0)
        {
          return res + b->flags;
        }
        b = (Base *) (((char *) b) + 8);
      }

    }
  }
  b->ti++;
  b->ti--;
  fail:
  if (thr != 0)
  {
    void *ctx = lbl_80493D58;
    fn_803F2E4C(lbl_8041F418 + 0x27, &ctx, fn_803F11A0);
  }

  return 0;
  success:
  return res;

}
