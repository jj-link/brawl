#include <types.h>
#include <nw4r/snd/snd_WsdFile.h>
#pragma force_active on
typedef nw4r::snd::detail::Util::DataRef<void> Ref;
struct Data { u32 unk0; u32 unk4; s32 count; Ref entries[1]; };
struct Obj { void* vobj; Data* data; };
struct Out { s32 count; u8 b4,b5,b6,b7,b8,b9,ba,pad; f32 f; };
extern "C" const void* fn_801BC180(const void*, const Ref&, s32);
extern "C" void* fn_801D3698(u8, u32, void*);
extern f32 lbl_805A3498;
static inline void copyResult(Out* arg1, void* header, const nw4r::snd::detail::WsdFile::NoteInfo* db) {
    arg1->b4=db->attack; arg1->b5=db->decay; arg1->b6=db->sustain; arg1->b7=db->release; arg1->b8=db->originalKey; arg1->b9=db->pan;
    if (*(u16*)((u8*)header + 6) >= 0x101) { arg1->ba=db->volume; arg1->f=db->pitch; }
    else { f32 def=lbl_805A3498; arg1->ba=0x7f; arg1->f=def; }
}
extern "C" s32 fn_801BBFD4(const Obj& self, Out* arg1, s32 index, u32 arg3, u32 arg4) {
    Ref* entry;
    void* p;
    void* d;
    s32 cnt;
    if (!self.vobj) return 0;
    if (index < 0 || index >= self.data->count) return 0;
    entry = &self.data->entries[index];
    if (entry->dataType == 4) return 0;
    p = entry;
    if (entry->dataType != 1) { p = (void*)fn_801BC180(&self, *(Ref*)p, arg3); if (p == 0) return 0; }
    if (((Ref*)p)->dataType == 4) return 0;
    if (((Ref*)p)->dataType != 1) { p = (void*)fn_801BC180(&self, *(Ref*)p, arg4); if (p == 0) return 0; }
    if (((Ref*)p)->dataType != 1) return 0;
    d = fn_801D3698(((Ref*)p)->refType, ((Ref*)p)->value, (u8*)self.data + 8);
    if (d == 0) return 0;
    cnt = *(s32*)d;
    if (cnt < 0) return 0;
    arg1->count = cnt;
    copyResult(arg1, self.vobj, (const nw4r::snd::detail::WsdFile::NoteInfo*)d);
    return 1;
}

