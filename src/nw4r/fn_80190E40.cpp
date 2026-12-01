#pragma force_active on
#include <nw4r/g3d/g3d_rescommon.h>

struct S { int flags; char data[0x60]; };
struct Source { S* ptr; };
typedef nw4r::g3d::ResCommon<S> Res;
extern "C" void fn_8019DFAC(void*, void*, int);
inline S* copy(S* dst, S* src, int v) {
    dst->flags = v;
    if (v != 0) {
        if (!(v & 0xFC)) {
            fn_8019DFAC(dst->data, src->data, 0x20);
        } else if (!(v & 0xE0)) {
            fn_8019DFAC(dst->data, src->data, 0x40);
        } else {
            fn_8019DFAC(dst->data, src->data, 0x60);
        }
    }
    return dst;
}
extern "C" S* fn_80190E40(Source arg0, S* arg1) {
    S* src = arg0.ptr;
    return copy(arg1, src, src->flags);
}