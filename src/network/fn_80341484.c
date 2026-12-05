#include <types.h>

#pragma force_active on
typedef struct 
{
  char pad0[0xD];
  u8 count;
  char padE[8];
  u8 mode;
  char pad17;
  u8 selected;
  char pad19[0xEF];
  int times[64];
  char pad208[0x10];
  int time;
  char pad21C[8];
  int flag;
  char pad228[0xC0];
  u8 ids[0x270];
  int delay;
} State;
struct ByteAt22 { char pad[0x16]; u8 byte; };
struct ModeBits { char pad[0x16]; unsigned char byte : 8; };
struct ModeWord { char pad[0x14]; u32 unused : 16; u32 byte : 8; };
struct MatchView { char pad[0x16]; union { u8 byte; s8 signedByte; }; };
extern State *lbl_805A0FA8;
extern char lbl_8048AA60[];
extern void fn_80335638(int, const char *, ...);
extern void fn_803490B4(u8, int);
extern void fn_80347990(int);
void fn_80341484(u8 arg0, int arg1, u8 *arg2)
{
  char *base = lbl_8048AA60;
  int new_var;
  int i;
  u32 mask;
  u16 value;
  u8 index;
  fn_80335638(0x80, base + 0xBD0, arg1 - 2, arg0);
  switch (arg1)
  {
    case 2:
      if ((*((int *) (((char *) lbl_805A0FA8) + 0x1B4))) == 1)
    {
      if (arg2[0] == 1)
      {
        lbl_805A0FA8->flag = 0;
      }
      index = arg2[1];
      lbl_805A0FA8->ids[index] = arg2[2];
      lbl_805A0FA8->times[index] = lbl_805A0FA8->time;
      if ((((((int) lbl_805A0FA8->mode) | 0) + 1) == 1) || ((u32)(((const State *)lbl_805A0FA8)->mode) == 1))
      {
        lbl_805A0FA8->selected = lbl_805A0FA8->count;
      }
      *(((u8 *) lbl_805A0FA8) + 0x1C1) = 0;
      *((int *) (((char *) lbl_805A0FA8) + 0x1B4)) = 8;
    }
      fn_803490B4(arg0, 3);
      break;

    case 3:
      if ((*((int *) (((char *) lbl_805A0FA8) + 0x1B4))) == 0x15)
    {
      value = arg2[0] | (arg2[1] << 8);
      *((u32 *) (((char *) lbl_805A0FA8) + 0x1E8)) |= 1 << arg0;
      if (value > (*((u16 *) (((char *) lbl_805A0FA8) + 0x1C2))))
      {
        *((u16 *) (((char *) lbl_805A0FA8) + 0x1C2)) = value;
      }
      if (lbl_805A0FA8->delay == 0)
      {
        fn_80335638(0x200000, base + 0xBF8);
        lbl_805A0FA8->delay = value * 2;
      }
      mask = 0;
      for (i = 1; i <= lbl_805A0FA8->count; i++)
      {
        mask |= 1 << lbl_805A0FA8->ids[i];
      }

      if (mask == (*((u32 *) (((char *) lbl_805A0FA8) + 0x1E8))))
      {
        for (i = 1; i <= lbl_805A0FA8->count; i++)
        {
          fn_803490B4(lbl_805A0FA8->ids[i], 4);
        }

        *((int *) (((char *) lbl_805A0FA8) + 0x1B4)) = 0x16;
        fn_80335638(0x80, base + 0xC20, *((u16 *) (((char *) lbl_805A0FA8) + 0x1C2)));
      }
    }
    else
    {
      fn_803490B4(arg0, 4);
    }
      break;

    case 4:
      if ((*((int *) (((char *) lbl_805A0FA8) + 0x1B4))) == 8)
    {
      lbl_805A0FA8->delay = ((arg2[0] | (arg2[1] << 8)) | (arg2[2] << 16)) | (arg2[3] << 24);
      new_var = 0x200000;
      fn_80335638(new_var, base + 0xC3C, lbl_805A0FA8->delay);
      fn_80347990(4);
    }
      break;

  }

}
