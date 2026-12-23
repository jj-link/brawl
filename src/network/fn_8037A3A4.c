#pragma force_active on

typedef enum _va_arg_type
{
  arg_ARGPOINTER,
  arg_WORD,
  arg_DOUBLEWORD,
  arg_ARGREAL
} _va_arg_type;
typedef struct __va_list_struct
{
  char gpr;
  char fpr;
  char *input_arg_area;
  char *reg_save_area;
} va_list[1];
void *__va_arg(va_list argp, int type);
typedef signed long intptr_t;
typedef unsigned long uintptr_t;
typedef intptr_t ptrdiff_t;
typedef unsigned long size_t;
typedef unsigned short wchar_t;
typedef unsigned long long u64;
typedef signed long long s64;
typedef unsigned long u32;
typedef signed long s32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
typedef double f64;
typedef int UNKWORD;
typedef void UNKTYPE;
enum 
{
  FALSE,
  TRUE
};
typedef int BOOL;
typedef void (*funcptr_t)(void);
typedef struct FILE
{
  u8 dummy;
} FILE;
int fclose(FILE *);
int fflush(FILE *);
long int ftell(FILE *);
int vprintf(const char *, va_list);
int sprintf(char *, const char *, ...);
int snprintf(char *, size_t, const char *, ...);
int vsprintf(char *, const char *, va_list);
int vsnprintf(char *, size_t, const char *, va_list);
int sscanf(const char *, const char *, ...);
int fwide(FILE *, int);
int abs(int);
int mbtowc(wchar_t *, const char *, size_t);
size_t mbstowcs(wchar_t *, const char *, size_t);
size_t wcstombs(char *, const wchar_t *, size_t);
int rand(void);
double atof(const char *);
int atoi(const char *str);
int stricmp(const char *, const char *);
char *itoa(int value, char *str, int base);
void *memcpy(void *, const void *, size_t);
void *memset(void *, int, size_t);
void *memfill(const void *, int, size_t);
void *__memfill(const void *, int, size_t);
void *memmove(void *, const void *, size_t);
void *memchr(const void *, int, size_t);
void *__memrchr(const void *, int, size_t);
int memcmp(const void *, const void *, size_t);
char *strcpy(char *, const char *);
char *strncpy(char *, const char *, size_t);
char *strcat(char *, const char *);
char *strncat(char *, const char *, size_t);
int strcmp(const char *, const char *);
int strncmp(const char *, const char *, size_t);
char *strchr(const char *, int);
char *strstr(const char *, const char *);
size_t strlen(const char *);
extern unsigned int SOHtoNl(unsigned int);
extern char *SOInetNtoA(unsigned int *);
typedef struct SocketAddress
{
  unsigned short family;
  unsigned short port;
  unsigned int address;
} SocketAddress;
typedef struct Challenge
{
  SocketAddress address;
  unsigned int token;
  unsigned int time;
} Challenge;
typedef struct Context
{
  int socket;
  char pad04[0x40];
  char key[0x40];
  char identifier[4];
  char pad88[0x14];
  void (*resultCallback)(int, char *, void *);
  char padA0[8];
  void (*addressCallback)(unsigned int, unsigned short, void *);
  char padAC[0xC];
  int state;
  char padBC[0x18];
  void (*packetCallback)(void *, int, SocketAddress *);
  int sequence[10];
  int sequenceIndex;
  unsigned int publicAddress;
  unsigned short publicPort;
  char pad10A[2];
  void *userData;
  unsigned char flags;
  char pad111[3];
  Challenge challenges[40];
} Context;
extern Context *lbl_8059F9A8;
extern char lbl_8059F9AC;
extern char lbl_8059F9BC;
extern char lbl_8049008C[];
extern unsigned int fn_8035D728(void);
extern unsigned int fn_803A7AF4(unsigned int);
extern void fn_8037A0A0(Context *, char *, char *, int, SocketAddress *);
extern void fn_8037A260(Context *, char *, int);
extern void fn_80379650(char *, int, char *, int);
extern void fn_803794B8(char *, int, char *);
extern int sendto(int, const void *, unsigned int, int, const void *, unsigned int);
inline static int sequence_seen(Context *ctx, int value)
{
  int i;
  for (i = 0; i < 10; i++)
  {
    if (value == ctx->sequence[i])
    {
      return 1;
    }
  }

  ctx->sequenceIndex = (ctx->sequenceIndex + 1) % 10;
  ctx->sequence[ctx->sequenceIndex] = value;
  return 0;
}

inline static int get_marker(const unsigned char *packet)
{
  return packet[0];
}

inline static int is_query_packet(int length, unsigned int first, const unsigned char *packet)
{
  return length >= 7 && first == 0xFE && packet[1] == 0xFD;
}

inline static int is_oob(int first)
{
  return first == ';';
}

