
#pragma force_active on
extern void fn_80232020(void *);
extern void fn_8022F0E0(void *);
extern void *memset(void *, int, unsigned long);
extern char lbl_80529CF8[];
inline static void cleanup(void)
{
  void *buffer;
  char *p = lbl_80529CF8 + 0x16DC;
  buffer = *((void **) (p - 0x16DC + 0x16DC));
  if (buffer)
  {
    fn_8022F0E0(buffer);
    *((void **) (p - 0x16DC + 0x16DC)) = 0;
  }
  *((short *) (p - 0x16DC + 0x16E0)) = 0;
  *((short *) (p - 0x16DC + 0x16E2)) = 0;
}

inline void **inline_fn(char *arg0)
{
  return (void **) (arg0 + 0x16B8);
}

void fn_8023CB80(void)
{
  unsigned short new_var;
  char *base = lbl_80529CF8;
  unsigned int i;
  void *new_var2;
  char *ptr;
  unsigned int val;
  unsigned int t;
  unsigned char sp9;
  short *new_var3;
  unsigned char sp8;
  struct 
  {
    short code;
    char data[242];
  } spC;
  fn_80232020(base + 0x16C4);
  val = *((unsigned char *) (base + 0x1848));
  if (val != 0)
  {
    t = (val + 0xFF) & 0xFF;
    *((unsigned char *) (base + 0x1848)) = 0;
    if (t <= 1)
    {
      if (*((void **) (base + 0x16B0)))
      {
        sp9 = 0;
        ((void (*)(unsigned char *)) (*((void **) (base + 0x16B0))))(&sp9);
      }
    }
  }
  if ((*((unsigned char *) (base + 0x16AE))) & 1)
  {
    fn_80232020(base + 0x1680);
    *((unsigned char *) (base + 0x16AE)) = 0;
    memset(base + 0x16A8, 0, 6);
    if (new_var2 = *((void **) (base + 0x167C)))
    {
      spC.code = 0xC;
      ((void (*)(void *)) (*((void **) (base + 0x167C))))(&spC);
      *((void **) (base + 0x167C)) = 0;
    }
  }
  if ((*((unsigned char *) (base + 0x1844))) != 0)
  {
    *((unsigned char *) (base + 0x1844)) = 0;
    if (*((void **) (base + 0x16B8)))
    {
      sp8 = 0xC;
      ((void (*)(unsigned char *)) (*inline_fn(base)))(&sp8);
    }
  }
  *((unsigned char *) (base + 0x1847)) = 0;
  i = 0;
  *((unsigned char *) (base + 0x1845)) = 0;
  ptr = lbl_80529CF8 + 0x16E4;
  *((int *) (base + (new_var = 0x16B4))) = 0;
  for (; i < 12; i++)
  {
    if ((*((unsigned char *) (ptr + 0x1A))) != 0)
    {
      *((unsigned char *) (ptr + 0x1A)) = 0;
      if (*((void **) (lbl_80529CF8 + 0x16BC)))
      {
        ((void (*)(void *, int)) (*((void **) (lbl_80529CF8 + 0x16BC))))(ptr + 8, 0);
      }
    }
    ptr += 0x1C;
  }

  cleanup();
  *((short *) (base + 0x1698)) = 0;
  *((short *) (base + 0x169A)) = 0;
  *((short *) (base + 0x16A6)) = 0;
  *((short *) (base + 0x16A4)) = 0;
}
