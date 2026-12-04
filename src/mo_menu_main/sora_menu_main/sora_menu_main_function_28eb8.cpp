#include <mu/mu_msg.h>
#include <types.h>

#pragma force_active on

extern "C" {
void fn_800B9488(MuMsg*, u32, u32);
void fn_800B9428(MuMsg*, u32, float);
}



struct Model {
    char pad[0x10];
    nw4r::g3d::ScnMdlSimple* mdl;
};

struct Menu {
    char pad[0x66c];
    u32 base;
    char pad670[8];
    MuMsg* msg;
    char pad67c[4];
    Model* a;
    Model* b;
};

extern "C" void fn_2_28EB8(Menu* s) {
    int j;
    int i;

    s->msg->attachScnMdlSimple(s->base, s->a->mdl, 1, 0.0625f);
    fn_800B9488(s->msg, s->base, 1);
    s->msg->setFontColor(s->base, 0xa7, 0xae, 0xc0, 0xff);

    s->msg->attachScnMdlSimple(s->base + 1, s->a->mdl, 0, 0.0625f);
    fn_800B9488(s->msg, s->base + 1, 1);
    s->msg->setFontColor(s->base + 1, 0x33, 0x3e, 0x58, 0xff);

    s->msg->attachScnMdlSimple(s->base + 2, s->a->mdl, 2, 0.0625f);
    fn_800B9488(s->msg, s->base + 2, 1);
    s->msg->setFontColor(s->base + 2, 0x93, 0x95, 0x9e, 0xff);

    s->msg->attachScnMdlSimple(s->base + 3, s->a->mdl, 3, 0.0625f);
    fn_800B9488(s->msg, s->base + 3, 1);
    s->msg->setFontColor(s->base + 3, 0x93, 0x95, 0x9e, 0xff);

    for (i = 0; i < 7; i++) {
        s->msg->attachScnMdlSimple(i + s->base + 4, s->b->mdl, i, 0.0625f);
        s->msg->setFontColor(i + s->base + 4, 9, 0x17, 0x39, 0xff);
    }

    for (j = 0; j < 7; j++) {
        u32 id = j + s->base + 0xb;
        s->msg->attachScnMdlSimple(id, s->b->mdl, j + 8, 0.0625f);
        s->msg->setFontColor(id, 0, 0, 0x19, 0xff);
        s->msg->setHScale(id, 0.8f);
        s->msg->setAlignMode(id, MuMsg::Align_Right);
        fn_800B9428(s->msg, id, 20.0f);

        id = j + s->base + 0x12;
        s->msg->attachScnMdlSimple(id, s->b->mdl, j + 0xf, 0.0625f);
        s->msg->setFontColor(id, 0, 0, 0x19, 0xff);
        s->msg->setHScale(id, 0.8f);
    }

    s->msg->attachScnMdlSimple(s->base + 0x19, s->b->mdl, 7, 0.0625f);
    s->msg->setFontColor(s->base + 0x19, 0x5c, 0x5c, 0x5c, 0xff);
}
