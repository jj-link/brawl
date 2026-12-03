#include <types.h>
#include <nw4r/snd/snd_AxVoice.h>
#include <revolution/OS/OSInterrupt.h>
#pragma force_active on

namespace nw4r {
namespace snd {
namespace detail {

inline void AxVoiceParamBlock::UpdateDelta() {
    BOOL enabled = OSDisableInterrupts();
    if (!IsAvailable()) {
        OSRestoreInterrupts(enabled);
        return;
    }
    mPrevVeSetting.currentVolume += mVpb->pb.ve.currentDelta * 96;
    mVpb->pb.ve.currentVolume = mPrevVeSetting.currentVolume;
    mVpb->pb.ve.currentDelta = 0;
    mVpb->sync |= AX_PBSYNC_VE;
    OSRestoreInterrupts(enabled);
}

} // namespace detail
} // namespace snd
} // namespace nw4r

typedef struct {
    unsigned char pad00[0x1E];
    u16 vL;
    u16 vR;
    u16 vS;
    u16 vAuxAL;
    u16 vAuxAR;
    u16 vAuxAS;
    u16 vAuxBL;
    u16 vAuxBR;
    u16 vAuxBS;
    u16 vAuxCL;
    u16 vAuxCR;
    u16 vAuxCS;
} VoiceMix;

extern "C" void fn_801BAAC0(void *a0, void *a1, s32 a2);

extern "C" void fn_801B9390(void *arg)
{
    using namespace nw4r::snd::detail;
    AxVoiceParamBlock *block = (AxVoiceParamBlock *)arg;
    VoiceMix *m = (VoiceMix *)block;
    BOOL enabled = OSDisableInterrupts();
    if (!block->IsAvailable()) {
        OSRestoreInterrupts(enabled);
        return;
    }
    block->UpdateDelta();
    u16 tbl[24];
    tbl[0] = m->vL;      tbl[1] = 0;
    tbl[2] = m->vR;      tbl[3] = 0;
    tbl[4] = m->vAuxAL;  tbl[5] = 0;
    tbl[6] = m->vAuxAR;  tbl[7] = 0;
    tbl[8] = m->vAuxBL;  tbl[9] = 0;
    tbl[10] = m->vAuxBR; tbl[11] = 0;
    tbl[12] = m->vAuxCL; tbl[13] = 0;
    tbl[14] = m->vAuxCR; tbl[15] = 0;
    tbl[16] = m->vS;     tbl[17] = 0;
    tbl[18] = m->vAuxAS; tbl[19] = 0;
    tbl[20] = m->vAuxBS; tbl[21] = 0;
    tbl[22] = m->vAuxCS; tbl[23] = 0;
    fn_801BAAC0(m, tbl, 1);
    OSRestoreInterrupts(enabled);
}
