#include <st_crayon/gr_crayon.h>
#include <mt/mt_vector.h>
#include <it/it_manager.h>
#include <snd/snd_3d_generator.h>
#include <nw4r/g3d/g3d_scnmdlsmpl.h>
#pragma force_active on

extern "C" const float lbl_56_rodata_80[];

struct Data {
    unsigned int id;
    int pad;
    Vec3f pos;
    Vec3f rot;
};

struct CB {
    void* vt;
    Data* data;
    int pad;
    int unkC;
};

struct Res {
    nw4r::g3d::ScnMdlSimple* mdl;
};

struct Full {
    char pad[0x44];
    Res* res;
    char pad2[0x150 - 0x48];
    float unk150;
    nw4r::g3d::ScnMdlSimple* mdl;
    char p3[0x16c - 0x158];
    int state;
    char p4[0x18c - 0x170];
    float unk18c;
    char p5[0x1ac - 0x190];
    int itemId;
};

extern "C" void fn_56_3B94(Full*, float);
extern "C" void fn_56_3DAC(Full*, float);
extern "C" void fn_56_4274(Full*, float);
extern "C" void fn_56_43D0(Full*, float);
extern "C" void fn_56_453C(Full*, float);

extern "C" void fn_56_383C(Full* f, float frame) {
    const float* r = lbl_56_rodata_80;

    ((grCrayonYakumono*)f)->grCrayonYakumono::update(frame);

    switch (f->state) {
    case 0:
        if (f->state != 0) goto end_switch;
        break;
    case 1:
        fn_56_3B94(f, frame);
        break;
    case 2:
        fn_56_3DAC(f, frame);
        break;
    case 10:
        fn_56_4274(f, frame);
        break;
    case 11:
        fn_56_43D0(f, frame);
        break;
    }

end_switch:
    {
    }
    fn_56_453C(f, frame);

    CB* cb = (CB*)((char*)f + 0xd0);
    if (cb) {
        ((grGimmick*)f)->setPos(&cb->data->pos);

        Data* d = cb->data;
        Vec3f rot(
            r[10] * d->rot.m_x / r[11],
            r[10] * d->rot.m_y / r[11],
            r[10] * d->rot.m_z / r[11]
        );
        ((grGimmick*)f)->setRot(&rot);

        nw4r::g3d::ScnMdlSimple* m = f->res->mdl;
        f->mdl = m;
        if (m && !m->m_calcWorldCallBack) {
            cb->unkC = 0;
            m->m_calcWorldCallBack =
                (nw4r::g3d::ICalcWorldCallBack*)cb;
            f->mdl->EnableScnMdlCallbackTiming(1);
            f->mdl->m_nodeIndex = cb->data->id;
        }

        f->unk18c = f->unk18c + f->unk150;
        ((snd3DGenerator*)((char*)f + 0x1b8))->setPos(&cb->data->pos);

        if (f->itemId) {
            itManager* mgr = itManager::getInstance();
            if (mgr) {
                BaseItem* it = mgr->getItemFromInstanceId(f->itemId);
                if (it) {
                    Vec3f p;
                    p = cb->data->pos;
                    p.m_y -= r[8];
                    p.m_z += r[9];
                    it->warp(&p);
                }
            }
        }
    }
}
