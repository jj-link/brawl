#include <nw4r/g3d/g3d_resfile.h>
#include <gf/gf_3d_scene.h>
#include <mu/mu_object.h>
#pragma force_active on

extern "C" {
void fn_801971D0(void*, void*);
void fn_8000D07C(void*, int);
void fn_8000D2E0(void*, void*, int);
void fn_8000D6DC(void*, void*);
}

extern "C" void fn_5_4B64(char* self) {
    *(int*)(self + 0x40) = 10;
    *(int*)(self + 0x44) = 0;
    gfSceneRoot& scene = *g_gfSceneRoot;
    nw4r::g3d::ResAnmScn anm;
    gfSceneRoot* root = &scene;
    anm = ((nw4r::g3d::ResFile*)(self + 0x7D69C))->GetResAnmScn(0);
    nw4r::g3d::ResAnmScn temp = anm;
    fn_801971D0(&anm, &temp);

    fn_8000D07C(root, 1);
    fn_8000D2E0(root, &anm, 0x2A);
    fn_8000D6DC(root, &anm);

    root->add(gfSceneRoot::Layer_Chara, (*(MuObject**)(self + 0x7D650))->m_scnMdl);
    root->add(gfSceneRoot::Layer_Chara, *(nw4r::g3d::ScnMdl**)(self + 0x7D688));
    root->add(gfSceneRoot::Layer_Info, *(nw4r::g3d::ScnMdl**)(self + 0x7D67C));

    char* p = self;
    for (unsigned int i = 0; i < 4; i++, p += 4) {
        root->add(gfSceneRoot::Layer_Info, (*(MuObject**)(p + 0x7D568))->m_scnMdl);
    }
}
