#include <types.h>
#include <nw4r/ut/ut_algorithm.h>
#include <revolution/GX/GXHardware.h>
#pragma force_active on
extern const f32 lbl_805A32FC, lbl_805A3300, lbl_805A3304, lbl_805A3308;
extern "C" void fn_8019DBBC(u32 arg0, f32* __restrict p) {
    f32 ax, ay, bx, fax, az, by, bz, fay, faz, fbx, fby, fbz;
    ax = p[0];
    s8 count = 0;
    ay = p[1];
    fax = nw4r::ut::Abs(ax);
    az = p[2];
    fay = nw4r::ut::Abs(ay);
    bx = p[4]; by = p[5]; bz = p[6];
    faz = nw4r::ut::Abs(az);
    fbx = nw4r::ut::Abs(bx);
    fby = nw4r::ut::Abs(by);
    fbz = nw4r::ut::Abs(bz);
    if (fax >= lbl_805A32FC || fay >= lbl_805A32FC || faz >= lbl_805A32FC ||
        fbx >= lbl_805A32FC || fby >= lbl_805A32FC || fbz >= lbl_805A32FC) {
        do {
            if (count >= 0x2E) break;
            count++;
            fax *= lbl_805A3300;
            ax *= lbl_805A3300; ay *= lbl_805A3300; az *= lbl_805A3300;
            bx *= lbl_805A3300; by *= lbl_805A3300; bz *= lbl_805A3300;
            fay *= lbl_805A3300; faz *= lbl_805A3300; fbx *= lbl_805A3300;
            fby *= lbl_805A3300; fbz *= lbl_805A3300;
        } while (fax >= lbl_805A32FC || fay >= lbl_805A32FC || faz >= lbl_805A32FC ||
                 fbx >= lbl_805A32FC || fby >= lbl_805A32FC || fbz >= lbl_805A32FC);
    } else if (fax < lbl_805A3300 && fay < lbl_805A3300 && faz < lbl_805A3300 &&
               fbx < lbl_805A3300 && fby < lbl_805A3300 && fbz < lbl_805A3300) {
        do {
            fax *= lbl_805A3304;
            ax *= lbl_805A3304; ay *= lbl_805A3304; az *= lbl_805A3304;
            bx *= lbl_805A3304; by *= lbl_805A3304; bz *= lbl_805A3304;
            fay *= lbl_805A3304; faz *= lbl_805A3304; fbx *= lbl_805A3304;
            fby *= lbl_805A3304; fbz *= lbl_805A3304;
            count--;
        } while (fax < lbl_805A3300 && fay < lbl_805A3300 && faz < lbl_805A3300 &&
                 fbx < lbl_805A3300 && fby < lbl_805A3300 && fbz < lbl_805A3300 &&
                 count > -0x11);
    }
    s8 r9 = count + 0x11;
    f32 scale = lbl_805A3308;
    WGPIPE.uc = 0x61;
    WGPIPE.ui = (((s32)(scale * ax) & 0x7FF) | (((s32)(scale * bx) << 11) & 0x3FF800)) | (((arg0 + 6) << 24) | ((r9 << 22) & 0xC00000));
    WGPIPE.uc = 0x61;
    WGPIPE.ui = (((s32)(scale * ay) & 0x7FF) | (((s32)(scale * by) << 11) & 0x3FF800)) | (((arg0 + 7) << 24) | ((r9 << 20) & 0xC00000));
    WGPIPE.uc = 0x61;
    WGPIPE.ui = (((s32)(scale * az) & 0x7FF) | (((s32)(scale * bz) << 11) & 0x3FF800)) | (((arg0 + 8) << 24) | ((r9 << 18) & 0xC00000));
}
