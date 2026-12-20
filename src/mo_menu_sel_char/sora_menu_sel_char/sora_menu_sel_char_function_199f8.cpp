#include <gf/gf_heap_manager.h>
#include <nw4r/g3d/g3d_anmtexpat.h>
#include <nw4r/g3d/g3d_anmclr.h>
#include <nw4r/g3d/g3d_anmchr.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#include <stdio.h>
#include <string.h>
#pragma force_active on

using namespace nw4r::g3d;

struct Self {
    char pad[0x44];
    ScnMdlSimple* scene;
    AnmObjTexPatRes* tex;
    AnmObjMatClrRes* clr;
    AnmObjChrRes* chr[11];
    AnmObjChrRes* blend;
};

extern "C" char lbl_10_data_BB0[];

extern "C" {
void* fn_8018D108(void*, const char*);
void* fn_8018DBEC(void*, const char*);
void* fn_8018D9E4(void*, const char*);
void* fn_8018D5D4(void*, const char*);
void fn_801B0A28();
ScnMdlSimple* fn_801B0B40(MEMAllocator*, int*, ResMdl, int, int, void (*)());
void fn_801AAFF0(void*, int);
void fn_801AB014(void*, int);
AnmObjChrRes* fn_8019A700(MEMAllocator*, int*, ResMdl, int);
}

static const float kOne = 1.0f;
static const float kZero = 0.0f;
static const float kThreeQuarters = 0.75f;
static const float kSixteenHundredths = 0.16f;

extern "C" void fn_10_199F8(Self* self, void* file, int arg) {
    static const float one[] = {1.0f};
    static const float zero[] = {0.0f};
    static const float threeQuarters[] = {0.75f};
    static const float sixteenHundredths[] = {0.16f};
    char nameStr[] = "MenSelchrCursorA_TopN";
    char buffer[64];
    const char* data = lbl_10_data_BB0;
    AnmObjChrRes* chr;
    MEMAllocator* alloc =
        gfHeapManager::getMEMAllocator((Heaps::HeapType)0x2a);
    ResMdl mdl(fn_8018D108(file, data + 0x14));

    self->scene = fn_801B0B40(alloc, 0, mdl, 0x10b, 1, fn_801B0A28);
    fn_801AAFF0(self->scene, arg);
    fn_801AB014(self->scene, arg);

    strcpy(buffer, nameStr);
    strcat(buffer, data + 0x2c);

    ResAnmTexPat pat(fn_8018DBEC(file, buffer));
    self->tex = AnmObjTexPatRes::Construct(alloc, 0, pat, mdl, false);
    self->tex->Bind(mdl);
    self->scene->SetAnmObj(
        (AnmObj*)self->tex, ScnMdlSimple::ANMOBJTYPE_NOT_SPECIFIED);
    self->tex->SetUpdateRate(zero[0]);

    ResAnmClr clrRes(fn_8018D9E4(file, buffer));
    self->clr = AnmObjMatClrRes::Construct(alloc, 0, clrRes, mdl, false);
    self->clr->Bind(mdl);
    self->scene->SetAnmObj(
        (AnmObj*)self->clr, ScnMdlSimple::ANMOBJTYPE_NOT_SPECIFIED);
    self->clr->SetUpdateRate(zero[0]);

    self->blend = fn_8019A700(alloc, 0, mdl, 11);
    for (int i = 0; i < 11; ++i) {
        sprintf(buffer, data + 0x30, nameStr, i);
        ResAnmChr chrRes(fn_8018D5D4(file, buffer));
        chr = AnmObjChrRes::Construct(alloc, 0, chrRes, mdl, false);
        chr->Bind(mdl);
        chr->SetUpdateRate(one[0]);
        self->blend->Attach(i, reinterpret_cast<int*>(chr));
        self->blend->SetWeight(zero[0], reinterpret_cast<int*>(i));
        self->chr[i] = chr;
    }

    self->scene->SetAnmObj(
        (AnmObj*)self->blend, ScnMdlSimple::ANMOBJTYPE_NOT_SPECIFIED);
}
