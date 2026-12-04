#include <nw4r/g3d/g3d_resfile.h>
#include <nw4r/g3d/g3d_resmat.h>
#include <types.h>
#pragma force_active on

using namespace nw4r::g3d;

typedef ResCommon<char> ResMatPart;

extern "C" int fn_801923F0(ResMatPart, ResFile, ResTexObj, ResMatPart);

extern "C" s32 fn_80191FB8(ResMat* material, ResFile file) {
    u32 count;
    s32 offset;
    u32 i;
    s32 hits;

    hits = 0;
    count = *reinterpret_cast<u32*>(reinterpret_cast<char*>(material->ptr()) + 0x2c);
    i = 0;
    offset = 0;
    for (; i < count; i++) {
        char* data = reinterpret_cast<char*>(material->ptr());
        s32 relative = *reinterpret_cast<s32*>(data + 0x30);
        char* base;
        if (relative != 0) {
            base = data + relative;
        } else {
            base = 0;
        }
        ResMatPart entry = ResMatPart(base + offset);
        ResMatPart palette = ResMatPart(data + 0x140);
        if (fn_801923F0(entry, ResFile(file.ptr()), ResTexObj(reinterpret_cast<char*>(material->ptr()) + 0x3c), palette) != 0) {
            hits++;
        }
        offset += 0x34;
    }
    return hits == static_cast<s32>(count);
}
