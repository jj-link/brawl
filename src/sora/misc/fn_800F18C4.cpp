#include <types.h>
#include <revolution/OS/OSTime.h>
#include <sr/sr_common.h>
#pragma force_active on

extern "C" {
void* fn_800F19B0(void*);
void fn_800F1AB0(void*, int, int*, int*, int, void*, int, Heaps::HeapType, Heaps::HeapType, Heaps::HeapType, u8);
int fn_80153610(void*, void*, s64, Heaps::HeapType, u8, void*);
extern const unsigned char lbl_805A25B8[4];
}

enum CaptureMode {
    CaptureModeDefault = 0,
    CaptureModeUnspecified = 0xFF
};

struct InputData { CaptureMode kind; };
struct Capture {
    u8 padding[0x9C];
    u32 stream[2];
    void* setting;
    u8 paddingA8[0x38];
};
extern "C" void* fn_800F18C4(int* a, int* b, int c, void* d, int e, int* f, void* g, Heaps::HeapType h, Heaps::HeapType i, Heaps::HeapType j) {
    Capture* p = (Capture*)operator new(sizeof(Capture), h);
    if (p)
        p = (Capture*)fn_800F19B0(p);
    Heaps::HeapType t = j;
    if (j == Heaps::Invalid)
        t = i;
    fn_80153610(p->stream, f, OSGetTime(), t, 0, 0);
    p->setting = g;
    CaptureMode index = static_cast<CaptureMode>(static_cast<CaptureMode>(*f));
    fn_800F1AB0(p, lbl_805A25B8[index], a, b, c, d, e, h, i, j, 0);
    return p;
}
