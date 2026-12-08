
#include <types.h>
#include <string.h>
#include <revolution/SO/SOBasic.h>
#pragma force_active on

#if 0
typedef void *(*alloc_t)(int, size_t);
typedef void (*free_t)(int, void *);
typedef struct SOInitInfo
{
  alloc_t allocator;
  free_t dealloc;
} SOInitInfo;
void SOFree(int, void *);
void *SOAlloc(int, size_t);
int SOInit(SOInitInfo *info);
int SOStartupEx(u32);
int SOSocket(int domain, int type, int protocal);
int SOBind(int socket, const struct sockaddr *address, int address_len);
int SOConnect(int socket, const struct sockaddr *address, int address_len);
int SOClose(int socket);
u32 SORecvFrom(int socket, void *buffer, u32 length, int flags, struct sockaddr *address, u32 *address_len);
u32 SOSendTo(int socket, const void *message, u32 length, int flags, const struct sockaddr *dest_addr, u32 dest_len);
int SOCleanup(void);
int SOFinish(void);
char *SOInetNtoA(struct in_addr in);
u32 SOHtoNl(u32 hostlong);
u32 SOHtoNs(u32 hostshort);
u32 SOHtoHl(u32 netlong);
u32 SOHtoHs(u32 netshort);
u32 SONtoHs(short);
#endif
typedef struct NetBuffer
{
  void *owner;
  u8 *data;
  int capacity;
  int length;
  int position;
  int grow;
} NetBuffer;
typedef struct OutBuffer
{
  void *owner;
  u8 *data;
  int capacity;
  int position;
  int length;
  int grow;
} OutBuffer;

typedef struct Connection
{
  u8 padding[0x54];
  OutBuffer outgoing;
} Connection;
extern int fn_8037BCD0(NetBuffer *, void *, int);
extern int fn_8037CB28(NetBuffer *, int *);
extern int fn_8037B37C(OutBuffer *, int);
extern void fn_8035B34C(void *);
extern void fn_8035B38C(void *, const void *, unsigned int);
extern void fn_8035B478(void *, void *);
extern unsigned int fn_8035D728(void);
extern void fn_8035DA18(int);
extern int fn_8035DA30(int, int);
extern int fn_8035EA70(void *, void *, unsigned int, void *);
extern int fn_803612EC(int *);
extern void fn_80361680(void *, void *, void *, unsigned int);
extern void fn_8036180C(void *);
extern void fn_80361878(void *, void *);
extern int fn_80361A68(void *, const void *, int);
extern void fn_8037CC84(void *);
extern int fn_803F6150(const void *, const void *, unsigned long);
extern const u8 lbl_80415D60[16];
extern char lbl_80490604[];
extern char lbl_80490638[];
extern char lbl_8059FA70[4];
static inline void copy_key(u8 *src, u8 *dst, int n)
{
  memcpy(dst + 0x210, src, n);
}

static inline void copy_aligned_key(u8 *src, u8 *dst, int n)
{
  memcpy(dst + (4 - n % 4) % 4 + 0x210, src, n);
}

