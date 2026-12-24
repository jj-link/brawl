#pragma force_active on

#include <ec/ec_mgr.h>
#include <gf/gf_archive.h>
#include <gf/gf_memory_util.h>
#include <internal/printf.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <sr/sr_common.h>
#include <types.h>

struct ArcEntry {
    s16 fileIndex;
    s16 slot;
    u8 unk4[0xC];
};

struct ArcHeader {
    u8 unk0[4];
    u16 count4;
    u16 count6;
    u8 unk8[8];
    ArcEntry entries[1];
};

struct Owner {
    gfArchive* archive;
    void** arr;
    nw4r::g3d::ResFile* resFile;
    ArcHeader* header;
    int unk10;
};

extern "C" {
void* __construct_new_array(void* block, void (*ctor)(int*), void* dtor, unsigned long size, int count);
void fn_80064278(int*);
void fn_8001ACC4(void* mgr, const char* name, void* a2, void* a3, int a4);
int fn_8018E5D4(nw4r::g3d::ResFile* dst, const nw4r::g3d::ResFile* src);
extern void* lbl_8059FFC8;
extern char lbl_8059DAE8;
}

using nw4r::g3d::ResFile;

static inline void initAndBind(ResFile& file, const ResFile& source) {
    ResFile::Init(&file);
    ResFile copy(source);
    fn_8018E5D4(&file, &copy);
}

static inline void bindModel(ResFile& file, const ResFile* textures) {
    if (!textures->IsValid()) {
        initAndBind(file, file);
    } else {
        initAndBind(file, *textures);
    }
}

static inline void assignModel(ResFile* textures, void*& slot, void* data) {
    ResFile file(data);
    if (file.IsValid()) {
        bindModel(file, textures);
        slot = data;
    }
}

extern "C" void fn_80063FEC(Owner* self, int arg) {
    void** arr2;
    int n;
    int off;
    void* d;
    nw4r::g3d::ResFile* rf2;
    void* heap = lbl_8059FFC8;
    self->unk10 = arg;
    self->header = (ArcHeader*)self->archive->getData(Data_Type_Misc, 0, 0xFFFE);
    if (heap != 0) {
        void* d1 = self->archive->getData(Data_Type_Misc, 1, 0xFFFE);
        void* d2 = self->archive->getData(Data_Type_Misc, 2, 0xFFFE);
        if (d1 != 0) {
            char buf[16];
            sprintf(buf, &lbl_8059DAE8, self->unk10);
            fn_8001ACC4(heap, buf, d1, d2, arg == 0);
        }
    }
    void* d3 = self->archive->getData(Data_Type_Tex, 0, 0xFFFE);
    self->arr = 0;
    self->resFile = 0;
    if (d3 != 0) {
        ResFile* rf = (ResFile*)operator new(sizeof(ResFile), (Heaps::HeapType)*(u32*)&g_ecMgr->unk40[4]);
        if (rf != 0) {
            *rf = ResFile(d3);
        }
        self->resFile = rf;
        if (rf != 0) {
            ResFile::Init(rf);
            if (self->header->count6 != 0) {
                u8* blk = new (Heaps::Effect) u8[self->header->count6];
                if (blk != 0) {
                    n = self->header->count6;
                    self->arr = (void**)__construct_new_array(operator new[](n * 4 + 0x10, (Heaps::HeapType)*(u32*)&g_ecMgr->unk40[4]), fn_80064278, 0, 4, n);
                    if (self->arr != 0) {
                        int i;
                        ArcEntry* e = self->header->entries;
                        gfMemFill(blk, 0, self->header->count6);
                        for (i = 0; i < self->header->count4; i++, e++) {
                            if (e->fileIndex >= 0) {
                                if (blk[e->slot] == 0) {
                                    blk[e->slot] = 1;
                                    arr2 = self->arr;
                                    void*& slot = arr2[e->slot];
                                    rf2 = self->resFile;
                                    d = self->archive->getData(Data_Type_Model, e->fileIndex, 0xFFFE);
                                    assignModel(rf2, slot, d);
                                }
                            }
                        }
                    }
                }
                if (blk != 0) {
                    operator delete(blk);
                }
            }
        }
    }
}
