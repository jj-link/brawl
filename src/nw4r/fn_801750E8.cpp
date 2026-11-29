#include <types.h>
#include <revolution/GX.h>
#pragma force_active on

extern "C" {
int fn_801755C0(u8* a, u8* b, u8* c, int d);
int fn_8017592C(u8* a, u8* b, u8* c, int d, int e);
void fn_801EF8CC(int attr, int* out);
void fn_801EFF28(int a, int b, int* c, int* d, s8* e);
}

extern float lbl_805A2F64;

struct AlphaData {
    u16 flags;
    u8 b2;
    u8 b3;
    u8 b4;
};

struct VtxFmt {
    int desc;
    int cnt;
    int type;
};

extern "C" void fn_801750E8(u8* self, u8* obj, const AlphaData* data, int arg3, int arg4) {
    VtxFmt f9;
    VtxFmt f10;
    VtxFmt f13;
    s8 shift;
    int changed;
    int flag2;
    int draw;
    int ret;

    if (arg4 != 0 || *(int*)(self + 0xA4) != obj[0x97] || *(int*)(self + 0xA4) != obj[0x97]) {
        *(int*)(self + 0xA4) = obj[0x97];
        *(int*)(self + 0xA8) = obj[0x97];
        GXSetAlphaCompare((GXCompare)data->b2, obj[0x97], (GXAlphaOp)data->b4,
                          (GXCompare)data->b3, obj[0x98]);
        changed = 1;
    } else {
        changed = 0;
    }

    ret = fn_801755C0(self, obj, (u8*)data, arg4);
    flag2 = changed || ret;
    ret = fn_8017592C(self, obj, (u8*)data, arg3, arg4);
    draw = flag2 && (ret == 0);

    if (!(!(data->flags & 8) && (*(u8**)(*(u8**)(*(u8**)(*(u8**)(obj + 0xC8) + 0x20) + 0xBC) + 0x20))[0x5064] != 0)) return;
    {
        fn_801EF8CC(9, &f9.desc);
        fn_801EF8CC(0xA, &f10.desc);
        fn_801EF8CC(0xD, &f13.desc);
        fn_801EFF28(0, 9, &f9.cnt, &f9.type, &shift);
        fn_801EFF28(0, 0xA, &f10.cnt, &f10.type, &shift);
        fn_801EFF28(0, 0xD, &f13.cnt, &f13.type, &shift);
        if (draw) {
            GXBegin((GXPrimitive)0x98, (GXVtxFmt)0, 8);
            for (int i = 0; i < 8; i++) {
                if (f9.desc != 0) {
                    switch (f9.desc) {
                    case 1:
                        switch (f9.cnt) {
                        case 1:
                            switch (f9.type) {
                            case 0:
                                GXPosition3u8(0, 0, 0);
                                break;
                            case 1:
                                GXPosition3s8(0, 0, 0);
                                break;
                            case 2:
                                GXPosition3u16(0, 0, 0);
                                break;
                            case 3:
                                GXPosition3s16(0, 0, 0);
                                break;
                            case 4:
                                WGPIPE.f = lbl_805A2F64;
                                WGPIPE.f = lbl_805A2F64;
                                WGPIPE.f = lbl_805A2F64;
                                break;
                            }
                            break;
                        case 0:
                            switch (f9.type) {
                            case 0:
                                GXPosition2u8(0, 0);
                                break;
                            case 1:
                                GXPosition2s8(0, 0);
                                break;
                            case 2:
                                GXPosition2u16(0, 0);
                                break;
                            case 3:
                                GXPosition2s16(0, 0);
                                break;
                            case 4:
                                WGPIPE.f = lbl_805A2F64;
                                WGPIPE.f = lbl_805A2F64;
                                break;
                            }
                            break;
                        }
                        break;
                    case 2:
                        GXCmd1u8(0);
                        break;
                    case 3:
                        GXCmd1u16(0);
                        break;
                    }
                }

                if (f10.desc != 0) {
                    switch (f10.desc) {
                    case 1:
                        switch (f10.cnt) {
                        case 0:
                            switch (f10.type) {
                            case 1:
                                GXNormal3s8(0, 0, 0);
                                break;
                            case 3:
                                GXNormal3s16(0, 0, 0);
                                break;
                            case 4:
                                WGPIPE.f = lbl_805A2F64;
                                WGPIPE.f = lbl_805A2F64;
                                WGPIPE.f = lbl_805A2F64;
                                break;
                            }
                            break;
                        }
                        break;
                    case 2:
                        GXCmd1u8(0);
                        break;
                    case 3:
                        GXCmd1u16(0);
                        break;
                    }
                }

                if (f13.desc != 0) {
                    switch (f13.desc) {
                    case 1:
                        switch (f13.cnt) {
                        case 1:
                            switch (f13.type) {
                            case 0:
                                GXTexCoord2u8(0, 0);
                                break;
                            case 1:
                                GXTexCoord2s8(0, 0);
                                break;
                            case 2:
                                GXTexCoord2u16(0, 0);
                                break;
                            case 3:
                                GXTexCoord2s16(0, 0);
                                break;
                            case 4:
                                WGPIPE.f = lbl_805A2F64;
                                WGPIPE.f = lbl_805A2F64;
                                break;
                            }
                            break;
                        case 0:
                            switch (f13.type) {
                            case 0:
                                GXTexCoord1u8(0);
                                break;
                            case 1:
                                GXTexCoord1s8(0);
                                break;
                            case 2:
                                GXTexCoord1u16(0);
                                break;
                            case 3:
                                GXTexCoord1s16(0);
                                break;
                            case 4:
                                WGPIPE.f = lbl_805A2F64;
                                break;
                            }
                            break;
                        }
                        break;
                    case 2:
                        GXCmd1u8(0);
                        break;
                    case 3:
                        GXCmd1u16(0);
                        break;
                    }
                }
            }
        }
    }
}
