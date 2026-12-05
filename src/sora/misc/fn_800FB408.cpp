#include <gf/gf_task.h>
#include <new>
#include <string.h>
#include <types.h>
#include <ut/ut_list.h>
#pragma force_active on

#pragma use_simple_stdpnew on

extern "C" {
extern utList lbl_8049E550;
extern char lbl_8045B500[];
extern char lbl_8045B4B8[];
extern char lbl_8045C254[];
extern char lbl_8045C374[];
extern char lbl_8045C41C[];
extern char lbl_8045C4BC[];
void fn_800B96E8(void*, int);
}

struct LoaderNode {
    utListNode links;
    utList* list;
    char* vtable;
};

struct AutoFileStorage {
    LoaderNode loader;
    void* handle;
    bool loaded;
};

struct AutoResFileStorage {
    void* resource;
    LoaderNode loader;
    AutoFileStorage file;
    bool loaded;
    char* vtable;
    char path[0x84];
};

struct StandardMenuStorage {
    gfTask task;
    union {
        u32 word;
        u8 bytes[4];
        struct {
            u32 high : 16;
            u32 low : 16;
        } halves;
        struct {
            u8 pad[2];
            u8 enabled : 1;
            u8 mode : 2;
            u8 remainder : 5;
            u8 other;
        } bits;
    } flags;
    int context;
    AutoResFileStorage resource;
    u8 playerInfo[1];
};

extern "C" StandardMenuStorage* fn_800FB408(
    StandardMenuStorage* self, const char* name, u8 player, int context) {
    new (&self->task) gfTask(name, gfTask::Category_Menu, 15, 8, true);
    self->flags.halves.high = 0;
    *(char**)((char*)&self->task + 0x3C) = lbl_8045C41C;
    self->flags.bits.enabled = 1;
    self->flags.bits.mode = 0;
    self->context = context;
    self->resource.resource = 0;

    LoaderNode* loader = &self->resource.loader;
    loader->list = 0;
    loader->links.m_next = 0;
    loader->links.m_prev = 0;
    lbl_8049E550.addTail(&loader->links);
    loader->vtable = lbl_8045B500;
    loader->list = &lbl_8049E550;

    AutoFileStorage* file = &self->resource.file;
    self->resource.vtable = lbl_8045C4BC;
    self->resource.loader.vtable = lbl_8045C4BC + 8;
    file->loader.list = 0;
    file->loader.links.m_next = 0;
    file->loader.links.m_prev = 0;
    lbl_8049E550.addTail(&file->loader.links);
    file->loader.list = &lbl_8049E550;
    file->loader.vtable = lbl_8045B4B8;
    file->handle = 0;
    file->loaded = false;
    self->resource.loaded = false;
    lbl_8049E550.removeExist(&file->loader.links);
    self->resource.file.loader.list = 0;
    self->resource.path[0] = '\0';
    strcat(self->resource.path, lbl_8045C254);

    *(char**)((char*)&self->task + 0x3C) = lbl_8045C374;
    fn_800B96E8(self->playerInfo, 0xFF);
    fn_800B96E8(self->playerInfo, player);
    return self;
}
