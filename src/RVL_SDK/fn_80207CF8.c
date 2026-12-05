#include <types.h>
#pragma force_active on

typedef struct Voice
{
  u8 pad00[0x18];
  s32 index;
  u32 flags;
  u8 pad20[0x14];
  u32 active;
  u8 pad38[4];
  u16 output[24];
  u8 pad6C[0x26];
  u16 volume;
  u16 volumeRamp;
  u8 pad96[0x6A];
  u16 state;
  u8 data[0x20];
} Voice;

typedef struct Entry
{
  Voice *voice;
  u32 flags;
  s32 volume;
  s32 a;
  s32 b;
  s32 c;
  s32 d;
  s32 e;
  s32 base;
  s32 left;
  s32 right;
  s32 front;
  s32 rear;
  s32 surroundLeft;
  s32 surroundRight;
  u16 out3c;
  u16 tgt3e;
  u16 out40;
  u16 tgt42;
  u16 out44;
  u16 tgt46;
  u16 out48;
  u16 tgt4a;
  u16 out4c;
  u16 tgt4e;
  u16 out50;
  u16 tgt52;
  u16 out54;
  u16 tgt56;
  u16 out58;
  u16 tgt5a;
  u16 out5c;
  u16 tgt5e;
  u16 out60;
  u16 tgt62;
  u16 out64;
  u16 tgt66;
  u16 out68;
  u16 tgt6a;
  u16 out6c;
  u16 tgt6e;
} Entry;

extern Entry *lbl_805A0B60;
extern s32 lbl_805A0B64;
extern u32 lbl_805A0B68;
extern s32 lbl_805A0B6C;
extern u16 lbl_8047B2E0[];
extern void fn_80209388(u32 index, Voice *voice);

inline static s32 convert(s32 value)
{
  s32 offset;
  if (value <= (-0x388))
    return 0;
  if (value >= 0x3c)
    return 0xff64;
  offset = value + 0x388;
  return lbl_8047B2E0[offset];
}

inline int inline_fn2(int arg0, int arg1)
{
  return arg0 + arg1;
}

