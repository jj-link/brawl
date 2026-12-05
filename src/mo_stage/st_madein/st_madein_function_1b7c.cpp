#include <gf/gf_archive.h>
#include <gr/gr_madein.h>
#include <mt/mt_prng.h>
#include <mt/mt_vector.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <st/stage.h>

#pragma force_active on

struct State {
    char pad0[0x1a0];
    gfArchive* archive;
    char pad1[0x7f4 - 0x1a4];
    int index;
    unsigned char flag;
    char pad2[0x918 - 0x7f9];
    Vec3f pos1;
    Vec3f pos2;
    char pad3[0x940 - 0x930];
    float value;
    unsigned int selected;
    unsigned char side;
    char pad4[0x958 - 0x949];
    unsigned int choice;
    char pad5[0x9e0 - 0x95c];
    unsigned char motion;
    char pad6[0x9f4 - 0x9e1];
    unsigned char flag1;
    unsigned char flag2;
    char pad7[0xa00 - 0x9f6];
    float value2;
};

extern "C" {
}

static const float origin[] = {0.0f};
static const float height[] = {12.0f};
static const float speed[] = {10.0f, 20.0f};
static const float probability[] = {
    1.0f, 5.0f, 400.0f, -10.0f, 4.0f, 6.0f, 8.0f, 1000.0f, 1700.0f, 0.0f
};

extern "C" {
void fn_27_279228(void*, unsigned int);
}

extern "C" void fn_65_1B7C(State* self) {
    int flag = self->flag;
    unsigned long table[10] = {
        0, 4, 8, 0x32, 0x38, 0, 0x40, 0x61, 0x41, 0x44
    };
    unsigned int motion = 2;

    if (flag == 0)
        motion = 0;

    Stage* stage = reinterpret_cast<Stage*>(self);
    stage->registScnAnim(
        static_cast<nw4r::g3d::ResFileData*>(
            self->archive->getData(Data_Type_Scene, self->index + 1, 0xfffe)),
        0);

    static_cast<grMadein*>(stage->getGround(table[self->index]))->setMotion(motion);
    static_cast<grMadein*>(stage->getGround(table[self->index]))->startEntity();

    if (table[self->index] == 0x44) {
        unsigned int n = randi(3);
        if (n >= 2)
            n = 2;
        self->motion = n;
        static_cast<grMadein*>(stage->getGround(0x43))->setMotion(self->motion);
        static_cast<grMadein*>(stage->getGround(0x43))->startEntity();
        fn_27_279228(stage->getGround(0x43), 1);
    }

    if (table[self->index] == 0x40) {
        unsigned int n = randi(3);
        if (n >= 2)
            n = 2;
        self->choice = n;
        static_cast<grMadein*>(stage->getGround(n + 0x3d))->setMotion(0);
        static_cast<grMadein*>(stage->getGround(self->choice + 0x3d))->startEntityAutoLoop();
    }

    if (table[self->index] == 4) {
        static_cast<grMadein*>(stage->getGround(6))->setMotion(motion);
        static_cast<grMadein*>(stage->getGround(6))->startEntityAutoLoop();
    }

    if (table[self->index] == 0x32) {
        unsigned int n = randi(2);
        if (n >= 1)
            n = 1;

        self->selected = n + 0x34;
        if (self->selected == 0x34)
            self->value = 16.0f;
        else
            self->value = speed[0];

        self->value2 = self->value;

        Vec3f pos;
        pos.m_x = origin[0];
        pos.m_y = origin[0];
        pos.m_z = origin[0];

        self->pos2.m_x = origin[0];
        self->pos2.m_y = 65.0f;
        self->pos2.m_z = origin[0];

        self->pos1.m_x = origin[0];
        self->pos1.m_y = height[0];
        self->pos1.m_z = 0.5f;

        static_cast<grMadein*>(stage->getGround(0x33))->setPos(&pos);
        static_cast<grMadein*>(stage->getGround(self->selected))->setPos(&self->pos2);
        static_cast<grMadein*>(stage->getGround(0x37))->setPos(&self->pos1);
    }

    if (table[self->index] == 0x38) {
        if (probability[0] - 2.0f * randf() < origin[0])
            self->side = 1;
        else
            self->side = 0;

        if (self->side == 1)
            static_cast<grMadein*>(stage->getGround(0x39))->setMotion(4);
        else
            static_cast<grMadein*>(stage->getGround(0x39))->setMotion(5);

        static_cast<grMadein*>(stage->getGround(0x39))->startEntity();
        self->flag1 = 0;
        self->flag2 = 0;
    }
}