int fn_8037D738(Connection *connection, u8 **state, NetBuffer *input)
{
  int hello_length;
  int suite;
  int chain_length;
  int entries_length;
  int item_length;
  int number;
  int done_length;
  u32 record_size;
  u32 exchange_size;
  u32 finished_size;
  u32 sequence;
  int part_length;
  int count;
  int n;
  int ok;
  int start;
  int input_length;
  s8 type;
  s8 byte;
  u8 *record;
  u8 digest1[16];
  u8 digest2[20];
  u8 header[7];
  u8 *obj = *state;
  int item_count;
  int end;
  while (input->position < input->length)
  {
    start = input->position;
    type = 0;
    if (!fn_8037BCD0(input, &type, 1))
    {
      return 3;
    }
    if (type == 2)
    {
      hello_length = 0;
      suite = 0;
      byte = 0;
      if ((*((int *) (obj + 0))) != 0)
      {
        return 3;
      }
      do
      {
        if (!fn_8037BCD0(input, (((u8 *) (&hello_length)) + 4) - 3, 3))
        {
          ok = 0;
        }
        else
        {
          hello_length = SOHtoNl(hello_length);
          ok = 1;
        }
      }
      while (0);
      if (!ok)
      {
        return 3;
      }
      if (hello_length > (input->length - input->position))
      {
        return 3;
      }
      input->position += 2;
      if (!fn_8037BCD0(input, obj + 0x664, 0x20))
      {
        return 3;
      }
      if (!fn_8037BCD0(input, &byte, 1))
      {
        return 3;
      }
      if (!fn_8037BCD0(input, obj + 4, byte))
      {
        return 3;
      }
      *((int *) (obj + 0)) = byte;
      do
      {
        if (!fn_8037BCD0(input, (((u8 *) (&suite)) + 4) - 2, 2))
        {
          ok = 0;
        }
        else
        {
          suite = SOHtoNl(suite);
          ok = 1;
        }
      }
      while (0);
      if (!ok)
      {
        return 3;
      }
      *((u16 *) (obj + 0x104)) = (u16) suite;
      if (!fn_8037BCD0(input, &byte, 1))
      {
        return 3;
      }
      if (byte != 0)
      {
        return 3;
      }
      n = input->position;
      n = (n - start) & 0xFFFFFFFF;
      fn_8035B38C(obj + 0x5a4, input->data + start, n);
      fn_80361A68(obj + 0x5fc, input->data + start, n);
    }
    else
      if (type == 11)
    {
      chain_length = 0;
      item_count = 0;
      entries_length = 0;
      do
      {
        if (!fn_8037BCD0(input, (((u8 *) (&chain_length)) + 4) - 3, 3))
        {
          ok = 0;
        }
        else
        {
          chain_length = SOHtoNl(chain_length);
          ok = 1;
        }
      }
      while (0);
      if (!ok)
      {
        return 3;
      }
      do
      {
        if (!fn_8037BCD0(input, (((u8 *) (&entries_length)) + 4) - 3, 3))
        {
          ok = 0;
        }
        else
        {
          entries_length = SOHtoNl(entries_length);
          ok = 1;
        }
      }
      while (0);
      if (!ok)
      {
        return 3;
      }
      if (chain_length != (entries_length + 3))
      {
        return 3;
      }
      end = input->position + entries_length;
      if (entries_length > (input->length - input->position))
      {
        return 3;
      }
      while (input->position < end)
      {
        item_length = 0;
        do
        {
          if (!fn_8037BCD0(input, (((u8 *) (&item_length)) + 4) - 3, 3))
          {
            ok = 0;
          }
          else
          {
            item_length = SOHtoNl(item_length);
            ok = 1;
          }
        }
        while (0);
        if (!ok)
        {
          return 3;
        }
        n = input->position;
        if (item_length > (input->length - n))
        {
          return 3;
        }
        if (item_length > 0xffff)
        {
          return 3;
        }
        ++item_count;
        if (item_count == 1)
        {
          int key_length;
          number = 0;
          if (!fn_8037CB28(input, &number))
          {
            return 3;
          }
          if (!fn_8037CB28(input, &number))
          {
            return 3;
          }
          if ((input->length - input->position) < 5)
          {
            return 3;
          }
          do
          {
            if (input->data[input->position++] != 0xa0)
            {
              return 3;
            }
          }
          while (0);
          do
          {
            if (input->data[input->position++] != 3)
            {
              return 3;
            }
          }
          while (0);
          do
          {
            if (input->data[input->position++] != 2)
            {
              return 3;
            }
          }
          while (0);
          do
          {
            if (input->data[input->position++] != 1)
            {
              return 3;
            }
          }
          while (0);
          ++input->position;
          do
          {
            if (input->data[input->position++] != 2)
            {
              return 3;
            }
          }
          while (0);
          part_length = input->data[input->position++] & 0xFFFFFFFFFFFFFFFF;
          key_length = input->position + part_length;
          if (key_length > end)
          {
            return 3;
          }
          input->position = key_length;
          if (!fn_8037CB28(input, &number))
          {
            return 3;
          }
          input->position += number;
          if (!fn_8037CB28(input, &number))
          {
            return 3;
          }
          input->position += number;
          if (!fn_8037CB28(input, &number))
          {
            return 3;
          }
          input->position += number;
          if (!((unsigned int) fn_8037CB28(input, &number)))
          {
            return 3;
          }
          input->position += number;
          if (!fn_8037CB28(input, &number))
          {
            return 3;
          }
          if (!fn_8037CB28(input, &number))
          {
            return 3;
          }
          if (number != 13)
          {
            return 3;
          }
          do
          {
            if (input->data[input->position++] != 6)
            {
              return 3;
            }
          }
          while (0);
          do
          {
            if (input->data[input->position++] != 9)
            {
              return 3;
            }
          }
          while (0);
          if (fn_803F6150(input->data + input->position, lbl_80415D60, 9) != 0)
          {
            return 3;
          }
          input->position += 9;
          do
          {
            if (input->data[input->position++] != 5)
            {
              return 3;
            }
          }
          while (0);
          do
          {
            if (input->data[input->position++] != 0)
            {
              return 3;
            }
          }
          while (0);
          if ((end - input->position) < 2)
          {
            return 3;
          }
          do
          {
            if (input->data[input->position++] != 3)
            {
              return 3;
            }
          }
          while (0);
          do
          {
            if (input->data[input->position++] != 0x81)
            {
              return 3;
            }
          }
          while (0);
          if (part_length > (end - input->position))
          {
            return 3;
          }
          ++input->position;
          do
          {
            if (input->data[input->position++] != 0)
            {
              return 3;
            }
          }
          while (0);
          if (!fn_8037CB28(input, &number))
          {
            return 3;
          }
          if (((s8) input->data[input->position++]) != 2)
          {
            return 3;
          }
          do
          {
            if ((input->data[input->position] & 0x80) == 0x80)
            {
              count = input->data[input->position++] & 0x7f;
              if (count > 4)
              {
                return 3;
              }
              part_length = 0;
              for (; count > 0; --count)
              {
                part_length = (part_length << 8) | input->data[input->position++];
              }

            }
            else
            {
              part_length = input->data[input->position++];
            }
          }
          while (0);
          if ((input->position + part_length) > end)
          {
            return 3;
          }
          if (((s8) input->data[input->position++]) != 0)
          {
            return 3;
          }
          key_length = part_length - 1;
          if (((unsigned int) key_length) > 0x800)
          {
            return 3;
          }
          *((int *) (obj + 0x108)) = key_length / 4;
          memcpy((obj + ((4 - (key_length % 4)) % 4)) + 0x10c, input->data + input->position, key_length);
          fn_803612EC((int *) (obj + 0x108));
          input->position += part_length - 1;
          if (((s8) input->data[input->position++]) != 2)
          {
            return 3;
          }
          do
          {
            if ((input->data[input->position] & 0x80) == 0x80)
            {
              count = input->data[input->position++] & 0x7f;
              if (count > 4)
              {
                return 3;
              }
              part_length = 0;
              for (; count > 0; --count)
              {
                part_length = (part_length << 8) | input->data[input->position++];
              }

            }
            else
            {
              part_length = input->data[input->position++];
            }
          }
          while (0);
          if ((input->position + part_length) > end)
          {
            return 3;
          }
          if (part_length == 0)
          {
            return 3;
          }
          if (((unsigned int) part_length) > 0x800)
          {
            return 3;
          }
          *((int *) (obj + 0x20c)) = ((part_length - 1) / 4) + 1;
          memcpy(obj + 0x210 + ((4 - part_length % 4) % 4), input->data + input->position, part_length);
          fn_803612EC((int *) (obj + 0x20c));
          input->position += part_length;
        }
        input->position = n + item_length;
      }

      if (input->position != end)
      {
        return 3;
      }
      n = input->position - start;
      fn_8035B38C(obj + 0x5a4, input->data + start, n);
      fn_80361A68(obj + 0x5fc, input->data + start, n);
    }
    else
      if (type == 14)
    {
      done_length = 0;
      do
      {
        if (!fn_8037BCD0(input, (((u8 *) (&done_length)) + 4) - 3, 3))
        {
          ok = 0;
        }
        else
        {
          done_length = SOHtoNl(done_length);
          ok = 1;
        }
      }
      while (0);
      if (!ok)
      {
        return 3;
      }
      if (done_length != 0)
      {
        return 3;
      }
      fn_8035B38C(obj + 0x5a4, input->data + start, input->position - start);
      fn_80361A68(obj + 0x5fc, input->data + start, input->position - start);
      done_length = ((*((int *) (obj + 0x108))) * 4) + 9;
      while ((connection->outgoing.capacity - connection->outgoing.position) < done_length)
      {
        if (!fn_8037B37C(&connection->outgoing, connection->outgoing.grow))
        {
          return 3;
        }
      }

      obj[0x6a4] = 3;
      obj[0x6a5] = 0;
      for (n = 2; n < 0x30; ++n)
      {
        fn_8035DA18(fn_8035D728());
        obj[0x6a4 + n] = (u8) fn_8035DA30(0, 0x100);
      }

      record = connection->outgoing.data + connection->outgoing.position;
      connection->outgoing.position += 9;
      record[0] = 0x16;
      record[1] = 3;
      record[2] = 0;
      record_size = SOHtoNl(((*((int *) (obj + 0x108))) * 4) + 4);
      memcpy(record + 3, ((u8 *) (&record_size)) + 2, 2);
      record[5] = 0x10;
      exchange_size = SOHtoNl((*((int *) (obj + 0x108))) * 4);
      memcpy(record + 6, ((u8 *) (&exchange_size)) + 1, 3);
      fn_8035EA70(obj + 0x108, obj + 0x6a4, 0x30, connection->outgoing.data + connection->outgoing.position);
      connection->outgoing.position += (*((int *) (obj + 0x108))) * 4;
      fn_8035B38C(obj + 0x5a4, record + 5, ((*((int *) (obj + 0x108))) * 4) + 4);
      fn_80361A68(obj + 0x5fc, record + 5, ((*((int *) (obj + 0x108))) * 4) + 4);
      {
        u8 *p = connection->outgoing.data + connection->outgoing.position;
        p[0] = 0x14;
        p[1] = 3;
        p[2] = 0;
        p[3] = 0;
        p[4] = 1;
      }
      connection->outgoing.position += 5;
      connection->outgoing.data[connection->outgoing.position++] = 1;
      fn_8037CC84(obj);
      record = connection->outgoing.data + connection->outgoing.position;
      record[0] = 0x16;
      record[1] = 3;
      record[2] = 0;
      record[3] = 0;
      record[4] = 0x38;
      connection->outgoing.position += 5;
      connection->outgoing.data[connection->outgoing.position++] = 0x14;
      start = (int) (connection->outgoing.data + connection->outgoing.position);
      finished_size = SOHtoNl(0x24);
      memcpy((u8 *) start, ((u8 *) (&finished_size)) + 1, 3);
      connection->outgoing.position += 3;
      fn_8035B38C(obj + 0x5a4, lbl_8059FA70, 4);
      fn_8035B38C(obj + 0x5a4, obj + 0x6d4, 0x30);
      fn_8035B38C(obj + 0x5a4, lbl_80490604, 0x30);
      fn_8035B478(digest1, obj + 0x5a4);
      fn_80361A68(obj + 0x5fc, lbl_8059FA70, 4);
      fn_80361A68(obj + 0x5fc, obj + 0x6d4, 0x30);
      fn_80361A68(obj + 0x5fc, lbl_80490604, 0x28);
      fn_80361878(obj + 0x5fc, digest2);
      fn_8035B34C(obj + 0x5a4);
      fn_8035B38C(obj + 0x5a4, obj + 0x6d4, 0x30);
      fn_8035B38C(obj + 0x5a4, lbl_80490638, 0x30);
      fn_8035B38C(obj + 0x5a4, digest1, 0x10);
      fn_8035B478(digest1, obj + 0x5a4);
      fn_8036180C(obj + 0x5fc);
      fn_80361A68(obj + 0x5fc, obj + 0x6d4, 0x30);
      fn_80361A68(obj + 0x5fc, lbl_80490638, 0x28);
      fn_80361A68(obj + 0x5fc, digest2, 0x14);
      fn_80361878(obj + 0x5fc, digest2);
      memcpy(connection->outgoing.data + connection->outgoing.position, digest1, 0x10);
      connection->outgoing.position += 0x10;
      memcpy(connection->outgoing.data + connection->outgoing.position, digest2, 0x14);
      connection->outgoing.position += 0x14;
      fn_8035B34C(obj + 0x5a4);
      fn_8035B38C(obj + 0x5a4, obj + 0x320, 0x10);
      fn_8035B38C(obj + (part_length = 0x5a4), lbl_80490604, 0x30);
      fn_8035B38C(obj + part_length, obj + 0x310, 8);
      header[0] = 0x16;
      header[1] = 0;
      header[2] = 0x28;
      header[3] = 0x14;
      header[4] = 0;
      header[5] = 0;
      header[6] = 0x24;
      fn_8035B38C(obj + part_length, header, 7);
      fn_8035B38C(obj + part_length, digest1, 0x10);
      fn_8035B38C(obj + part_length, digest2, 0x14);
      fn_8035B478(digest1, obj + part_length);
      fn_8035B34C(obj + part_length);
      fn_8035B38C(obj + part_length, obj + 0x320, 0x10);
      fn_8035B38C(obj + part_length, lbl_80490638, 0x30);
      fn_8035B38C(obj + part_length, digest1, 0x10);
      fn_8035B478(digest1, obj + part_length);
      memcpy(connection->outgoing.data + connection->outgoing.position, digest1, 0x10);
      connection->outgoing.position += 0x10;
      memset(obj + 0x310, 0, 8);
      sequence = SOHtoNl(1);
      memcpy(obj + 0x314, &sequence, 4);
      fn_80361680(obj + 0x3a0, record + 5, record + 5, 0x38);
    }
    else
      if (type == 20)
    {
      input->position = input->length;
    }
    else
    {
      return 3;
    }
  }

  return input->position == input->length ? 1 : 3;
}
