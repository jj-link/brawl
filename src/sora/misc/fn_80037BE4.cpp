#include <gf/gf_file_io_handle.h>
#include <gf/gf_heap_manager.h>
#include <MEM/mem_allocator.h>
#include <types.h>
#pragma force_active on
extern "C" {
void* fn_8003623C(MEMAllocator*, u32);
void fn_8003626C(MEMAllocator*, void*);
extern signed char lbl_804954D8[];
struct Obj {
    MEMAllocator allocator;
    MEMAllocatorFuncs funcs;
    void* cursor;
    void* limit;
    void initialize() {
        funcs.allocFunc = fn_8003623C;
        funcs.freeFunc = fn_8003626C;
        allocator.funcs = &funcs;
        allocator.heapParam1 = 0;
        allocator.heapParam2 = 0;
        limit = 0;
        allocator.heap = 0;
        cursor = 0;
    }
    void reset() {
        limit = 0;
        allocator.heap = 0;
        cursor = 0;
    }
};
extern Obj lbl_804954E0;

struct Self {
    char pad0[0x10]; int a, b, c, d;
    char pad1[0x90 - 0x20]; void* p90; char pad2[4]; void* p98;
    char pad3[0xAC - 0x9C]; gfFileIOHandle h;
    union {
        unsigned flags;
        struct { signed state : 4; unsigned rest : 28; } bits;
    };
};

int fn_80037BE4(Self* s) {
    if (s->bits.state == 0) return 1;
    if (!s->h.isReady()) {
        if (!s->h.isCancelRequested()) {
            s->h.cancelRequest();
        } else if (s->h.isCanceled()) {
            return 1;
        }
        return 0;
    }
    s->bits.state = 0;
    gfHeapManager::free(s->h.getBuffer());
    s->h.release();
    s->a = 0; s->b = 0; s->c = 0; s->d = 0;
    if (lbl_804954D8[0] == 0) {
        lbl_804954E0.funcs.allocFunc = fn_8003623C;
        lbl_804954E0.funcs.freeFunc = fn_8003626C;
        lbl_804954E0.allocator.funcs = &lbl_804954E0.funcs;
        lbl_804954E0.allocator.heapParam1 = 0;
        lbl_804954E0.allocator.heapParam2 = 0;
        lbl_804954E0.limit = 0;
        lbl_804954E0.allocator.heap = 0;
        lbl_804954E0.cursor = 0;
        lbl_804954D8[0] = 1;
    }
    lbl_804954E0.limit = 0;
    lbl_804954E0.allocator.heap = 0;
    lbl_804954E0.cursor = 0;
    if (s->p90) { gfHeapManager::free(s->p90); s->p90 = 0; }
    if (s->p98) { gfHeapManager::free(s->p98); s->p98 = 0; }
    return 1;
}
}
