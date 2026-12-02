#include <mu/menu.h>
#include <mu/mu_msg.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#pragma force_active on

struct Sub {
    unsigned char active : 1;
    unsigned char pad[3];
    int value;
};
struct Rec {
    Sub sub[3];
};
struct Ent {
    unsigned long msg;
    unsigned long index;
    unsigned char fb8;
    unsigned char fb9;
    unsigned char fba;
    unsigned char unused : 1;
    unsigned char mode : 1;
    int pad;
};
struct EntSlot {
    Ent e[64];
    unsigned char count;
};
struct Menu {
    char pad0[0x44];
    MuObject* f44;
    char pad48[0x13C];
    MuObject* f184;
    char pad188[0x8];
    MuObject* f190;
    MuObject* f194;
    void* f198;
    char pad19C[0x3B0 - 0x19C];
    Rec recs[2][64];
    EntSlot slots[2];
    int pad17B8;
    int f17BC;
    MuMsg* f17C0;
};
struct VMdl {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(void*); virtual void v14(); virtual void v15();
};
extern "C" {
int sprintf(char*, const char*, ...);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
void* getMsgData__5MuMsgFUlPPv(MuMsg*, unsigned long, void**);
void fn_800B92D8(MuMsg*, unsigned long, char*, unsigned long);
unsigned long fn_9_22D8(void*, char*, int, unsigned int, int, int);
extern char lbl_9_data_178[];
extern char lbl_9_data_184[];
extern float lbl_9_rodata_94;
}
static inline float frameOf(int v) {
    if (v == 3) return lbl_9_rodata_94;
    return (float)(v + 1);
}
static inline void setVis(MuObject* o, int v) {
    float f;
    if (v == 3) f = lbl_9_rodata_94;
    else f = (float)(v + 1);
    o->setFrameVisible(f);
}
extern "C" void fn_9_1F94(Menu* self, int idx, int slot)
{
    unsigned long sz;
    char sp10[0x10];
    char spA0[0x80];
    char sp20[0x80];

    Ent* ent;
    int var30;
    int n;
    int slotOffset;
    VMdl* mdl = (VMdl*)self->f198;
    MuObject* obj = self->f184;
    mdl->v13(obj->m_sceneModel);
    sprintf(sp10, lbl_9_data_178, idx + 1);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(mdl, obj->m_sceneModel, sp10);

    slotOffset = slot * 0x404;
    ent = ((Ent*)((char*)self + slotOffset + 0xFB0)) + idx;
    n = sprintf(spA0, lbl_9_data_184, idx + 1);
    memcpy(spA0 + n, getMsgData__5MuMsgFUlPPv(self->f17C0, ent->msg, (void**)&sz), sz);
    sz += n;
    fn_800B92D8(self->f17C0, 0, spA0, sz);
    self->f17C0->printIndex(3, ent->index, 0);

    var30 = 3;
    Sub* e = self->recs[slot][idx].sub;
    if (e[0].active == 1) var30 = 0;
    if (e[1].active == 1) var30 = 1;
    if (e[2].active == 1) var30 = 2;
    if (var30 == 3) var30 = 3;

    int var5;
    int var6;
    if (var30 != 3) {
        var6 = self->recs[slot][idx].sub[var30].value;
        var5 = self->recs[slot][idx].sub[var30].active != 0;
    } else {
        var6 = 0;
        var5 = 0;
    }

    unsigned long n2 = fn_9_22D8(self, sp20, var5, var6, slot, ent->mode != 0);
    fn_800B92D8(self->f17C0, 1, sp20, n2);

    float f1 = frameOf(var30);
    self->f190->setFrameVisible(f1);

    unsigned char fb8 = ent->fb8;
    int var28;
    float f2;
    if (fb8 != 0x28) {
        var28 = muMenu::exchangeMuSelchkind2MuStockchkind(fb8);
        f2 = (float)(muMenu::exchangeGmCharacterKind2Something(var28) * 10 + 1);
    } else {
        var28 = 0x3D;
        f2 = lbl_9_rodata_94;
    }
    self->f44->setFrameTex(f2);

    if (self->f17BC == 0) {
        if (var28 != 0x3D) {
            const char* name = muMenu::exchangeMuStockchkind2MuCharName(var28);
            self->f17C0->printf(2, name);
        } else {
            self->f17C0->printIndex(2, 2, 0);
        }
    } else {
        unsigned char fba = ent->fba;
        float f3;
        if (fba != 0x28) {
            int t = muMenu::exchangeMuSelchkind2MuStockchkind(fba);
            f3 = (float)(muMenu::exchangeGmCharacterKind2Something(t) * 10 + 1);
        } else {
            f3 = lbl_9_rodata_94;
        }
        self->f194->setFrameTex(f3);
    }

    int var4 = 0;
    if (idx > 0) var4 |= 1;
    if (idx < ((EntSlot*)((char*)self->slots + slotOffset))->count - 1) var4 |= 2;
    self->f44->setFrameVisible((float)var4);
}
