#pragma force_active on

#include <if/if_mngr.h>
#include <mu/mu_object.h>
#include <snd/snd_system.h>
#include <types.h>

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void fn_103_D378();
    virtual void fn_103_D374();
    virtual void fn_103_D370();
    virtual void slot7();
    virtual void fn_103_D368();
    virtual void fn_103_D360();
    virtual void fn_103_D35C();
    virtual void fn_103_D354(void* parent, void* child);

    u8 pad[0xE0];
    void* f_e4;
};

struct FtSelf {
    u8 pad[0x2C];
    u8 flags;
    u8 pad2[0x48 - 0x2D];
    Object_vptr_0* object;
    MuObject* model;
    s32 soundHandle;
    u8 pad3[0x59 - 0x54];
    bool active;
};

static inline nw4r::g3d::ScnMdl* getSceneModel(MuObject* object)
{
    return object->m_sceneModel;
}

extern "C" void fn_103_10A80(FtSelf* state);
extern "C" void fn_103_10B94(void* self, nw4r::g3d::ResFile* resFile,
                             Heaps::HeapType heapType, int base);

extern "C" void fn_103_109A8(
    FtSelf* s, nw4r::g3d::ResFile* resFile, Object_vptr_0* arg2,
    Heaps::HeapType heapType, int base)
{
    s->flags &= ~2;
    fn_103_10A80(s);
    fn_103_10B94(s, resFile, heapType, base);
    s->object = arg2;

    Object_vptr_0* in = *reinterpret_cast<Object_vptr_0**>(g_IfMngr->_0x0 + 0x14);
    in->fn_103_D354(in->f_e4, arg2);

    s->active = true;
    s->object->fn_103_D354(s->object->f_e4, getSceneModel(s->model));
    unsigned int word = reinterpret_cast<u32>(g_sndSystem);
    s->soundHandle = g_sndSystem->playSE(snd_bgm_seq_peach, -1, 0, static_cast<int>(static_cast<unsigned long long>(word) << 32), -1);
}
