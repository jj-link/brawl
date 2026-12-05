
#include <types.h>

extern unsigned int SONtoHs(unsigned short);
#pragma force_active on
typedef struct Obj
{
  int socket;
  char pad4[8];
  int unkC;
  int unk10;
  int unk14;
  char pad18[0x14];
  int unk2C;
} Obj;
typedef struct Addr
{
  unsigned char len;
  unsigned char family;
  unsigned short port;
  int addr;
} Addr;
extern int recvfrom(int, void *, unsigned int, int, void *, unsigned int *);
extern int CanReceiveOnSocket(int);
extern int fn_8035C658(int);
extern int fn_80376AAC(Obj *, int, int);
extern Obj *fn_80377D90(Obj *, int, int);
extern int fn_80373FDC(Obj *, Obj *, int, int, int, int, int, int);
extern void fn_80374778(Obj *);
extern int fn_80373AA0(Obj *, int, int, int);
extern int fn_80373C54(Obj *, int);
extern void fn_80378838(Obj *);
extern int fn_80376618(Obj *, void *, int, int, int);
extern char lbl_80534A40[];
int fn_80376DF4(Obj *self)
{
  Addr addr;
  int error;
  int flag;
  int flag2;
  int ip;
  unsigned int port;
  unsigned int len;
  Obj *other;
  int result;
  while (CanReceiveOnSocket(self->socket))
  {
    len = 8;
    result = recvfrom(self->socket, lbl_80534A40, 0x1000, 0, &addr, &len);
    if (result == (-1))
    {
      error = fn_8035C658(self->socket);
      if (error == (-15))
      {
        port = SONtoHs(addr.port);
        if (fn_80376AAC(self, addr.addr, (unsigned short) port) == 0)
        {
          return 0;
        }
      }
      else
        if (error == (-23))
      {
        port = SONtoHs(addr.port);
        ip = addr.addr;
        other = fn_80377D90(self, ip, (unsigned short) port);
        if ((self->unk2C != 0) && (fn_80373FDC(self, other, ip, (unsigned short) port, 1, 0, 0, 0) == 0))
        {
          flag = 0;
        }
        else
          if (other == 0)
        {
          flag = 1;
        }
        else
        {
          if (other->unkC < 5)
          {
            if (other->unk10 != 0)
            {
              fn_80374778(other);
              if (fn_80373AA0(other, 6, 0, 0) == 0)
              {
                flag2 = 0;
                goto chk;
              }
            }
            else
            {
              if (other->unkC == 4)
              {
                other->unk14 = 1;
              }
              fn_80374778(other);
            }
          }
          else
            if (other->unkC != 7)
          {
            fn_80374778(other);
            if (fn_80373C54(other, 1) == 0)
            {
              flag2 = 0;
              goto chk;
            }
          }
          flag2 = 1;
          chk:
          {
            int *out = &flag;
            if (flag2 == 0) *out = 0;
            else flag = 1;
          }

        }
        if (flag == 0)
        {
          return 0;
        }
      }
      else
        if (error != (-35))
      {
        fn_80378838(self);
        return 0;
      }
      else
      {
      }
    }
    else
    {
      port = SONtoHs(addr.port);
      if (fn_80376618(self, lbl_80534A40, result, addr.addr, (unsigned short) port) == 0)
      {
        return 0;
      }
    }
  }

  return 1;
}
