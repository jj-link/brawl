
#include <stdio.h>
#pragma force_active on
extern int fn_8020DB1C(void);
extern int fn_80214E80(const char *, int, void (*)(void), int);
extern void fn_8020DC68(void);
extern char lbl_8047C2C0[];
extern char lbl_804ED080[];
extern int lbl_805A0BB0;
extern int lbl_805A0BB4;
int fn_8020DB70(int arg0, const char *format, ...)
{
  unsigned char new_var;
  va_list args;
  new_var = 0;
  if (fn_8020DB1C() == new_var)
  {
    return 0;
  }
  va_start(args, format);
  vsnprintf(lbl_804ED080, 0x100, format, args);
  va_end(args);
  lbl_805A0BB0 = arg0;
  lbl_805A0BB4 = 1;
  {
    int status = fn_80214E80(lbl_8047C2C0, 3, fn_8020DC68, new_var);
    if (status == 0 && ((const unsigned char){0} == 0)) return 1;
    return 0;
  }

}
