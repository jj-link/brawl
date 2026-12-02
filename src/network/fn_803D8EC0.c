#pragma force_active on
typedef struct Chunk
{
  unsigned short flags;
  unsigned short unk_2;
  int val;
  int val2;
  int field_C;
  int field_10;
  int step;
  int field_18;
  int field_1C;
  struct Chunk *next;
  struct Chunk *prev;
} Chunk;
inline static void init(Chunk *c, Chunk *prev, Chunk *next, int val, int step, int flag)
{
  c->prev = prev;
  c->next = next;
  c->val = val;
  c->val2 = val;
  c->field_C = 0;
  c->field_10 = 0;
  c->step = step;
  c->field_18 = -1;
  c->unk_2 = 0;
  c->field_1C = 0;
  c->flags &= 0xFFFC;
  if (flag != 0)
    c->flags |= 4;
  else
    c->flags &= 0xFFFFFFFB;
}

int fn_803D8EC0(unsigned short *p0, Chunk **pp, Chunk *arr, int base, unsigned n, int step, int flag)
{
  unsigned lastidx;
  unsigned rem;
  unsigned q;
  Chunk *t;
  int tv;
  int val;
  int sh;
  unsigned v;
  *pp = arr;
  q = ((*p0) >> 9) * step;
  if ((n / q) == 0)
  {
    return 0x1e;
  }
  if ((n / q) == 1)
  {
    init(arr, arr, arr, base, step, flag);
    return 0;
  }
  rem = n % q;
  lastidx = (n - rem) - q;
  init(arr, arr + lastidx, arr + q, base, step, flag);
  sh = q << 9;
  val = base + sh;
  for (v = q; v < lastidx; v += q)
  {
    init(arr + v, arr + (v - q), arr + (v + q), base + (v << 9), step, flag);
  }

  (arr + (((int)n - (int)rem) - (int)q))->prev = arr + (((n - q) - q) - rem);
  tv = base + ((((int)n - (int)rem) - (int)q) << 9);
  (arr + (((int)n - (int)rem) - (int)q))->next = arr;
  (arr + (((int)n - (int)rem) - (int)q))->val = tv;
  (arr + (((int)n - (int)rem) - (int)q))->val2 = tv;
  (arr + (((int)n - (int)rem) - (int)q))->field_C = 0;
  (arr + (((int)n - (int)rem) - (int)q))->field_10 = 0;
  (arr + (((int)n - (int)rem) - (int)q))->step = step;
  (arr + (((int)n - (int)rem) - (int)q))->field_18 = -1;
  (arr + (((int)n - (int)rem) - (int)q))->unk_2 = 0;
  (arr + (((int)n - (int)rem) - (int)q))->field_1C = 0;
  (arr + lastidx)->flags &= 0xFFFC;
  if (flag)
  {
    (arr + lastidx)->flags |= 4;
  }
  else
  {
    (arr + lastidx)->flags &= ~4;
  }
  return 0;
}
