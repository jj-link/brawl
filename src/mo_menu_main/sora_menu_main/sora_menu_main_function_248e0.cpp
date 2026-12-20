#include <types.h>
#include <gf/gf_archive.h>
#include <gf/gf_3d_scene.h>
#include <mu/mu_object.h>
#include <nw4r/g3d/g3d_resfile.h>
#include <nw4r/g3d/g3d_resmdl.h>

#pragma force_active on

extern "C" {
extern char lbl_2_data_2CD8[];

void* fn_8018D4D0(void*, int);
void fn_80192A44(const void*, u32*, u16*, u16*, u32*, float*, float*, u8*);
void fn_801F28F0(void*, u32, u16, u16, u32, u32, u32, u8);
void fn_800B70D0(void*, const char*, void*);
void* fn_801B01BC(void*);
void fn_80191B9C(void*, u32, GXColor*);
void fn_80191AA4(void*, u32, GXColor*);
}

static const unsigned int kPool[] = {
    0x3f2d5779u, 0x3f2ce214u, 0x3f800000u, 0x3f671f4cu,
    0x3f6682c5u, 0x3f79c190u, 0x3f400000u, 0x3f60c7ceu,
    0x3f2c2350u, 0x3f65846au, 0x6d6f7669u, 0x652f7061u,
    0x72616d2fu, 0x00000000u, 0x00000000u, 0x00000000u,
    0x00000000u, 0x00000000u, 0x00000000u, 0x00000000u,
    0x00000000u, 0x00000000u, 0x00000000u, 0x00000000u,
    0x00000000u, 0x00000000u, 0x2e706163u, 0x00000000u,
    0x3c23d70au, 0x00000000u,
};

struct Entry {
    u32 start;
    u32 fadeIn;
    u32 duration;
    u32 fadeOut;
};

struct Table {
    char pad[0x18];
    Entry entries[4];
};

struct Self {
    char pad[0x688];
    int index;
    int state;
    int selected;
    u32 end;
    u32 fadeIn;
    u32 fadeOut;
    float alpha;
    float step;
    char pad2[3];
    u8 colorAlpha;
    char pad3[0x10];
    gfArchive* archive;
    Table* table;
    void* texture;
    MuObject* object;
};

struct Access : nw4r::g3d::ScnMdl::CopiedMatAccess {
    char padding[4];

    Access(nw4r::g3d::ScnMdl* scn, u32 id)
        : nw4r::g3d::ScnMdl::CopiedMatAccess(scn, id) {}
};

#pragma push
#pragma dont_inline on
#pragma force_active on
static void seedMovieConstants(MuObject* object) {
    fn_800B70D0(object, (const char*)kPool, 0);
}

static void seedMovieConversion(MuObject* object, u32 count) {
    object->setFrameNode((float)count);
}

#pragma pop

extern "C" void fn_2_248E0(Self* self, int frame, int stop) {
    static const unsigned int kPool[] = {
        0x3f2d5779u, 0x3f2ce214u, 0x3f800000u, 0x3f671f4cu,
        0x3f6682c5u, 0x3f79c190u, 0x3f400000u, 0x3f60c7ceu,
        0x3f2c2350u, 0x3f65846au, 0x6d6f7669u, 0x652f7061u,
        0x72616d2fu, 0x00000000u, 0x00000000u, 0x00000000u,
        0x00000000u, 0x00000000u, 0x00000000u, 0x00000000u,
        0x00000000u, 0x00000000u, 0x00000000u, 0x00000000u,
        0x00000000u, 0x00000000u, 0x2e706163u, 0x00000000u,
        0x3c23d70au, 0x00000000u,
    };
    (void)4503599627370496.0;
    if (self->index < 4 && self->table && frame >= 0 &&
        (u32)frame >= self->table->entries[self->index].start) {
        if (self->state == 5) {
            Entry* e = &self->table->entries[self->index];
            self->end = e->start + e->duration;
            self->fadeIn = e->fadeIn * 2;
            self->fadeOut = e->fadeOut * 2;
            if (self->fadeIn == 0)
                self->fadeIn = 1;
            if (self->fadeOut == 0)
                self->fadeOut = 1;

            self->state = 0;
            self->selected = self->index;

            void* file = 0;
            file = self->archive->getData(Data_Type_Model, 1, 0xfffe);
            nw4r::g3d::ResFile::Init(&file);
            self->texture = fn_8018D4D0(&file, self->selected);

            float b, a;
            u32 format, data;
            u16 height, width;
            u8 flag;
            u8 tex[0x20];

            fn_80192A44(
                &self->texture, &data, &width, &height, &format, &a, &b, &flag
            );
            fn_801F28F0(tex, data, width, height, format, 0, 0, flag);
            fn_800B70D0(self->object, lbl_2_data_2CD8, tex);
        }
        self->index++;
    }

    if (stop && self->state != 5)
        self->state = 4;

    switch (self->state) {
    case 0:
        g_gfSceneRoot->add(gfSceneRoot::Layer_Info, self->object->m_scnMdl);
        self->alpha = 0.0f;
        self->step = 255.0f / self->fadeIn;
        self->state = 1;
    case 1: {
        u32 color2, color;
        void* channels;
        self->alpha += self->step;
        if (self->alpha >= 255.0f) {
            float limit = 255.0f;
            self->alpha = limit;
            self->state = 2;
        }
        self->colorAlpha = (u8)self->alpha;

        nw4r::g3d::ScnMdl* scn = self->object->m_scnMdl;
        nw4r::g3d::ResMdl mdl = scn->m_resMdl;
        nw4r::g3d::ResMat mat = mdl.GetResMat(lbl_2_data_2CD8);
        Access access(scn, mat.ptr()->m_id);
        channels = fn_801B01BC(&access);
        fn_80191B9C(&channels, 2, (GXColor*)&color);
        ((u8*)&color)[3] = self->colorAlpha;
        color2 = color;
        fn_80191AA4(&channels, 2, (GXColor*)&color2);
        break;
    }
    case 2:
        if ((u32)frame >= self->end) {
            float duration = (float)self->fadeOut;
            self->state = 3;
            self->step = -255.0f / duration;
        }
        break;
    case 3: {
        u32 color2, color;
        void* channels;
        self->alpha += self->step;
        if (self->alpha <= 0.0f) {
            float limit = 0.0f;
            self->alpha = limit;
            self->state = 4;
        }
        self->colorAlpha = (u8)self->alpha;

        nw4r::g3d::ScnMdl* scn = self->object->m_scnMdl;
        nw4r::g3d::ResMdl mdl = scn->m_resMdl;
        nw4r::g3d::ResMat mat = mdl.GetResMat(lbl_2_data_2CD8);
        Access access(scn, mat.ptr()->m_id);
        channels = fn_801B01BC(&access);
        fn_80191B9C(&channels, 2, (GXColor*)&color);
        ((u8*)&color)[3] = self->colorAlpha;
        color2 = color;
        fn_80191AA4(&channels, 2, (GXColor*)&color2);
        break;
    }
    case 5:
        break;
    case 4:
        g_gfSceneRoot->remove(self->object->m_scnMdl);
        self->state = 5;
        break;
    }
}