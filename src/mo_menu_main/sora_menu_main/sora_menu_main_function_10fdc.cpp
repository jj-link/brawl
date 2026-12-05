#include <types.h>
#include <mt/mt_vector.h>
#include <mu/mu_object.h>
#pragma force_active on

extern "C" void fn_800B6838(MuObject*, const Vec3f*);
extern "C" void fn_800B3C5C(MuObject*, const void*, int);

extern "C" int lbl_2_data_154C;
extern "C" int lbl_2_data_15F4;

class Scene {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void add(void*, void*);

    char pad[0xe0];
    void* root;
};

struct Owner {
    char pad[0x48];
    Scene* scene;
};

struct Entry {
    char pad[0x52];
    short height;
};

struct Database {
    char pad[0x7e4];
    unsigned int ids[1];
};

struct Self {
    char pad0[0x40];
    Owner* owner;
    char pad44[0x8];
    Database* db;
    char pad50[0xb8];
    unsigned int page;
    Entry* entries[128];
    unsigned int selection;
    unsigned char active;
    char pad311[3];
    Vec3f positions[1000];
    unsigned int firstPosition[1000];
    unsigned int counts[1000];
    char pad5134[0x38];
    MuObject* visibility;
    char pad5170[0x28];
    MuObject* baseModel;
    MuObject* decorations[8];
    MuObject* primaryModels[32];
    MuObject* secondaryModels[32];
};

extern "C" void fn_2_10FDC(Self* self) {
    float pool;
    pool = 9.0f;
    pool = 19.0f;
    pool = 10.0f;
    pool = 1.0f;
    pool = -1.0f;
    pool = 0.0f;
    pool = 2.0f;
    pool = 3.0f;
    pool = 4.0f;
    pool = 30.0f;
    pool = 39.0f;
    char* cursor;
    unsigned int off;
    unsigned int group;
    unsigned int j;
    unsigned int index;
    unsigned int i;
    Scene* scene;

    if (self->active && self->selection <= 2) {
        (*(MuObject**)((char*)self + 0x516c))->setFrameVisible(0.0f);
    } else if (self->page == 0) {
        (*(MuObject**)((char*)self + 0x516c))->setFrameVisible(3.0f);
    } else if (self->active && self->selection <= self->page + 2) {
        (*(MuObject**)((char*)self + 0x516c))->setFrameVisible(2.0f);
    } else {
        (*(MuObject**)((char*)self + 0x516c))->setFrameVisible(1.0f);
    }

    cursor = (char*)self;
    group = 0;
    off = 0;
    index = 0;
    for (; group < 2; group++) {
        for (j = 0; j < self->counts[self->page + group]; j++) {
            scene = self->owner->scene;
            scene->add(scene->root, self->primaryModels[index]->m_scnMdl);
            fn_800B6838(
                self->primaryModels[index],
                &self->positions[index + self->firstPosition[self->page]]);

            if (*((unsigned char*)self->db +
                  self->db->ids[index + self->firstPosition[self->page]] +
                  0x2724)) {
                scene = self->owner->scene;
                scene->add(scene->root, self->secondaryModels[index]->m_scnMdl);
                self->secondaryModels[index]->setFrameVisible(1.0f);

                Vec3f pos;
                pos = self->positions[index + self->firstPosition[self->page]];
                pos.m_y += (float)self->entries[index]->height / 10.0f;
                fn_800B6838(self->secondaryModels[index], &pos);
            }
            cursor += 4;
            index++;
        }
        off += 4;
    }

    cursor = (char*)self;
    for (index = 0; index < 8; index++) {
        scene = self->owner->scene;
        scene->add(scene->root, (*(MuObject**)(cursor + 0x519c))->m_scnMdl);
        fn_800B3C5C(*(MuObject**)(cursor + 0x519c), &lbl_2_data_154C, 0);
        cursor += 4;
    }

    scene = self->owner->scene;
    scene->add(scene->root, (*(MuObject**)((char*)self + 0x5198))->m_scnMdl);
    fn_800B3C5C(*(MuObject**)((char*)self + 0x5198), &lbl_2_data_15F4, 1);
}
