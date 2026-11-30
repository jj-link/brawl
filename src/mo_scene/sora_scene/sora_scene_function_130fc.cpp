#include <gf/gf_pad_system.h>
#include <gf/gf_application.h>
#include <gf/gf_pad_status.h>
#include <gf/gf_task.h>
#include <gf/gf_scene.h>
#include <mu/menu.h>
#include <snd/snd_system.h>
#include <sr/sr_common.h>

#pragma force_active on

struct MenuItemBase {
    char padding[0x630];
    int value;
    int next;
    char padding2[0x30];
};

class MenuItem : public MenuItemBase {
public:
    virtual void unused();
    virtual void activate(void*, int);
    virtual void unused2();
    virtual int state();
    virtual void close();
};

struct MenuResources {
    char padding[0x48];
    void* resource;
};

struct SceneMenu {
    char padding[0x35c];
    MenuItem* items[29];
    int current;
    int previous;
    int saved;
    char padding2[0x3d8];
    MenuResources* resources;
    char padding3[4];
    int param;
    gfTask* task;
    char padding4[0x2e4];
    int otherParam;
    unsigned char keepCount;
    char padding5[3];
    int nextScene;
    int delay;
    int timer;
    unsigned char color[4];
    char padding6[8];
    unsigned char ready;

    void setPrevious(int index) { previous = index; }
    static void setPrevious(SceneMenu* menu, int, int index) { menu->previous = index; }
    void setCurrent(int oldIndex, int newIndex) { previous = oldIndex; current = newIndex; }
    void setCurrentReversed(int newIndex, int oldIndex) { previous = oldIndex; current = newIndex; }
    void setCurrent(int newIndex) { setCurrent(current, newIndex); }
};

extern "C" {
extern unsigned char lbl_1_rodata_86C[];
extern unsigned char lbl_1_bss_78;

void fn_80073F84(void*, int);
unsigned char* fn_80023AC8();
void fn_1_11FBC(SceneMenu*);
void fn_1_13880(SceneMenu*, unsigned char);
int fn_800BA2E0();
void fn_800BA2E8();
gfTask* fn_18_0(gfTask*, void*, int, int, int, int);
int fn_18_F78(gfTask*);
void fn_18_FA0(gfTask*);
void fn_18_1098(gfTask*, int);
}

extern "C" int fn_1_130FC(SceneMenu* self) {
    gfPadStatus status;
    int result;
    int prior;

    g_gfPadSystem->getSysPadStatus(0, &status);
    int next = self->nextScene;

    if (next != 0x2a) {
        if (--self->delay <= 0) {
            switch (lbl_1_rodata_86C[next]) {
            case 0:
                break;
            case 1:
                fn_80073F84(g_sndSystem, 0);
                break;
            case 2:
                fn_80073F84(g_sndSystem, 0x1e);
                break;
            }

            unsigned char b3 = self->color[3];
            unsigned char b2 = self->color[2];
            unsigned char b1 = self->color[1];
            unsigned char b0 = self->color[0];
            unsigned char* data = fn_80023AC8();
            data[0x2c] = b0;
            data[0x2d] = b1;
            data[0x2e] = b2;
            data[0x2f] = b3;

            gfSceneManager* manager = gfSceneManager::getInstance();
            manager->unk1 = next;
            manager->processStep = 2;
            g_gfApplication->unkD0.startKeepScreen();
        }
        return 0;
    }

    ((muMenu*)self)->muMenu::process();

    if (!self->ready) {
        fn_1_11FBC(self);
        return 0;
    }

    if (--self->timer < 0)
        self->timer = 0;

    if (self->keepCount != 0 && --self->keepCount == 0) {
        g_gfApplication->unkD0.endKeepScreen();

        unsigned char* data = fn_80023AC8();
        self->color[0] = data[0x2c];
        self->color[1] = data[0x2d];
        self->color[2] = data[0x2e];
        self->color[3] = data[0x2f];

        data = fn_80023AC8();
        data[0x2c] = 0xff;
        data[0x2d] = 0xff;
        data[0x2e] = 0xff;
        data[0x2f] = 0xff;
    }

    if (self->current == 0x1e) {
        if (*((unsigned char*)self->task + 0x288)) {
            result = 1;
            next = 1;
        } else {
            result = 0;
        }
    } else {
        result = self->items[self->current]->state();
        if (result != 0) {
            next = self->items[self->current]->next;
            self->saved = fn_800BA2E0();

            if (self->previous != 0x22) {
                if (self->previous == 0x1e) {
                    fn_18_FA0(self->task);
                    self->task->exit();
                    self->task = 0;
                    self->previous = 0x22;
                } else {
                    self->items[self->previous]->close();
                    self->previous = 0x22;
                }
            }
        }
    }

    if (self->previous != 0x22) {
        if (self->previous == 0x1e) {
            if (fn_18_F78(self->task)) {
                fn_18_FA0(self->task);
                self->task->exit();
                self->task = 0;
                self->previous = 0x22;
            }
        } else if (self->items[self->previous]->state() == 3) {
            self->items[self->previous]->close();
            self->previous = 0x22;
        }
    }

    switch (result) {
    case 1:
        self->previous = self->current;
        self->current = next;
        if (next == 0x1e) {
            int param = self->param;
            int other = self->otherParam;
            void* resource = self->resources->resource;
            gfTask* task = (gfTask*)operator new(0x29c, Heaps::MenuInstance);
            if (task)
                task = fn_18_0(task, resource, other, param, 0, 0x17);
            task->init();
            self->task = task;
            fn_18_1098(task, 0);
        } else {
            self->items[next]->activate(self->resources->resource, self->previous);
        }
        fn_800BA2E8();
        g_sndSystem->playSE(snd_se_system_cancel, -1, 0, 0, -1);
        break;

    case 2:
        self->previous = self->current;
        self->current = next;
        if (next == 0x1e) {
            int param = self->param;
            int other = self->otherParam;
            void* resource = self->resources->resource;
            gfTask* task = (gfTask*)operator new(0x29c, Heaps::MenuInstance);
            if (task)
                task = fn_18_0(task, resource, other, param, 0, 0x17);
            task->init();
            self->task = task;
            fn_18_1098(task, 0);
        } else {
            self->items[next]->activate(self->resources->resource, self->previous);
        }
        fn_800BA2E8();
        g_sndSystem->playSE(snd_se_system_fixed, -1, 0, 0, -1);
        break;

    case 5:
        fn_1_13880(self, (unsigned char)self->items[lbl_1_bss_78]->value);
        break;
    }

    return 0;
}