void fn_80207CF8(void)
{
  u32 i;
  s32 flag0;
  s32 flagA;
  Voice *voice;
  int new_var;
  Entry *entry;
  u32 bits;
  u16 *outputs;
  s32 ramp;
  u16 d;
  if (lbl_805A0B64 != 0)
  {
    for (i = 0; i < lbl_805A0B68; i++)
    {
      flagA = 0;
      flag0 = 0;
      entry = &lbl_805A0B60[i];
      voice = entry->voice;
      if (voice == 0)
      {
        continue;
      }
      bits = 0;
      if (entry->flags & 0x20000000)
      {
        flagA = 1;
        entry->out3c = entry->tgt3e;
        entry->flags &= 0xDFFFFFFF;
      }
      if (entry->flags & 0x10000000)
      {
        if (entry->flags & 8)
        {
          entry->tgt3e = 0;
        }
        else
        {
          entry->tgt3e = convert(entry->volume);
        }
        flagA = 1;
        entry->flags = (entry->flags & 0xEFFFFFFF) | 0x20000000;
      }
      if (entry->flags & 0x80000000)
      {
        flag0 = 1;
        entry->out40 = entry->tgt42;
        entry->out44 = entry->tgt46;
        entry->out48 = entry->tgt4a;
        entry->out4c = entry->tgt4e;
        entry->out50 = entry->tgt52;
        entry->out54 = entry->tgt56;
        entry->out58 = entry->tgt5a;
        entry->out5c = entry->tgt5e;
        entry->out60 = entry->tgt62;
        entry->out64 = entry->tgt66;
        entry->out68 = entry->tgt6a;
        entry->out6c = entry->tgt6e;
        entry->flags &= 0x7FFFFFFF;
      }
      if (entry->flags & 0x40000000)
      {
        new_var = 1;
        switch (lbl_805A0B6C)
        {
          case 0:
            entry->tgt42 = convert(inline_fn2(entry->base, entry->front));
            entry->tgt46 = convert(inline_fn2(entry->base, entry->front));
            entry->tgt4a = convert(inline_fn2(entry->base, entry->rear) - 30);
            if (entry->flags & 1)
            {
              entry->tgt4e = convert(inline_fn2(entry->a, entry->front));
              entry->tgt52 = convert(inline_fn2(entry->a, entry->front));
              entry->tgt56 = convert(inline_fn2(entry->a, entry->rear) - 30);
            }
            else
            {
              entry->tgt4e = convert(inline_fn2(inline_fn2(entry->front, entry->base), entry->a));
              entry->tgt52 = convert(inline_fn2(inline_fn2(entry->front, entry->base), entry->a));
              entry->tgt56 = convert(inline_fn2(inline_fn2(entry->base, entry->a), entry->rear) - 30);
            }
            if (entry->flags & 2)
            {
              entry->tgt5a = convert(inline_fn2(entry->b, entry->front));
              entry->tgt5e = convert(inline_fn2(entry->b, entry->front));
              entry->tgt62 = convert(inline_fn2(entry->b, entry->rear) - 30);
            }
            else
            {
              entry->tgt5a = convert(inline_fn2(inline_fn2(entry->front, entry->base), entry->b));
              entry->tgt5e = convert(inline_fn2(inline_fn2(entry->front, entry->base), entry->b));
              entry->tgt62 = convert(inline_fn2(inline_fn2(entry->base, entry->b), entry->rear) - 30);
            }
            if (entry->flags & 4)
            {
              entry->tgt66 = convert(inline_fn2(entry->c, entry->front));
              entry->tgt6a = convert(inline_fn2(entry->c, entry->front));
              entry->tgt6e = convert(inline_fn2(entry->c, entry->rear) - 30);
            }
            else
            {
              entry->tgt66 = convert(inline_fn2(inline_fn2(entry->front, entry->base), entry->c));
              entry->tgt6a = convert(inline_fn2(inline_fn2(entry->front, entry->base), entry->c));
              entry->tgt6e = convert(inline_fn2(inline_fn2(entry->base, entry->c), entry->rear) - 30);
            }
            break;

          case 1:
          case 2:
            entry->tgt42 = convert(inline_fn2(inline_fn2(entry->front, entry->base), entry->left));
            entry->tgt46 = convert(inline_fn2(inline_fn2(entry->front, entry->base), entry->right));
            entry->tgt4a = convert(inline_fn2(entry->base, entry->rear) - 30);
            if (entry->flags & 1)
            {
              entry->tgt4e = convert(inline_fn2(inline_fn2(entry->front, entry->a), entry->left));
              entry->tgt52 = convert(inline_fn2(inline_fn2(entry->front, entry->a), entry->right));
              entry->tgt56 = convert(inline_fn2(entry->a, entry->rear) - 30);
            }
            else
            {
              entry->tgt4e = convert(inline_fn2(inline_fn2(entry->front, entry->left), inline_fn2(entry->base, entry->a)));
              entry->tgt52 = convert(inline_fn2(inline_fn2(entry->front, entry->right), inline_fn2(entry->base, entry->a)));
              entry->tgt56 = convert(inline_fn2(inline_fn2(entry->base, entry->a), entry->rear) - 30);
            }
            if (entry->flags & 2)
            {
              entry->tgt5a = convert(inline_fn2(inline_fn2(entry->front, entry->b), entry->left));
              entry->tgt5e = convert(inline_fn2(inline_fn2(entry->front, entry->b), entry->right));
              entry->tgt62 = convert(inline_fn2(entry->b, entry->rear) - 30);
            }
            else
            {
              entry->tgt5a = convert(inline_fn2(inline_fn2(entry->front, entry->left), inline_fn2(entry->base, entry->b)));
              entry->tgt5e = convert(inline_fn2(inline_fn2(entry->front, entry->right), inline_fn2(entry->base, entry->b)));
              entry->tgt62 = convert(inline_fn2(inline_fn2(entry->base, entry->b), entry->rear) - 30);
            }
            if (entry->flags & 4)
            {
              entry->tgt66 = convert(inline_fn2(inline_fn2(entry->front, entry->c), entry->left));
              entry->tgt6a = convert(inline_fn2(inline_fn2(entry->front, entry->c), entry->right));
              entry->tgt6e = convert(inline_fn2(entry->c, entry->rear) - 30);
            }
            else
            {
              entry->tgt66 = convert(inline_fn2(inline_fn2(entry->front, entry->left), inline_fn2(entry->base, entry->c)));
              entry->tgt6a = convert(inline_fn2(inline_fn2(entry->front, entry->right), inline_fn2(entry->base, entry->c)));
              entry->tgt6e = convert(inline_fn2(inline_fn2(entry->base, entry->c), entry->rear) - 30);
            }
            break;

          case 3:
            entry->tgt42 = convert(inline_fn2(inline_fn2(entry->front, entry->base), entry->left));
            entry->tgt46 = convert(inline_fn2(inline_fn2(entry->front, entry->base), entry->right));
            entry->tgt4a = convert(inline_fn2(inline_fn2(entry->rear, entry->base), entry->surroundLeft));
            entry->tgt66 = convert(inline_fn2(inline_fn2(entry->rear, entry->base), entry->surroundRight));
            if (entry->flags & 1)
            {
              entry->tgt4e = convert(inline_fn2(inline_fn2(entry->front, entry->a), entry->left));
              entry->tgt52 = convert(inline_fn2(inline_fn2(entry->front, entry->a), entry->right));
              entry->tgt56 = convert(inline_fn2(inline_fn2(entry->rear, entry->a), entry->surroundLeft));
              entry->tgt6a = convert(inline_fn2(inline_fn2(entry->rear, entry->a), entry->surroundRight));
            }
            else
            {
              entry->tgt4e = convert(inline_fn2(inline_fn2(entry->front, entry->left), inline_fn2(entry->base, entry->a)));
              entry->tgt52 = convert(inline_fn2(inline_fn2(entry->front, entry->right), inline_fn2(entry->base, entry->a)));
              entry->tgt56 = convert(inline_fn2(inline_fn2(entry->rear, entry->surroundLeft), inline_fn2(entry->base, entry->a)));
              entry->tgt6a = convert(inline_fn2(inline_fn2(entry->rear, entry->surroundRight), inline_fn2(entry->base, entry->a)));
            }
            if (entry->flags & 2)
            {
              entry->tgt5a = convert(inline_fn2(inline_fn2(entry->front, entry->b), entry->left));
              entry->tgt5e = convert(inline_fn2(inline_fn2(entry->front, entry->b), entry->right));
              entry->tgt62 = convert(inline_fn2(inline_fn2(entry->rear, entry->b), entry->surroundLeft));
              entry->tgt6e = convert(inline_fn2(inline_fn2(entry->rear, entry->b), entry->surroundRight));
            }
            else
            {
              entry->tgt5a = convert(inline_fn2(inline_fn2(entry->front, entry->left), inline_fn2(entry->base, entry->b)));
              entry->tgt5e = convert(inline_fn2(inline_fn2(entry->front, entry->right), inline_fn2(entry->base, entry->b)));
              entry->tgt62 = convert(inline_fn2(inline_fn2(entry->rear, entry->surroundLeft), inline_fn2(entry->base, entry->b)));
              entry->tgt6e = convert(inline_fn2(inline_fn2(entry->rear, entry->surroundRight), inline_fn2(entry->base, entry->b)));
            }
            bits |= 0x80000000;
            break;
        }

        entry->flags = (entry->flags & 0xBFFFFFFF) | 0x80000000;
        flag0 = new_var;
      }
      if (flagA)
      {
        voice->volume = entry->out3c;
        voice->volumeRamp = (entry->tgt3e - entry->out3c) / 96;
        voice->flags |= 0x100;
      }
      if (flag0)
      {
        outputs = &voice->output[new_var];
        d = entry->out40;
        voice->output[0] = d;
        if (d != 0)
        {
          bits |= 0x00000001;
        }
        ramp = (entry->tgt42 - entry->out40) / 96;
        outputs[0] = ramp;
        if (((u16) ramp) != 0)
        {
          bits |= 0x00000004;
        }
        do
        {
          d = entry->out44;
          outputs[new_var] = d;
          if (d != 0)
          {
            bits |= 0x00000002;
          }
          ramp = (entry->tgt46 - entry->out44) / 96;
          outputs[inline_fn2(new_var, new_var)] = ramp;
          if (((u16) ramp) != 0)
          {
            bits |= 0x00000004;
          }
          if (!entry)
          {
          }
        }
        while (0);
        do
        {
          d = entry->out4c;
          outputs[3] = d;
          if (d != 0)
          {
            bits |= 0x00010000;
          }
          ramp = (entry->tgt4e - entry->out4c) / 96;
          outputs[inline_fn2(3, new_var)] = ramp;
          if (((u16) ramp) != 0)
          {
            bits |= 0x00040000;
          }
        }
        while (0);
        do
        {
          d = entry->out50;
          outputs[5] = d;
          if (d != 0)
          {
            bits |= 0x00020000;
          }
          ramp = (entry->tgt52 - entry->out50) / 96;
          outputs[inline_fn2(5, new_var)] = ramp;
          if (((u16) ramp) != 0)
          {
            bits |= 0x00040000;
          }
        }
        while (0);
        do
        {
          d = entry->out58;
          outputs[7] = d;
          if (d != 0)
          {
            bits |= 0x00200000;
          }
          ramp = (entry->tgt5a - entry->out58) / 96;
          outputs[inline_fn2(7, new_var)] = ramp;
          if (((u16) ramp) != 0)
          {
            bits |= 0x00800000;
          }
        }
        while (0);
        do
        {
          d = entry->out5c;
          outputs[9] = d;
          if (d != 0)
          {
            bits |= 0x00400000;
            do
            {
            }
            while (0);
          }
          ramp = (entry->tgt5e - entry->out5c) / 96;
          outputs[inline_fn2(9, new_var)] = ramp;
          if (((u16) ramp) != 0)
          {
            bits |= 0x00800000;
          }
        }
        while (0);
        do
        {
          d = entry->out64;
          outputs[11] = d;
          if (d != 0)
          {
            bits |= 0x04000000;
          }
          ramp = (entry->tgt66 - entry->out64) / 96;
          outputs[inline_fn2(11, new_var)] = ramp;
          if (((u16) ramp) != 0)
          {
            bits |= 0x10000000;
          }
        }
        while (0);
        do
        {
          d = entry->out68;
          outputs[13] = d;
          if (d != 0)
          {
            bits |= 0x08000000;
          }
          ramp = (entry->tgt6a - entry->out68) / 96;
          outputs[inline_fn2(13, new_var)] = ramp;
          if (((u16) ramp) != 0)
          {
            bits |= 0x10000000;
          }
        }
        while (0);
        do
        {
          d = entry->out48;
          outputs[15] = d;
          if (d != 0)
          {
            bits |= 0x00000008;
          }
          ramp = (entry->tgt4a - entry->out48) / 96;
          outputs[inline_fn2(15, new_var)] = ramp;
          if (((u16) ramp) != 0)
          {
            bits |= 0x00000010;
          }
        }
        while (0);
        do
        {
          d = entry->out54;
          outputs[17] = d;
          if (d != 0)
          {
            bits |= 0x00080000;
          }
          ramp = (entry->tgt56 - entry->out54) / 96;
          outputs[inline_fn2(17, new_var)] = ramp;
          if (((u16) ramp) != 0)
          {
            bits |= 0x00100000;
          }
        }
        while (0);
        do
        {
          d = entry->out60;
          outputs[19] = d;
          if (d != 0)
          {
            bits |= 0x01000000;
          }
          ramp = (entry->tgt62 - entry->out60) / 96;
          outputs[inline_fn2(19, new_var)] = ramp;
          if (((u16) ramp) != 0)
          {
            bits |= 0x02000000;
          }
        }
        while (0);
        do
        {
          d = entry->out6c;
          outputs[21] = d;
          if (d != 0)
          {
            bits |= 0x20000000;
          }
          ramp = (entry->tgt6e - entry->out6c) / 96;
          outputs[inline_fn2(21, new_var)] = ramp;
          if (((u16) ramp) != 0)
          {
            bits |= 0x40000000;
          }
        }
        while (0);
        voice->active = bits;
        voice->flags |= 0x12;
      }
      fn_80209388(i, voice);
    }
  }
}
