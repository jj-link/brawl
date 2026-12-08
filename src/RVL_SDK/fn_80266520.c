#pragma force_active on

#pragma use_lmw_stmw on
inline static void write_plane(unsigned char *out, int row, int tile_x, int column, int plane, unsigned short value)
{
  int block = (row + plane) + tile_x;
  ((unsigned short *) out)[column + (block * 16)] = value;
}

void fn_80266520(void *arg0, unsigned int arg1, unsigned int arg2)
{
  int tile_x;
  int blue;
  int row;
  int lum;
  int column;
  int new_var2;
  unsigned char *out;
  unsigned char *info;
  unsigned char *base;
  unsigned char *pix = ((unsigned char *) arg0) + 0x1848;
  signed char *u = ((signed char *) arg0) + 0x1948;
  signed char *v = ((signed char *) arg0) + 0x1988;
  unsigned int x;
  int x_end;
  int y_end;
  int stride;
  int cr;
  int green_offset;
  int cb;
  int green;
  int new_var;
  int red;
  int width;
  int height;
  info = *((unsigned char **) (((unsigned char *) arg0) + 0x19D0));
  stride = ((*((unsigned int *) (info + 0x48))) >> 1) & 0x7FFFFFFE;
  base = *((unsigned char **) (info + 0x64));
  if ((*((unsigned int *) (info + 0x24))) == arg1)
  {
    width = info[0x22];
  }
  else
  {
    width = 32 / ((int) info[0x2C]);
  }
  if ((*((unsigned int *) (info + 0x28))) == arg2)
  {
    height = info[0x23];
  }
  else
  {
    height = 8 / ((int) info[0x2C]);
  }
  y_end = arg2 + height;
  x_end = arg1 + width;
  for (; ((int) arg2) < y_end; arg2++)
  {
    out = base + ((arg2 & 3) << 3);
    row = (((int) arg2) >> 2) * stride;
    for (x = arg1; ((int) x) < x_end; x++)
    {
      new_var2 = x & 3;
      if (new_var2 == 0U)
      {
        signed char vval = *(v++);
        signed char uval = *(u++);
        cr = (vval * 0x167) >> 8;
        green_offset = (-((uval * 0x58) + (vval * 0xB7))) >> 8;
        cb = (uval * 0x1C6) >> 8;
      }
      lum = *(pix++);
      blue = lum + cr;
      red = lum + cb;
      green = lum + green_offset;
      if (((blue | green) | red) >> 8)
      {
        red = (red > 255) ? (255) : ((red < 0) ? (0) : (red));
        green = (green > 255) ? (255) : ((green < 0) ? (0) : (green));
        blue = (blue > 255) ? (255) : ((blue < 0) ? (0) : (blue));
      }
      {
        tile_x = (((int) x) >> 2) * 2;
        new_var = ((unsigned char) blue) + 0xFF00;
        column = new_var2;
        write_plane(out, row, tile_x, column, 0, new_var);
        write_plane(base + ((arg2 & 3) << 3), row, tile_x, new_var2, 1, (((unsigned char) green) << ((char) 8)) + ((unsigned char) red));
      }
    }

    pix += 32 - width;
    u += (32 - width) >> 2;
    v += (32 - width) >> 2;
  }

}
