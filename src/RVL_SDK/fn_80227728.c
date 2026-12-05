#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#include <string.h>
#pragma force_active on
typedef struct { u16 button; u16 data[19]; u8 type; s8 error; u16 extButton; u16 rest[5]; u8 extra; u8 pad; } Input;
typedef struct { u32 button, pressed, released; u8 pad0c[0x50]; u8 type; s8 error; u8 field5e, field5f; u32 extButton, extPressed, extReleased; u8 rest[0x18]; } Output;
typedef struct { Output out; u8 pad84[0x8a]; u8 index, count; Input input[16]; u8 pad490[0x48]; void (*callback)(int,int); float scale0[3], scale1[3]; u8 pad4f4[0x28]; u8 busy, enabled, changed, flag51f; u8 pad520[2]; u8 flag522, flag523; u8 pad524[4]; } State;
extern State lbl_804F9FC0[];
extern float lbl_805A39F8, lbl_805A3A2C, lbl_805A3A30;
extern u16 lbl_805A3A1C, lbl_805A3A1E, lbl_805A3A20, lbl_805A3A24, lbl_805A3A26, lbl_805A3A28;
extern int fn_80218D68(int);
extern int fn_8021A024(int, int *);
extern void fn_8021A0B0(int, void (*)(void));
extern void fn_80228170(void);
extern void fn_8022558C(State *);
extern void fn_80225760(State *, int, int);
extern void fn_80219E64(int, int, s16 *);
extern void fn_802274B0(State *, Input *);
extern void fn_80225BAC(State *, Input *);
extern void fn_80226D0C(State *, Input *);
static inline void copy_inputs(State *s, Output *out, unsigned int n, Input *last) {
 unsigned int i = n;
 int index;
 Output *p = (Output *)((u8 *)out + n * 0x84);
 index = s->index - n;
 if (index < 0) index += 16;
 p--;
 for (; --i; ) { --p; *(Input *)p = s->input[index]; if (++index >= 16) index = 0; }
 *last = s->input[index];
}
static inline void set_buttons2(u32 *b, u32 now) { u16 old = (u16)b[0]; u32 ch; b[0] = now; ch = b[0] ^ old; b[1] = ch & b[0]; b[2] = ch & old; }
int fn_80227728(int chan, Output *out, unsigned int length) {
 State *s = &lbl_804F9FC0[chan];
 unsigned int n = 0;
 int enabled, result;

 unsigned int count;
 Input last;
 s16 a[3], b[3];
 Input *sample;
 u32 type;
 Output *p;
 Output *end;
 unsigned int i;
 u32 buttons;
 u32 core;
 u32 ext;
 Output *q;
 unsigned int j;
 if (fn_80218D68(chan) != 3) return 0;
 enabled = OSDisableInterrupts();
 if (s->busy) { OSRestoreInterrupts(enabled); return 0; }
 s->busy = 1;
 result = fn_8021A024(chan, 0);
 if (result == -1 && s->callback && s->flag522 && !s->flag523) {
  if (s->callback && !s->flag523) { s->flag523 = 1; s->callback(chan,1); s->flag522 = 0; }
  s->flag51f = 0;
 }
 OSRestoreInterrupts(enabled);
 if (s->enabled) { s->out.error = result; fn_8022558C(s); }
 fn_8021A0B0(chan,fn_80228170);
 if (s->count && out && length) {
  enabled = OSDisableInterrupts();
  count = s->count;
  n = count;
  if (n > length) n = length;
  s->count = 0;
  copy_inputs(s, out, n, &last);
  OSRestoreInterrupts(enabled);
  *(u16 *)&a[0]=lbl_805A3A1C; *(u16 *)&a[1]=lbl_805A3A1E; *(u16 *)&a[2]=lbl_805A3A20;
  *(u16 *)&b[0]=lbl_805A3A24; *(u16 *)&b[1]=lbl_805A3A26; *(u16 *)&b[2]=lbl_805A3A28;
  fn_80219E64(chan,0,a);
  if (a[0]*a[1]*a[2]) {
   s->scale0[0]=lbl_805A39F8/(float)a[0]; s->scale0[1]=lbl_805A39F8/(float)a[1]; s->scale0[2]=lbl_805A39F8/(float)a[2];
  } else { s->scale0[0]=lbl_805A3A2C; s->scale0[1]=lbl_805A3A2C; s->scale0[2]=lbl_805A3A2C; }
  fn_80219E64(chan,1,b);
  if (b[0]*b[1]*b[2]) {
   s->scale1[0]=lbl_805A39F8/(float)b[0]; s->scale1[1]=lbl_805A39F8/(float)b[1]; s->scale1[2]=lbl_805A39F8/(float)b[2];
  } else { s->scale1[0]=lbl_805A3A30; s->scale1[1]=lbl_805A3A30; s->scale1[2]=lbl_805A3A30; }
  {
  buttons=core=ext=0xffff;
  type=0xfd;
  i=n;
  end=out+n;
  p=end-1;
  do {
   --p; sample=i>1?(Input *)p:&last;
   switch (sample->error) {
   case 0:
    type=sample->type;
    if (type==1) { core=sample->button; ext=0; }
    else if (type==2) { ext=sample->extButton; core=0; }
    else { ext=0; core=0; }
   case -2: case -7: buttons=sample->button; break;
   }
  } while (--i);
  if (buttons==0xffff) {
   do { memcpy(out,s,0x84); --n; ++out; } while(n);
  } else {
   if (core==0xffff) core=s->out.button;
   if (ext==0xffff) ext=s->out.extButton;
   set_buttons2(&s->out.button, (buttons&0x9fff)|(core&0x6000));
   if(type==2) set_buttons2(&s->out.extButton, (u16)ext);
   fn_80225760(s,type,count);
   q=end-1;
   j=n;
   do {
    --q; sample=j>1?(Input *)q:&last; s->out.error=sample->error;
    if(s->out.type!=sample->type && (u8)(sample->error+2)<=2) { s->out.type=sample->type; s->changed=1; }
    s->out.field5f=sample->extra;
    switch(sample->error) {
    case 0: fn_802274B0(s,sample);
    case -7: fn_80225BAC(s,sample); fn_80226D0C(s,sample); break;
    default: s->out.field5e=0; break;
    }
    q[1]=s->out;
   } while (--j);
  }
  }
 }
 s->busy=0;
 return n;
}
