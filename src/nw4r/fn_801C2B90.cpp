#pragma force_active on

extern "C" unsigned char* fn_801D6E1C(void*);
extern "C" unsigned int OSDisableInterrupts(void);
extern "C" void OSRestoreInterrupts(unsigned int status);
extern "C" void OSCancelAlarm(void*);

extern "C" void fn_801C2B90(void* arg0) {
    unsigned int status = OSDisableInterrupts();
    arg0 = fn_801D6E1C(arg0);
    unsigned char* p = (unsigned char*)arg0;

    if (p[8] != 0) {
        OSCancelAlarm(p + 0x40);
        p[6] = 0;
        p[7] = 0;
    }

    p[8] = 0;
    OSRestoreInterrupts(status);
}
