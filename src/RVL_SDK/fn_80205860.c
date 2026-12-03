#include <types.h>
#include <revolution/CX/CXCompression.h>
#pragma force_active on

typedef struct
{
  u8 *dest;
  s32 remaining;
  s32 limit;
  s32 length;
  u8 phase;
  u8 flags;
  u8 bits;
  u8 header;
  u8 version;
} LZContext;

static inline u32 ReadHeaderLZ(LZContext *ctx, const u8 *src, u32 size)
{
    u8 h;
    u32 used;
    s32 limit;
    u32 left;
    const u8 *p;
    limit = ctx->limit;
    left = size;
    p = src;
    used = 0;
    goto header_check;
header_loop:
    ctx->header--;
    h = ctx->header;
    if (h <= 3)
      ctx->remaining |= (*p) << ((3 - h) * 8);
    else if (h <= 6)
      ctx->remaining |= (*p) << ((6 - h) * 8);
    p++;
    used++;
    if ((ctx->header == 4) && (ctx->remaining > 0))
      ctx->header = 0;
    left--;
    if (left == 0 && ctx->header != 0)
      return used;
header_check:
    if (ctx->header != 0)
      goto header_loop;
    if ((limit > 0) && (limit < ctx->remaining))
      ctx->remaining = limit;
    return used;
}

s32 CXReadUncompLZ(CXUncompContext *context, const CXStream *stream, u32 size)
{
  LZContext *ctx = (LZContext *) context;
  const u8 *src = (const u8 *) stream;
  if (ctx->header != 0)
  {
    const u8 *p;
    u32 left;
    s32 limit;
    u32 used;
    if (ctx->header == 8)
    {
      u8 b = *src;
      if ((b & 0xf0) != 0x10)
      {
        return -1;
      }
      ctx->version = b & 15;
      if ((ctx->version != 0) && (ctx->version != 1))
      {
        return -1;
      }
    }
    used = ReadHeaderLZ(ctx, src, size);
#if 0
    for (;;)
    {
      u32 h = --ctx->header;
      if (h <= 3)
      {
        ctx->remaining |= (*p) << ((3 - h) * 8);
      }
      else
        if (h <= 6)
      {
        ctx->remaining |= (*p) << ((6 - h) * 8);
      }
      p++;
      used++;
      if ((ctx->header == 4) && (ctx->remaining > 0))
      {
        ctx->header = 0;
      }
      if ((--left) == 0 && ctx->header != 0)
      {
        break;
      }
      header_check:
      if (ctx->header == 0)
      {
        if ((limit > 0) && (limit < ctx->remaining))
        {
          ctx->remaining = limit;
        }
        break;
      }

    }

#endif
    size -= used;
    src += used;
    if (size == 0)
    {
      if (ctx->header == 0)
      {
        return ctx->remaining;
      }
      return -1;
    }
  }
  while (ctx->remaining > 0)
  {
    while (ctx->bits != 0)
    {
      if (size == 0)
      {
        return ctx->remaining;
      }
      if (!(ctx->flags & 0x80))
      {
        u8 c = *src;
        size--;
        *(ctx->dest++) = c;
        src++;
        ctx->remaining--;
      }
      else
      {
        while (ctx->phase != 0)
        {
          u8 n = --ctx->phase;
          if (ctx->version == 0)
          {
            ctx->length = (*(src++)) + 0x30;
            ctx->phase = 0;
          }
          else
          {
            switch (n)
            {
              case 2:
              {
                int b = *(src++);
                int high = b >> 4;
                ctx->length = b;
                if (high == 1)
                {
                  ctx->length = ((b & 15) << 16) + 0x1110;
                }
                else
                  if (high == 0)
                {
                  ctx->phase = 1;
                  ctx->length = ((b & 15) << 8) + 0x110;
                }
                else
                {
                  ctx->phase = 0;
                  ctx->length = b + 0x10;
                }
                break;
              }

              case 1:
                ctx->length += (*(src++)) << 8;
                break;

              case 0:
                ctx->length += *(src++);
                break;

            }

          }
          if ((--size) == 0)
          {
            return ctx->remaining;
          }
        }

        {
          int length;
          int v;
          int remaining;
          int distance;
          v = ctx->length;
          size--;
          remaining = ctx->remaining;
          length = v >> 4;
          ctx->length = length;
          distance = ((*src) | ((v << 8) & 0xf00)) + 1;
          src++;
          ctx->phase = 3;
          if (length > remaining)
          {
            if (ctx->limit == 0)
            {
              return -4;
            }
            ctx->length = remaining;
          }
          while (ctx->length > 0)
          {
            *ctx->dest = *(ctx->dest - distance);
            ctx->dest++;
            ctx->remaining--;
            ctx->length--;
          }

        }
      }
      if (ctx->remaining == 0)
      {
        goto done;
      }
      ctx->flags = (ctx->flags << 1) & 0xfe;
      ctx->bits--;
    }

    if (size == 0)
    {
      return ctx->remaining;
    }
    size--;
    ctx->bits = 8;
    ctx->flags = *(src++);
  }

  done:
  if ((ctx->limit == 0) && (size > 0x20))
  {
    return -3;
  }

  return 0;
}
