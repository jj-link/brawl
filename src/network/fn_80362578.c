#pragma force_active on
#include <string.h>
typedef struct Buffer
{
  char *data;
  int length;
  int capacity;
  int changed;
} Buffer;
extern char lbl_8048E898[];
extern char lbl_8059F5A8[7];
extern void *fn_8035DFE8(int);
extern char *fn_8035DFF8(char *, int);
extern void fn_8035E00C(void *);
inline static int reserve(Buffer *self, int capacity)
{
  char *data = fn_8035DFF8(self->data, capacity);
  if (data == 0)
    return 0;
  if (data != self->data)
    self->data = data;
  self->capacity = capacity;
  return 1;
}

inline static int append(Buffer *self, const char *str)
{
  const char *text = (0, str);
  int length = strlen(text);
  if (length == 0)
    return 1;
  while ((self->capacity - self->length) <= length)
  {
    if (!reserve(self, self->capacity + 0x400))
      return 0;
  }

  strcpy(self->data + self->length, text);
  self->length += length;
  return 1;
}

inline static int append_char(Buffer *self, char c)
{
  if (self->length >= self->capacity)
  {
    if (!reserve(self, self->capacity + 0x400))
      return 0;
  }
  self->data[self->length] = c;
  self->length++;
  return 1;
}

static inline int append_address(Buffer *self, const char *str)
{
  unsigned long base = (unsigned long)str;
  const char *text = (const char *)base;
  int length = strlen(text);
  if (length == 0)
    return 1;
  while (self->capacity - self->length <= length)
  {
    if (!reserve(self, self->capacity + 0x400))
      return 0;
  }

  strcpy(self->data + self->length, text);
  self->length += length;
  return 1;
}

static inline int append_address_failed(Buffer *self, const char *str)
{
  return !append_address(self, str);
}

inline int inline_fn(Buffer *arg0, const char *arg1)
{
  return !append(arg0, arg1);
}

inline int inline_fn2(Buffer *arg0, const char *arg1)
{
  return append_address(arg0, arg1);
}

Buffer *fn_80362578(char **args, int count)
{
  char *base = (0, lbl_8048E898);
  char **p;
  char *prefix;
  char *arg_prefix;
  int k;
  int j;
  int i;
  int capacity = 0x400;
  long length = 0;
  Buffer *self = fn_8035DFE8(0x10);
  if (!self)
  {
    return 0;
  }
  p = (char **) (lbl_8048E898 + 0xc8);
  for (k = 0; k < 4; p++, k++)
  {
    length += strlen(lbl_8059F5A8) + 1;
    length += strlen(*p);
  }

  for (j = 0; j < count; j++)
  {
    length += strlen(lbl_8059F5A8) + 1;
    length += strlen(args[j]);
  }

  while (capacity < length)
  {
    capacity += 0x400;
  }

  self->data = fn_8035DFE8(capacity);
  if (!self->data)
  {
    return 0;
  }
  self->capacity = capacity;
  self->length = 0;
  self->data[0] = 0;
  self->changed = 0;
  if (!inline_fn2(self, (const char *)(base + 0xd8)))
  {
    fn_8035E00C(self->data);
    fn_8035E00C(self);
    return 0;
  }
  for (i = 0; i < 4; i++)
  {
    if (!append_char(self, ' ') || (prefix = (0, lbl_8059F5A8), 0) || inline_fn(self, prefix) || inline_fn(self, ((char **) (base + 0xc8))[i]))
    {
      fn_8035E00C(self->data);
      fn_8035E00C(self);
      return 0;
    }
  }

  for (j = 0; j < count; j++)
  {
    if (!append_char(self, ' ') || (arg_prefix = (0, lbl_8059F5A8), 0) || inline_fn(self, arg_prefix) || inline_fn(self, args[j]))
    {
      fn_8035E00C(self->data);
      fn_8035E00C(self);
      return 0;
    }
  }

  if ((!append_char(self, '>')) || append_address_failed(self, (const char *)(base + 0x118)))
  {
    fn_8035E00C(self->data);
    fn_8035E00C(self);
    return 0;
  }
  return self;
}
