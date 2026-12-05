#include <gf/gf_pad_system.h>
#include <nw4r/ut/ut_algorithm.h>
#include <revolution/OS/OSInterrupt.h>
#pragma force_active on
extern "C" void fn_80028A08(gfPadStatus*, gfPadStatus*);
extern "C" void fn_80029EF4(gfPadStatus*, gfPadStatus*);
extern "C" void fn_802162A4(int, int);
extern "C" void fn_8021A558(int, int);

void gfPadSystem::updateSystem() {
    struct PadFlags { unsigned char a:5, b:1, c:1, d:1; };
    ((PadFlags*)&_0x34)->c = ((PadFlags*)&_0x34)->b;
    ((PadFlags*)&_0x34)->b = 0;
    int i3;
    gfPadStatus* dst;
    gfPadSystem* p;
    gfPadStatus* src;
    gfPadStatus* menu;
    gfPadStatus* debug;
    BOOL enabled;
    unsigned int i;
    enabled = OSDisableInterrupts();
    src = m_systemPads;
    dst = m_debugGcnPads;
    for (i = 0; i < 8; i++, src++, dst++) fn_80028A08(dst, src);
    OSRestoreInterrupts(enabled);
    menu = m_menuGcnPads;
    debug = m_debugGcnPads;
    for (unsigned int j = 0; j < 8; ++j, ++menu, ++debug) fn_80029EF4(debug, menu);
    _0xb48 = nw4r::ut::Min<u8>(100, nw4r::ut::Max<u8>(1, _0xb48));
    _0xb49 = nw4r::ut::Min<u8>(7, nw4r::ut::Max<u8>(1, _0xb49));
    gfPadStatus* status;
    u8* counts;
    u8* count;
    u8 delay;
    int n;
    int current;
    int bit;
    int i2;
    u8 mask;
    int index;
    status = m_debugGcnPads;
    counts = (u8*)_0x944 + 4;
    for (i2 = 0; i2 < 8; i2++) {
        mask = (1 << _0xb49) - 1;
        for (index = 0; index < 32; index++) {
            bit = 1 << index;
            if (status->m_buttonsCurrentFrame2.bits & bit) {
                counts[index]++;
                count = counts + index;
            } else {
                counts[index] = 0;
                count = counts + index;
            }
            if (*count >= (delay = _0xb48)) {
                n = *count - delay;
                if ((mask & n) == mask) status->m_buttonsPressedThisFrame2.bits |= bit;
                if (n >= 128) *count -= 128;
            }
        }
        status++;
        counts += 0x20;
    }
    merge(m_debugGcnPads, 8, (u16)~m_sysExcludedPadMask, &m_sysPadMerged);
    merge(m_debugGcnPads, 8, m_debugPadMask, &m_debugPadMerged);
    merge(m_menuGcnPads, 8, 0xff, &m_menuPadMerged);
    p = this;
    for (i3 = 0; i3 < 8; i3++, p = (gfPadSystem*)((char*)p + 2)) {
        if (p->m_padMotorMasks[0] != 0 && p->m_padMotorMasks[0] != 0xffff) {
            if (--p->m_padMotorMasks[0] == 0 && ((_0x35 >> 6) & 1)) {
                if (i3 < 4) fn_802162A4(i3, 0);
                else fn_8021A558(i3 - 4, 0);
                p->m_padMotorMasks[0] = 0;
            }
        }
    }
    m_unkCounter = 0;
}
