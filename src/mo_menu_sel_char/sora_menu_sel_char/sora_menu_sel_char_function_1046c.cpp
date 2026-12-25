#include <types.h>
#include <mu/menu.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/g3d/g3d_scngroup.h>
#include <stdio.h>
#pragma force_active on
extern "C" {
extern const unsigned int lbl_10_rodata_518[];
extern char lbl_10_data_1C8[];
extern const float lbl_10_rodata_2F0;
int exchangeMuCharKindToMuSelchkind__6muMenuFiii(int);
void fn_800B7224(MuObject*, u32, const char*, void*);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
}

#pragma opt_propagation off
static inline float calcNum(int kind) {
    int sel = exchangeMuCharKindToMuSelchkind__6muMenuFiii(kind);
    int stock = muMenu::exchangeMuSelchkind2MuStockchkind(sel);
    int file = muMenu::exchangeGmCharacterKind2Something(stock);
    return file * 10 + 1;
}
extern "C" void fn_10_1046C(char* self, int index, int kind, int color) {
    char buf10[16];
    char* entry;
    char* strs;
    nw4r::g3d::ScnGroup* scn;
    void* tex;
    MuObject* object;
    char buf8[8];
    MuObject* model;
    strs = lbl_10_data_1C8;
    scn = *(nw4r::g3d::ScnGroup**)(self + 0x508);
    entry = self + lbl_10_rodata_518[index] * 4;
    object = *(MuObject**)(entry + 0x13c);
    scn->Remove(object->m_sceneModel);
    sprintf(buf10, strs + 0x528, color + (int)calcNum(kind));
    model = *(MuObject**)(entry + 0x13c);
    tex = *(void**)(self + 0x64);
    nw4r::g3d::ResMat mat = model->m_resMdl.GetResMat(strs + 0x534);
    fn_800B7224(model, mat.ptr()->m_id, buf10, tex);
    object->setFrameVisible(lbl_10_rodata_2F0);
    sprintf(buf8, strs + 0x520, index);
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(scn, object->m_sceneModel, buf8);
}
