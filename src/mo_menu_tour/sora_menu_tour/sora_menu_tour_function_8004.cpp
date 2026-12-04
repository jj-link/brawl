#include <types.h>
#include <mu/menu.h>
#include <mu/mu_msg.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <stdio.h>
#include <string.h>

#pragma force_active on
#pragma opt_propagation off

struct Self {
    char pad0[0xF8];
    MuMsg* msg;
    char pad1[0x64C - 0xFC];
    MuObject* m64C;
    char pad2[0x65C - 0x650];
    MuObject* arr65C[32];
    MuObject* arr6DC[32];
    MuObject* arr75C[32];
    char pad3[0x938 - 0x7DC];
    nw4r::g3d::ScnMdlSimple* m938;
    char pad4[0xA08 - 0x93C];
    int mA08;
    char pad5[0xA30 - 0xA0C];
    unsigned int mA30;
    char pad6[0xA40 - 0xA34];
    unsigned int mA40;
    int mA44;
    unsigned char mA48;
    char pad7[0xB1C - 0xA49];
    unsigned char mB1C;
};

extern "C" {
const char* getMsgData__5MuMsgFUlPPv(MuMsg* self, u32 index, u32* size);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(nw4r::g3d::ScnMdlSimple* self, void* model, char* name);
u8 getCharColor__6muMenuFiii(int kind, int costume);
void fn_800B7224(MuObject* object, u32 material, const char* texture, void* resources);
void fn_800B92D8(MuMsg* msg, u32 index, char* buf, u32 len);
void fn_3_8328(void* self, int kind, unsigned char col);
extern char lbl_3_data_110[];
extern const float lbl_3_rodata_8324;
extern const float lbl_3_rodata_8330;
extern const double lbl_3_rodata_8228;
extern const double lbl_3_rodata_8328;
}

extern "C" void fn_3_8004(Self* self)
{
    char sp10[8];
    char sp18[0x40];
    char sp58[0x100];
    unsigned long size;
    unsigned long s1;
    MuObject* obj2;
    MuObject* obj3;
    unsigned int a48;
    unsigned int var;
    unsigned long pos;
    char* base;

    base = lbl_3_data_110;
    self->m938->RemoveAnmObj((nw4r::g3d::ScnMdlSimple::AnmObjType)(u32)self->m64C->m_scnMdl);
    if (self->mA40 < self->mA30) {
        sprintf(sp10, base + 0x608, self->mA40 * 2);
    } else {
        sprintf(sp10, base + 0x608, (self->mA40 - self->mA30) * 2 + 1);
    }
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(self->m938, self->m64C->m_scnMdl, sp10);

    if (self->mA44 == 0x29) {
        self->arr65C[self->mA08]->setFrameMatCol(lbl_3_rodata_8330);
        self->mB1C = 0;
    } else {
        unsigned long color = getCharColor__6muMenuFiii(self->mA44, self->mA48);
        self->arr65C[self->mA08]->setFrameMatCol((float)color);
        self->mB1C = 1;
    }

    obj2 = self->arr6DC[self->mA08];
    if (self->mA44 >= 0x28) {
        obj2->setFrameTex(lbl_3_rodata_8324);
    } else {
        int t = muMenu::exchangeMuSelchkind2MuStockchkind(self->mA44);
        float ft;
        unsigned int u;
        t = muMenu::exchangeGmCharacterKind2Something(t);
        ft = (float)(t * 10 + 1);
        u = (unsigned int)ft;
        obj2->setFrameTex((float)u);
    }

    a48 = self->mA48;
    obj3 = self->arr75C[self->mA08];
    if (self->mA44 >= 0x28) {
        var = 0;
        a48 = 0;
    } else {
        int t = muMenu::exchangeMuSelchkind2MuStockchkind(self->mA44);
        t = muMenu::exchangeGmCharacterKind2Something(t);
        var = (unsigned int)(float)(t * 10 + 1);
    }
    sprintf(sp18, base + 0x674, var + a48);
    const char* material = base + 0x680;
    fn_800B7224(obj3, obj3->m_resMdl.GetResMat(material)->m_id, sp18, (char*)self + 0x9DC);
    fn_3_8328(self, self->mA44, self->mA48);

    memset(sp58, 0, 0x100);
    memcpy(sp58, getMsgData__5MuMsgFUlPPv(self->msg, 0x1B, &size), size);
    s1 = size;
    if (self->mA44 == 0x29) {
        const char* p = getMsgData__5MuMsgFUlPPv(self->msg, 0x0E, &size);
        memcpy(sp58 + s1, p, size);
        pos = s1 + size;
    } else {
        int id = muMenu::exchangeMuSelchkind2MuStockchkind(self->mA44);
        const char* name = muMenu::exchangeMuStockchkind2MuCharName(id);
        pos = sprintf(sp58, base + 0x68C, sp58, name);
    }
    memcpy(sp58 + pos, getMsgData__5MuMsgFUlPPv(self->msg, 0x1C, &size), size);
    fn_800B92D8(self->msg, 1, sp58, pos + size);
}
