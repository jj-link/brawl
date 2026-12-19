#include <gf/gf_file_io_handle.h>

#pragma force_active on
#pragma opt_propagation off

extern "C" {
void fn_8015D984(void*);
void* fn_8015DA18(void*, int);
void fn_8015E5EC(void*);
void* fn_8015E628(void*, int);
void __dt__14gfFileIOHandleFv(gfFileIOHandle*, int);
void __register_global_object(void*, void*, void*);

struct DtorChain { void* next; void* dtor; void* obj; };
struct Obj28 { char data[0x1C]; };
struct Pair { DtorChain chain; Obj28 obj; };
struct Blk {
    DtorChain c0;
    char o0[0x1C];
    Pair p[8];
    DtorChain c9;
    DtorChain c10;
    DtorChain c11;
    DtorChain c12;
};

extern Blk lbl_80497D20;
extern gfFileIOHandle lbl_805A0194;
extern gfFileIOHandle lbl_805A0198;
extern gfFileIOHandle lbl_805A019C;
extern gfFileIOHandle lbl_805A01A0;

void fn_8006CC18() {
    Blk* block = &lbl_80497D20;
    fn_8015D984(block->o0);
    DtorChain Blk::* chainMember = &Blk::c0;
    __register_global_object(block->o0, (void*)fn_8015DA18, &(block->*chainMember));

    fn_8015E5EC(&block->p[0].obj);
    __register_global_object(&block->p[0].obj, (void*)fn_8015E628, &block->p[0].chain);
    fn_8015E5EC(&block->p[1].obj);
    __register_global_object(&block->p[1].obj, (void*)fn_8015E628, &block->p[1].chain);
    fn_8015E5EC(&block->p[2].obj);
    __register_global_object(&block->p[2].obj, (void*)fn_8015E628, &block->p[2].chain);
    fn_8015E5EC(&block->p[3].obj);
    __register_global_object(&block->p[3].obj, (void*)fn_8015E628, &block->p[3].chain);
    fn_8015E5EC(&block->p[4].obj);
    __register_global_object(&block->p[4].obj, (void*)fn_8015E628, &block->p[4].chain);
    fn_8015E5EC(&block->p[5].obj);
    __register_global_object(&block->p[5].obj, (void*)fn_8015E628, &block->p[5].chain);
    fn_8015E5EC(&block->p[6].obj);
    __register_global_object(&block->p[6].obj, (void*)fn_8015E628, &block->p[6].chain);
    fn_8015E5EC(&block->p[7].obj);
    __register_global_object(&block->p[7].obj, (void*)fn_8015E628, &block->p[7].chain);

    lbl_805A0194.m_request = 0;
    __register_global_object(&lbl_805A0194, (void*)__dt__14gfFileIOHandleFv, &block->c9);
    lbl_805A0198.m_request = 0;
    __register_global_object(&lbl_805A0198, (void*)__dt__14gfFileIOHandleFv, &block->c10);
    lbl_805A019C.m_request = 0;
    __register_global_object(&lbl_805A019C, (void*)__dt__14gfFileIOHandleFv, &block->c11);
    lbl_805A01A0.m_request = 0;
    __register_global_object(&lbl_805A01A0, (void*)__dt__14gfFileIOHandleFv, &block->c12);
}
}

__declspec(section ".ctors") extern void* const fn_8006CC18_ctor = (void*)fn_8006CC18;
