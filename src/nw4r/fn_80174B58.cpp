#define GXSetTevIndirect fn_801F3750
#include <revolution/GX.h>
#pragma force_active on
#undef GXSetTevIndirect

extern "C" {
void fn_801F55EC(unsigned int);
void fn_801F3F5C(int, int, int, int, int);
void fn_801F3AFC(int);
void fn_801F3C30(int, int, int, int, int);
void fn_801F3C70(int, int, int, int, int);
void fn_801F3CB0(int, int, int, int, int, int);
void fn_801F3D08(int, int, int, int, int, int);
void fn_801F3E80(int, unsigned int);
void fn_801F3ED0(int, unsigned int);
void fn_801F3F20(int, int, int);
void fn_801F3A10(int, int, int);
void fn_801F390C(int, int, int);
void fn_801F37B8(int, void*, signed char);

void fn_801F1394(int);

extern float lbl_805A2F64;
extern float lbl_805A2F68;

struct MaterialStage {
    unsigned short flags;
    unsigned char mode[3];
    unsigned char stages;
    unsigned char unused;
    unsigned char indirectStage;
};

struct FogState {
    unsigned char padding[0x6c];
    GXFogType type;
    float start;
    float end;
    float nearZ;
    float farZ;
    GXColor color;
};

void fn_80174B58(unsigned char* a, const MaterialStage* material, const FogState* fog)
{
    unsigned char* c = (unsigned char*)fog;
    unsigned char* b = (unsigned char*)material;
        unsigned char stage;
    unsigned char* p;
    unsigned char* q;
    unsigned char* t;
    int i;

    fn_801F55EC((*(unsigned short*)b >> 3) & 1);
    GXSetNumTevStages(b[5]);
    fn_801F3F5C(0, 0, 1, 2, 3);

    p = b;
    q = b;
    i = 0;
    while (i < b[5]) {
        fn_801F3AFC(i);
        fn_801F3C30(i, p[8], p[9], p[10], p[11]);
        fn_801F3C70(i, p[44], p[45], p[46], p[47]);
        fn_801F3CB0(i, q[24], q[25], q[26], q[27], q[28]);
        fn_801F3D08(i, q[24], q[25], q[26], q[27], q[28]);
        t = b + i;
        fn_801F3E80(i, t[80]);
        fn_801F3ED0(i, t[84]);
        fn_801F3F20(i, 0, 0);

        if (i == 0) {
            if (*(int*)(a + 0xb0) < 0) {
                GXSetTevOrder((GXTevStageID)i, GX_TEXCOORD_NULL,
                              GX_TEXMAP_NULL, GX_COLOR0A0);
            } else {
                GXSetTevOrder((GXTevStageID)i, GX_TEXCOORD0,
                              GX_TEXMAP0, GX_COLOR0A0);
            }
        } else {
            int v = *(int*)(a + 0xb4);
            if (v < 0) {
                GXSetTevOrder((GXTevStageID)i, GX_TEXCOORD_NULL,
                              GX_TEXMAP_NULL, GX_COLOR0A0);
            } else {
                GXSetTevOrder((GXTevStageID)i, (GXTexCoordID)v,
                              (GXTexMapID)v, GX_COLOR0A0);
            }
        }

        p += 4;
        q += 5;
        i++;
    }

    if (*(unsigned short*)b & 0x40) {
        GXSetNumIndStages(1);
        int v = *(int*)(a + 0xb8);
        fn_801F3A10(0, v, v);
        fn_801F390C(0, 0, 0);
        fn_801F37B8(1, b + 0x84, *(signed char*)(b + 0x9c));
        fn_801F3750((GXTevStageID)material->indirectStage, GX_INDTEXSTAGE0, GX_ITF_8, GX_ITB_STU,
                     GX_ITM_0, GX_ITW_OFF, GX_ITW_OFF, 0, 0, GX_ITBA_OFF);
    } else {
        GXSetNumIndStages(0);
    }

    GXSetZCompLoc((*(unsigned short*)b >> 2) & 1);
    GXSetCullMode(GX_CULL_NONE);
    fn_801F1394(0);
    GXSetBlendMode((GXBlendMode)b[0x58], (GXBlendFactor)b[0x59],
                   (GXBlendFactor)b[0x5a], (GXLogicOp)b[0x5b]);

    unsigned short flags = *(unsigned short*)b;
    GXSetZMode(flags & 1, (GXCompare)b[0x64], (flags >> 1) & 1);

    if (*(unsigned short*)b & 0x1000) {
        unsigned char cr = c[0x80];
        unsigned char cg = c[0x81];
        unsigned char cb = c[0x82];
        unsigned char ca = c[0x83];
        GXColor color;
        color.r = cr;
        color.g = cg;
        color.b = cb;
        color.a = ca;
        GXFogType type = (GXFogType)*(int*)(c + 0x6c);
        float s = *(float*)(c + 0x70);
        float e = *(float*)(c + 0x74);
        float n = *(float*)(c + 0x78);
        float f = *(float*)(c + 0x7c);
        GXSetFog(type, color, s, e, n, f);
    } else {
        GXColor color = {0, 0, 0, 0};
        GXSetFog(GX_FOG_NONE, color, lbl_805A2F64, lbl_805A2F68,
                 lbl_805A2F64, lbl_805A2F68);
    }
}
}
