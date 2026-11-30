
#include <types.h>
#include <string.h>

struct in_addr {
    u32 s_addr;
};

#include <revolution/SO/SOBasic.h>
#pragma force_active on
extern int CanReceiveOnSocket(int);
extern int closesocket(int);
extern int fn_8035A590(int);
extern int *fn_8035A598(int, int);
extern void fn_8035A86C(int, int);
extern void fn_8035C658(int);
extern u32 fn_8035D728(void);
extern void fn_80385D94(void *, int, int, void *);
extern void fn_80385F88(void *);
extern int fn_80386238(int);
extern void fn_80387450(void *, int, void *);
extern int recvfrom(int, void *, int, int, void *, int *);
extern int sendto(int, void *, int, int, void *, int);
extern char lbl_80534808[];
extern char lbl_80536300[];
extern int lbl_8059FB68;
extern int lbl_8059FB70;
extern int lbl_8059FB74;
extern int lbl_8059FB78;
extern int lbl_805A10F0;
extern int lbl_805A10F4;
extern int lbl_805A1100;
extern int lbl_805A1104;
void fn_80386704(u8 *arg0)
{
  u8 sp84[68];
  u8 sp38[76];
  u8 sp30[8];
  u8 sp28[8];
  u8 sp20[8];
  u8 sp18[8];
  int sp10 = 8;
  struct in_addr spC;
  struct in_addr sp8;
  int sock;
  int *p;
  int i;
  u8 *new_var2;
  int j;
  int *new_var;
  int n;
  int addr;
  u16 port;
  int id;
  if (lbl_805A1100 != 0)
  {
    addr = fn_80386238(lbl_8059FB70);
    lbl_805A1100 = addr;
    lbl_805A1100 = fn_80386238(lbl_8059FB74);
  }
  if (arg0 != 0)
  {
    if ((*((int *) (arg0 + 0x10))) == 4)
    {
      for (addr = 0; addr < fn_8035A590(lbl_805A10F0); addr++)
      {
        if (((int *) arg0) == fn_8035A598(lbl_805A10F0, addr))
        {
          fn_8035A86C(lbl_805A10F0, addr);
          return;
        }
      }

      return;
    }
    new_var2 = arg0;
    if ((*((long *) new_var2)) != (-1))
    {
      do
      {
        if (!CanReceiveOnSocket(*((int *) new_var2)))
        {
          break;
        }
        n = recvfrom(*((int *) new_var2), lbl_80536300, 0x200, 0, sp30, &sp10);
        if (n == (-1))
        {
          fn_8035C658(*((int *) new_var2));
          break;
        }
        fn_80387450(lbl_80536300, n, sp30);
        if ((*((int *) (new_var2 + 0x10))) == 4)
        {
          break;
        }
      }
      while ((*((int *) new_var2)) != (-1));
    }
    if ((((*((int *) (new_var2 + 0x10))) == 0) || ((*((int *) (new_var2 + 0x10))) == 2)) && (fn_8035D728() > (*((u32 *) (new_var2 + 0x2c)))))
    {
      if ((*((int *) (new_var2 + 0x24))) > (*((int *) (new_var2 + 0x28))))
      {
        if ((*((int *) (new_var2 - -0x10))) == 0)
        {
          fn_80385D94(new_var2, 2, -1, 0);
        }
        else
        {
          fn_80385D94(new_var2, 3, -1, 0);
        }
      }
      else
      {
        (*((int *) (new_var2 + 0x24)))++;
        if ((*((int *) (new_var2 + 0x10))) == 0)
        {
          fn_80385F88(new_var2);
        }
        else
        {
          memcpy(sp84, &lbl_8059FB68, 6);
          sp84[6] = 3;
          sp84[7] = 7;
          *((int *) (sp84 + 8)) = SOHtoNl(*((int *) (new_var2 + 8)));
          *((int *) (sp84 + 12)) = *((int *) (new_var2 + 0x30));
          *((short *) (sp84 + 16)) = SOHtoNs(*((u16 *) (new_var2 + 0x34)));
          sp84[18] = new_var2[0x36];
          if (*(int *)(new_var2 + 0x10) == 2) { id = 0; new_var2 = arg0; } else { id = 1; } sp84[19] = id;
          spC.s_addr = *((u32 *) (new_var2 + 0x30));
          SOInetNtoA(spC);
          sock = *((int *) (new_var2 + 4));
          port = *((u16 *) (new_var2 + 0x34));
          addr = *((int *) (new_var2 + 0x30));
          sock = (sock != (-1)) ? (sock) : (*((int *) new_var2));
          sp20[1] = 2;
          *((short *) (sp20 + 2)) = SOHtoNs(port);
          *((int *) (sp20 + 4)) = addr;
          sendto(sock, sp84, 20, 0, sp20, 8);
          *((u32 *) (new_var2 + 0x2c)) = fn_8035D728() + 700;
          *((int *) (new_var2 + 0x28)) = 7;
          if (new_var2[0x36] != 0)
          {
            arg0[0x37] = 1;
          }
        }
      }
    }
    if (((*((int *) (new_var2 + 0x10))) == 3) && (fn_8035D728() > (*((u32 *) (new_var2 + 0x2c)))))
    {
      sp28[1] = 2;
      *((short *) (sp28 + 2)) = SOHtoNs(*((u16 *) (new_var2 + 0x34)));
      *((int *) (sp28 + 4)) = *((int *) (new_var2 + 0x30));
      if ((*((int *) (new_var2 + 4))) == (-1))
      {
        fn_80385D94(new_var2, 0, *((int *) new_var2), sp28);
      }
      else
      {
        fn_80385D94(new_var2, 0, *((int *) (new_var2 + 4)), sp28);
      }
    }
    if (((*((int *) (new_var2 + 0x10))) == 1) && (fn_8035D728() > (*((u32 *) (new_var2 + 0x2c)))))
    {
      fn_80385D94(new_var2, 1, -1, 0);
    }
    new_var = &j;
    if (((*((int *) (new_var2 + 0x10))) == 5) && (fn_8035D728() > (*((u32 *) (new_var2 + 0x2c)))))
    {
      if ((*((int *) (new_var2 + 0x24))) > (*((int *) (new_var2 + 0x28))))
      {
        ((void (*)(int, int, u8 *, int)) (*((int *) (new_var2 + 0x3c))))(*((int *) (new_var2 + 0x44)), *((int *) (new_var2 + 0x48)), new_var2 + 0x4c, *((int *) (new_var2 + 0x40)));
        if ((*((int *) (new_var2 + 4))) == (-1))
        {
          *((int *) new_var2) = -1;
        }
        id = *((int *) (new_var2 + 8));
        if (lbl_805A10F0 == 0)
        {
          id = 0;
        }
        else
        {
          j = 0;
          while ((*new_var) < fn_8035A590(lbl_805A10F0))
          {
            p = fn_8035A598(lbl_805A10F0, j);
            if (p[2] == id)
            {
              id = (int) p;
              goto found;
            }
            j++;
          }

          id = 0;
        }
        found:
        if (id != 0)
        {
          p = (int *) id;
          if (p[0] != (-1))
          {
            closesocket(p[0]);
          }
          p[0] = -1;
          p[4] = 4;
        }

      }
      else
      {
        memcpy(sp38, &lbl_8059FB68, 6);
        sp38[6] = 3;
        sp38[7] = 13;
        *((int *) (sp38 + 8)) = SOHtoNl(*((int *) (new_var2 + 8)));
        sp38[13] = *((int *) (new_var2 + 0xc));
        if (*(int *)(new_var2 + 0x44) == 0) { id = 1; new_var2 = arg0; } else { id = 0; } sp38[14] = id;
        *((int *) (sp38 + 15)) = lbl_8059FB78;
        *((int *) (sp38 + 19)) = lbl_805A1104;
        if (strlen(lbl_80534808) != 0)
        {
          memcpy(sp38 + 23, lbl_80534808, 50);
        }
        sp8.s_addr = lbl_805A10F4;
        SOInetNtoA(sp8);
        sock = *((int *) new_var2);
        addr = lbl_805A10F4;
        sp18[1] = 2;
        *((short *) (sp18 + 2)) = SOHtoNs(0x6cfd);
        *((int *) (sp18 + 4)) = addr;
        sendto(sock, sp38, 0x49, 0, sp18, 8);
        (*((int *) (new_var2 + 0x24)))++;
        *((u32 *) (new_var2 + 0x2c)) = fn_8035D728() + 1000;
      }
    }
  }
}
