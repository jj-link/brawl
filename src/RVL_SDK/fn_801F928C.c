#include <types.h>
#include <revolution/OS/OSInterrupt.h>
#include <revolution/OS/OSTime.h>
#include <revolution/DVD/dvd.h>
#include <revolution/DVD/dvderror.h>
#pragma force_active on

extern DVDErrorInfo lbl_804E4580;
extern unsigned char lbl_804E4300[];
typedef __typeof__(__DVDLayoutFormat) u32v;
extern u32v lbl_805A0900;
extern u32v lbl_805A0910;
extern int lbl_805A0914;
extern u32v lbl_805A0918;
extern DVDCommandCallback lbl_805A0980;
extern u32 lbl_805A0984;
extern DVDCommandBlock *executing_805A0990;
extern DVDCommandBlock DummyCommandBlock_804E4260;

extern void fn_801F9404(u32);
extern void fn_801F9688(void);
extern void fn_801F99B0(DVDCommandBlock *);
extern void fn_801FEA54(int);
extern void fn_801FCB9C(void *, void (*)(u32));

void fn_801F928C(void)
{
    BOOL enabled;

    if (lbl_805A0984 == 0x28) {
        DVDCommandBlock *block;
        int canceled;

        lbl_805A0918 = 0;
        if (lbl_805A0910) {
            block = executing_805A0990;
            lbl_805A0914 = 0;
            lbl_805A0910 = 0;
            executing_805A0990 = &DummyCommandBlock_804E4260;
            block->state = 10;

            if (block->callback)
                block->callback(-3, block);
            if (lbl_805A0980)
                lbl_805A0980(0, block);

            fn_801F9688();
            canceled = 1;
        } else {
            canceled = 0;
        }

        if (!canceled) {
            executing_805A0990->state = 1;
            fn_801F99B0(executing_805A0990);
        }
    } else {
        fn_801FEA54(0);
        enabled = OSDisableInterrupts();

        if (lbl_805A0900 >= 5)
            lbl_805A0900 = 0;

        lbl_804E4580.info[lbl_805A0900].command = 5;
        lbl_804E4580.info[lbl_805A0900].param1 = 0;
        lbl_804E4580.info[lbl_805A0900].param2 = 0x20;
        lbl_804E4580.info[lbl_805A0900].tick = OSGetTick();
        lbl_805A0900++;

        OSRestoreInterrupts(enabled);
        fn_801FCB9C(lbl_804E4300, fn_801F9404);
    }
}
