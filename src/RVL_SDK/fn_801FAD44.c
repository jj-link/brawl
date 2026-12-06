#pragma force_active on
#pragma optimization_level 2
#pragma scheduling 604
typedef signed int s32;

s32 OSDisableInterrupts(void);
void OSRestoreInterrupts(s32);
void fn_801F9688(void);
extern char lbl_805A0904;
extern s32 PausingFlag_805A0908;
#define lbl_805A0904 (*(s32*)&lbl_805A0904)

void fn_801FAD44(void) {
    s32 temp_r31;

    temp_r31 = OSDisableInterrupts();
    lbl_805A0904 = 0;
    if (PausingFlag_805A0908 != 0) {
        PausingFlag_805A0908 = 0;
        fn_801F9688();
    }
    OSRestoreInterrupts(temp_r31);
}