void fn_8037A3A4(Context *ctx, unsigned char *packet, int length, SocketAddress *sender)
{
  unsigned short port;
  int value;
  int parsedFlags;
  unsigned int address;
  int parsedPort;
  unsigned int parsedAddress;
  char number2[20];
  char number1[20];
  char text[68];
  struct 
  {
    char data[0x578];
    int length;
  } response;
  unsigned char type;
  char *identifier;
  char *payload;
  int i;
  int count;
  int found;
  unsigned int now;
  unsigned int token;
  Challenge *challenge;
  char *end;
  unsigned int first;
  void (*callback)(void *, int, SocketAddress *);
  response.length = 0;
  if (ctx == 0)
  {
    ctx = lbl_8059F9A8;
  }
  first = packet[0];
  if ((char) first == ';')
  {
    found = length;
    callback = ctx->packetCallback;
    if (callback != 0)
    {
      callback(packet, found, sender);
    }
  }
  else
  {
    if (((length < 7) || (((unsigned int) first) != 0xFE)) || (packet[1] != 0xFD))
    {
      return;
    }
    if (ctx->state > 0)
    {
      ctx->state = 0;
      if (ctx->flags)
      {
      }
    }
    type = packet[2];
    identifier = ((char *) packet) + 3;
    payload = ((char *) packet) + 7;
    response.data[0] = type;
    length -= 7;
    memcpy(response.data + 1, identifier, 4);
    response.length = 5;
    switch ((signed char) type)
    {
      case 9:
        length = 0;
        identifier = (char *) fn_8035D728();
        if (!(ctx->flags & 0x80))
      {
        sprintf(number1, &lbl_8059F9AC, 0);
        length = strlen(number1) + 1;
        if (length > (0x578 - response.length))
        {
          length = 0x578 - response.length;
        }
        if (length > 0)
        {
          memcpy(response.data + response.length, number1, length);
          response.length += length;
          response.data[response.length - 1] = 0;
        }
        found = 1;
      }
      else
      {
        for (; length < 40; length++)
        {
          if (ctx->challenges[length].address.address == 0)
          {
            i = length << 4;
            challenge = &ctx->challenges[length];
            challenge->address = *sender;
            length = rand();
            token = rand() << 16;
            challenge->token = SOHtoNl(token | length);
            challenge->time = (unsigned int) identifier;
            sprintf(number2, &lbl_8059F9AC, *((unsigned int *) ((((char *) ctx) + i) + 0x11c)));
            length = strlen(number2) + 1;
            if (length > (0x578 - response.length))
            {
              length = 0x578 - response.length;
            }
            if (length > 0)
            {
              memcpy(response.data + response.length, number2, length);
              response.length += length;
              response.data[response.length - 1] = 0;
            }
            found = 1;
            goto challenge_done;
          }
        }

        found = 0;
        challenge_done:
        ;

        ;
      }
        if (!found)
      {
        return;
      }
        goto send_reply;

      case 0:
        if ((ctx->flags & 0x80) == 0x80)
      {
        if (length < 4)
        {
          return;
        }
        token = fn_803A7AF4(*((unsigned int *) payload));
        payload += 4;
        length -= 4;
        {
          char *entry = (char *) ctx;
          for (i = 0; i < 40; entry += 0x10, i++)
          {
            if ((sender->address == (*((unsigned int *) (entry + 0x118)))) && (sender->port == (*((unsigned short *) (entry + 0x116)))))
            {
              if (token == (*((unsigned int *) ((((char *) ctx) + 0x11C) + (i * 0x10)))))
              {
                *((unsigned int *) ((((char *) ctx) + (i * 0x10)) + 0x118)) = 0;
                *((unsigned short *) ((((char *) ctx) + (i * 0x10)) + 0x116)) = 0;
                first = 1;
              }
              else
              {
                address = sender->address;
                SOInetNtoA(&address);
                first = 0;
              }
              goto case0_done;
            }
          }

          first = 0;
        }
        case0_done:
        if (!first)
        {
          return;
        }

      }
        fn_8037A0A0(ctx, response.data, payload, length, sender);
        return;

      case 1:
        for (value = 0; value < 4; value++)
      {
        if (identifier[value] != ctx->identifier[value])
        {
          return;
        }
      }

        if (length >= 15)
      {
        end = payload + length;
        sscanf(end - 15, &lbl_8059F9BC, &parsedFlags);
        ctx->flags = parsedFlags;
        if (ctx->addressCallback != 0)
        {
          sscanf(end - 13, lbl_8049008C, &parsedAddress, &parsedPort);
          port = (unsigned short) parsedPort;
          parsedAddress = SOHtoNl(parsedAddress);
          if (((parsedAddress != 0) && (port != 0)) && ((ctx->publicAddress != parsedAddress) || (ctx->publicPort != port)))
          {
            ctx->publicAddress = parsedAddress;
            ctx->publicPort = port;
            ctx->addressCallback(parsedAddress, port, ctx->userData);
          }
        }
      }
        if (((length >= 1) && (length <= 65)) && (payload[length - 1] == 0))
      {
        strcpy(text, payload);
        fn_80379650(ctx->key, strlen(ctx->key), text, length - 1);
        fn_803794B8(text, length - 1, response.data + response.length);
        response.length += strlen(response.data + response.length) + 1;
      }
        goto send_reply;

      case 2:
        if (length > 32)
      {
        length = 32;
      }
        response.data[0] = 5;
        memcpy(response.data + response.length, payload, length);
        response.length += length;
        goto send_reply;

      case 4:
        if (ctx->state == (-1))
      {
        return;
      }
        for (value = 0; value < 4; value++)
      {
        if (identifier[value] != ctx->identifier[value])
        {
          return;
        }
      }

        if (length < 2)
      {
        return;
      }
        ctx->state = -1;
        ctx->resultCallback((signed char) payload[0], payload + 1, ctx->userData);
        return;

      case 6:
        for (value = 0; value < 4; value++)
      {
        if (identifier[value] != ctx->identifier[value])
        {
          return;
        }
      }

        if (length < 4)
      {
        return;
      }
        response.data[0] = 7;
        memcpy(response.data + response.length, payload, 4);
        response.length += 4;
        memcpy(&value, payload, 4);
        found = sequence_seen(ctx, value);
        if (!found)
      {
        fn_8037A260(ctx, payload + 4, length - 4);
      }
        goto send_reply;

      case 8:
        return;

      default:
        return;

    }

    send_reply:
    sendto(ctx->socket, response.data, response.length, 0, sender, 8);

  }
}
