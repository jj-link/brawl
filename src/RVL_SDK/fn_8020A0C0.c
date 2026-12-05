#include <types.h>
#include <revolution/DSP/dsp.h>
#include <revolution/DSP/dsp_task.h>

#pragma force_active on
#pragma optimization_level 2

extern int fn_8020981C(void);
extern int fn_8020982C(void);
extern u32 fn_8020983C(void);
extern void fn_80209850(u32);
extern void fn_80209A98(const char*, ...);
extern char lbl_8047BEF0[];

void fn_8020A0C0(DSPTask* task) {
    struct DSPBootMail { u32 word; } mail;

    do {
    } while (!fn_8020982C());

    mail.word = fn_8020983C();
    mail = *(struct DSPBootMail*)&mail;

    fn_80209850(0x80F3A001);
    do {
    } while (fn_8020981C());

    fn_80209850((u32)task->iramMmemAddr);
    do {
    } while (fn_8020981C());

    fn_80209850(0x80F3C002);
    do {
    } while (fn_8020981C());

    fn_80209850((u16)task->iramDspAddr);
    do {
    } while (fn_8020981C());

    fn_80209850(0x80F3A002);
    do {
    } while (fn_8020981C());

    fn_80209850(task->iramMmemLen);
    do {
    } while (fn_8020981C());

    fn_80209850(0x80F3B002);
    do {
    } while (fn_8020981C());

    fn_80209850(0);
    do {
    } while (fn_8020981C());

    fn_80209850(0x80F3D001);
    do {
    } while (fn_8020981C());

    fn_80209850(task->startVector);
    do {
    } while (fn_8020981C());

    fn_80209A98("DSP is booting task: 0x%08X\n", task);
    fn_80209A98("__DSP_boot_task()  : IRAM MMEM ADDR: 0x%08X\n", task->iramMmemAddr);
    fn_80209A98("__DSP_boot_task()  : IRAM DSP ADDR : 0x%08X\n", task->iramDspAddr);
    fn_80209A98("__DSP_boot_task()  : IRAM LENGTH   : 0x%08X\n", task->iramMmemLen);
    fn_80209A98("__DSP_boot_task()  : DRAM MMEM ADDR: 0x%08X\n", task->dramMmemLen);
    fn_80209A98("__DSP_boot_task()  : Start Vector  : 0x%08X\n"
                "\0\0\0\0__DSP_add_task() : Added task    : 0x%08X\n\0\0\0\0\0", task->startVector);
}
