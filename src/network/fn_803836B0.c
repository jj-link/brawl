
#include <stddef.h>
#pragma force_active on

typedef struct 
{
  char data[16];
} Block;
extern int lbl_8059FAF0;
extern char *lbl_8059FAF4;
extern char *lbl_805A10B4;
extern int lbl_805A10B8;
extern int lbl_805A10BC;
extern int lbl_805A10C0;
extern void *lbl_805A10C4;
extern char lbl_804909A0[];
extern char lbl_804909B0[];
extern Block lbl_80490BE8;
extern int CanReceiveOnSocket(int);
extern int recv(int, void *, size_t, int);
extern int closesocket(int);
extern int fn_8035C2D8(int, int);
extern char *fn_8035DFF8(char *, int);
extern void fn_8035E00C(void *);
extern int fn_8035A590(void *);
extern int fn_8035A4FC(void *);
extern void fn_80384D1C(int, int, long long, char *, int);
extern void fn_80384090(char *, int);
extern void *fn_803F602C(void *, const void *, int);
inline static char *find_final(char *p, int n)
{
  char *q = p;
  while ((q - p) < (n - 6))
  {
    if (((((((q[0] == '\\') && (q[1] == 'f')) && (q[2] == 'i')) && (q[3] == 'n')) && (q[4] == 'a')) && (q[5] == 'l')) && (q[6] == '\\'))
    {
      return q;
    }
    q++;
  }

  return 0;
}

inline static void decode(char *p, int n, char *base)
{
  char *key = base;
  int i;
  lbl_8059FAF4 = base;
  for (i = 0; i < n; i++)
  {
    p[i] ^= *(key++);
    if ((*key) == '\0')
    {
      key = lbl_8059FAF4;
    }
  }

}

inline static void decode_packet(char *p, int n)
{
  int i;
  char *key;
  lbl_8059FAF4 = lbl_804909A0;
  key = lbl_8059FAF4;
  for (i = 0; i < n; i++)
  {
    p[i] ^= *(key++);
    if ((*key) == '\0')
    {
      key = lbl_8059FAF4;
    }
  }
}

inline static unsigned int pump(void)
{
  char *end;
  char *start;
  int n;
  int len;
  int used;
  int remaining;
  Block *new_var;
  char *base;
  int total;
  while (CanReceiveOnSocket(lbl_8059FAF0))
  {
    if ((lbl_805A10B8 - lbl_805A10BC) < 128)
    {
      lbl_805A10B8 = (lbl_805A10B8 < 256) ? (256) : (lbl_805A10B8 * 2);
      lbl_805A10B4 = fn_8035DFF8(lbl_805A10B4, lbl_805A10B8 + 1);
      if (!lbl_805A10B4)
      {
        return 0;
      }
    }
    n = recv(lbl_8059FAF0, lbl_805A10B4 + lbl_805A10BC, lbl_805A10B8 - lbl_805A10BC, 0);
    if (n <= 0)
    {
      if (lbl_8059FAF0 != (-1))
      {
        fn_8035C2D8(lbl_8059FAF0, 2);
        closesocket(lbl_8059FAF0);
      }
      lbl_8059FAF0 = -1;
      if (lbl_805A10C4)
      {
        Block block;
        char *error_key;
        int count;
        count = fn_8035A590(lbl_805A10C4) - 1;
        error_key = lbl_804909B0;
        new_var = &lbl_80490BE8;
        for (; count >= 0; count--)
        {
          block = lbl_80490BE8;
          decode(block.data, 15, error_key);
          fn_80384D1C(count, 0, 0LL, block.data, 0);
        }

        fn_8035A4FC(lbl_805A10C4);
        lbl_805A10C4 = 0;
      }
      if (start = lbl_805A10B4)
      {
        fn_8035E00C(lbl_805A10B4);
        lbl_805A10B4 = 0;
        lbl_805A10B8 = 0;
        lbl_805A10BC = 0;
      }
      return 0;
    }
    lbl_805A10BC += n;
    lbl_805A10B4[lbl_805A10BC] = 0;
    remaining = lbl_805A10BC;
    total = remaining;
    start = lbl_805A10B4;
    end = find_final(start, remaining);
    while ((remaining > 0) && (end != 0))
    {
      len = end - start;
      decode_packet(start, len);
      fn_80384090(start, len);
      start = end + 7;
      remaining -= len + 7;
      if (remaining > 0)
      {
        end = find_final(start, remaining);
      }
    }

    used = total - remaining;
    if (used == lbl_805A10BC)
    {
      lbl_805A10BC = 0;
    }
    else
    {
      fn_803F602C(lbl_805A10B4, lbl_805A10B4 + used, lbl_805A10BC - used);
      lbl_805A10BC -= used;
    }
  }

  return lbl_8059FAF0 != -1;
}

unsigned int fn_803836B0(void)
{
  if (lbl_8059FAF0 == (-1))
  {
    return 0;
  }
  if (lbl_805A10C0 != 5)
  {
    return 0;
  }
  return pump();
}
