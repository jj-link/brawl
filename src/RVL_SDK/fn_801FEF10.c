typedef unsigned char bool;
typedef struct OSModuleHeader OSModuleHeader;
#include <revolution/AI.h>
#include <revolution/DSP.h>
#include <revolution/OS.h>

extern void* lbl_805A0A10;
extern void* lbl_805A0A14;

extern AIDMACallback __AID_Callback;
extern s64 bound_32KHz;
extern s64 bound_48KHz;
extern s64 min_wait;
extern s64 max_wait;
extern s64 buffer;
extern BOOL __AID_Active;
extern BOOL __AI_init_flag;

static AIDMACallback AIRegisterDMACallback(AIDMACallback callback);
static void AIInitDMA(void* buffer, u32 length);
static void AIStartDMA(void);
static u32 AIGetDMABytesLeft(void);
static void AISetDSPSampleRate(u32 rate);
static u32 AIGetDSPSampleRate(void);
static void AIInit(void* stack);
static void __AIDHandler(s16 intr, OSContext* ctx);
static void __AI_SRC_INIT(void);
static void sdkAiVersionScope(void);
void fn_801FEF10(AIDMACallback callback);

#define __AICallbackStackSwitch fn_801FEF10
#define __OldStack lbl_805A0A10
#define __CallbackStack lbl_805A0A14
#define static extern
#define OSRegisterVersion(version) ((void)0)
#define AIRegisterDMACallback(param) \
    sdkVersionScopeEnd(param); } \
    AIDMACallback AIRegisterDMACallback(param)

void sdkAiVersionScope(void)
{
#include "../src/revolution/AI/ai.c"
#pragma force_active on

#undef AIRegisterDMACallback
#undef OSRegisterVersion
#undef static
#undef __CallbackStack
#undef __OldStack
#undef __AICallbackStackSwitch
