#include <types.h>
#include <ec/ec_trace.h>

#include <string.h>
#pragma force_active on

extern "C" int fn_80065C98(ecTrace*);

struct TraceWord {
    u32 value;
};

template <typename T>
static inline T& field(ecTrace* trace, unsigned int offset) {
    return *reinterpret_cast<T*>(reinterpret_cast<u8*>(trace) + offset);
}

extern "C" ecTrace* __ct__7ecTraceFUlUlUlUlUlUlUl(
    ecTrace* __restrict trace, u32 a0, const s32* __restrict a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6) {
    field<s32>(trace, 0x30) = -1;
    field<s32>(trace, 0x34) = -1;
    field<s32>(trace, 0x38) = -1;
    field<s32>(trace, 0x3C) = -1;
    field<s32>(trace, 0x40) = 0;
    field<s16>(trace, 0x08) = (s16)(a0 + 1);
    trace->unk70[0] = (u8)a5;
    fn_80065C98(trace);
    if (a6 != 0) {
        trace->unk0[0x0E] |= 2;
    }
    TraceWord value = *reinterpret_cast<const TraceWord*>(a1);
    field<u32>(trace, 0x44) = a2;
    field<TraceWord>(trace, 0x40) = value;
    field<s16>(trace, 0x48) = static_cast<s16>(a3);
    field<s16>(trace, 0x4A) = static_cast<s16>(a4);
    return trace;
}
