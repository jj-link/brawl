#include <types.h>
#pragma force_active on
extern "C" void* __memcpy(void*, const void*, unsigned long);
struct Words {
    s32 data[3];
    inline const s32* address() const { return data; }
    inline const s32& at(int index) const { return data[index]; }
};
template<int Offset> struct Prefix { s32 gap[Offset / 4]; };
template<int Offset> struct Layout : Prefix<Offset>, Words {};
template<int Offset> struct Tail { s32 data[3]; };
template<int Offset> struct Prologue : Prefix<Offset>, Tail<Offset> {};
template<int Offset> inline const Words* toWords(const Layout<Offset>* p) { return p; }
template<int Offset> inline const Words& toWords(const Layout<Offset>& p) { return p; }

class Target;
typedef void (Target::*Pmf)();
struct Obj { u8 pad[0x128]; Pmf pmf; };
extern "C" s32 fn_803F0DFC(const Pmf*, const Pmf*);
extern u8 lbl_27_data_14490[];
inline Pmf getPmf(const Pmf* ptr) { return ptr[0]; }
#define COPY(off) { const s32* p = reinterpret_cast<const s32*>(tbl + (off)); const s32* words = (r == 0) ? p : reinterpret_cast<const s32*>(tbl + (off)); s32* dst = reinterpret_cast<s32*>(&self->pmf); const s32 a = *reinterpret_cast<const s32*>(tbl + (off)); const s32 b = words[1]; s32 temp[2]; temp[1] = b; temp[0] = a; __memcpy(dst, temp, sizeof(temp)); dst[2] = words[2]; }
extern "C" void fn_27_9AA74(Obj* self, u32 arg1) {
    u8* tbl = lbl_27_data_14490;
    Pmf* src;
    s32 r;
    if (arg1 == 1) {
        r = fn_803F0DFC(&self->pmf, (Pmf*)(tbl + 0x3C));
        if (r == 0) {
            COPY(0x54)
        }
    } else {
        r = fn_803F0DFC(&self->pmf, (Pmf*)(tbl + 0x48));
        if (r == 0) {
            COPY(0x60)
        }
    }
}
