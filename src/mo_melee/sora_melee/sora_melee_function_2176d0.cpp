#include <gf/gf_task_scheduler.h>
#include <so/so_external_value_accesser.h>
#include <cm/cm_camera_controller.h>

#pragma force_active on

class WorkModule {
public:
    virtual void isNull();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual int slot42(int);
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual bool slot88();
};

class ItemArray {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual unsigned int size();
};

struct Modules {
    char pad[0x54];
    WorkModule* work;
};

struct Access {
    char pad[0xd8];
    Modules* modules;
};

struct Entry {
    char pad0[8];
    unsigned short flags;
    char pad1[0x1e];
    float x;
    float y;
    char pad2[0x20];
    float radius;
    char pad3[0x10];
};

struct State {
    Entry entries[64];
    char pad[0x14];
    int count;
    int previousCount;
    unsigned char changed;
};

struct Weapon {
    char pad[0xb8];
    int kind;
};

struct ItemBase {
    char pad0[0x28];
    int id;
    char pad1[0x10];
};
class Item : public ItemBase {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual void slot91();
    virtual void slot92();
    virtual void slot93();
    virtual void slot94();
    virtual void slot95();
    virtual void slot96();
    virtual void slot97();
    virtual void slot98();
    virtual void slot99();
    virtual void slot100();
    virtual void slot101();
    virtual void slot102();
    virtual void slot103();
    virtual void slot104();
    virtual void slot105();
    virtual void slot106();
    virtual void slot107();
    virtual void slot108();
    virtual void slot109();
    virtual void slot110();
    virtual void slot111();
    virtual void slot112();
    virtual void slot113();
    virtual void slot114();
    virtual void slot115();
    virtual void slot116();
    virtual void slot117();
    virtual void slot118();
    virtual void slot119();
    virtual void slot120();
    virtual void slot121();
    virtual void slot122();
    virtual void slot123();
    virtual void slot124();
    virtual void slot125();
    virtual void slot126();
    virtual void slot127();
    virtual void slot128();
    virtual void slot129();
    virtual void slot130();
    virtual void slot131();
    virtual void slot132();
    virtual void slot133();
    virtual void slot134();
    virtual void slot135();
    virtual void slot136();
    virtual void slot137();
    virtual void slot138();
    virtual int slot139(int);
    char pad2[0x880];
    int kind;
};

struct ItemManager {
    char pad[0x6d8];
    ItemArray items;
};

struct Extra {
    char pad0[0x50];
    unsigned flags;
    char pad1[0x20];
    char position[0x38];
    int id;
    char pad2[0x18];
    int owner;
    char pad3[0x14];
    int extra;
};

struct CameraArea {
    float x;
    float y;
    float z;
    float radius;
};

union ByteAlign {
    int align;
    unsigned char value;
};

extern "C" {
extern const float lbl_27_rodata_31B8[];
extern const char lbl_27_data_2D0F0[];
extern const char lbl_27_data_248[];
extern const char __RTTI__6gfTask[];

void* __dynamic_cast(void*, long, const void*, const void*, long);
ItemManager* getInstance__9itManagerFv();
Item* fn_27_2A8A00(ItemManager*, unsigned int);
void* fn_27_1F1F58(unsigned char*);
signed char fn_27_1F2C78(unsigned char*);
void fn_27_217BFC(State*, void*, int, int, unsigned char*, int, int);
void fn_27_21851C(
    State*, void*, int, int, int, int, int, unsigned char*,
    int, int, int, int, float);
void* fn_8009CD44(CameraController*);
int fn_80019C10(void*, CameraArea*);
}

#pragma opt_unroll_count 1
extern "C" void fn_27_2176D0(State* self)
{
    const float* k = lbl_27_rodata_31B8;
    unsigned char active[64];
    gfTaskScheduler* scheduler = gfTaskScheduler::getInstance();

    self->changed = 0;
    self->previousCount = self->count;

    unsigned char* dst;
    Entry* src = self->entries;
    if (self->count > 0) {
        dst = active;
        for (int index = 0; index < 32; ++index) {
            dst[0] = src[0].flags & 1;
            dst[1] = src[1].flags & 1;
            src += 2;
            dst += 2;
        }
    }

    unsigned int i = 0;
    for (unsigned int weaponIndex = 0;; ++weaponIndex) {
        gfTask* task = scheduler->getTask(gfTask::Category_Weapon, weaponIndex);
        if (task == 0)
            break;

        if (task->isAlive()) {
            Weapon* weapon = static_cast<Weapon*>(
                __dynamic_cast(task, 0x3c, lbl_27_data_2D0F0,
                               __RTTI__6gfTask, 0));
            StageObject* object = static_cast<StageObject*>(
                __dynamic_cast(task, 0x3c, lbl_27_data_248,
                               __RTTI__6gfTask, 0));

            if (weapon != 0 && object != 0 &&
                weapon->kind != 0x69 && (weapon->kind >= 0x69 || weapon->kind != 0x50)) {
                Access* access = reinterpret_cast<Access*>(
                    soExternalValueAccesser::getModuleAccesser(object));
                int owner;
                if (access->modules->work->slot88())
                    owner = access->modules->work->slot42(3);
                else
                    owner = -1;

                fn_27_217BFC(self, object, 0, weapon->kind,
                             active, task->m_taskId, owner);
            }
        }
    }

    Item* item = 0;
    int owner = -1;
    i = 0;
    for (; i < getInstance__9itManagerFv()->items.size(); ++i) {
        item = fn_27_2A8A00(getInstance__9itManagerFv(), i);
        owner = -1;
        if (item != 0) {
            if (item != 0) {
            if (item->slot139(0)) {
                void* kindCheck = 0;
            switch (item->kind) {
            case 12:
                kindCheck = (void*)1;
                break;
            default:
                break;
            }
            if (kindCheck == 0)
                continue;
            Access* access = reinterpret_cast<Access*>(
                soExternalValueAccesser::getModuleAccesser(
                    reinterpret_cast<StageObject*>(item)));
            if (access->modules->work->slot88())
                owner = access->modules->work->slot42(3);
            else
                owner = -1;
            }
            fn_27_217BFC(self, item, 1, item->kind, active, item->id, owner);
            }
        }
    }

    for (i = 0;; ++i) {
        gfTask* task = scheduler->getTask(gfTask::Category_Ground, i);
        if (task == 0)
            break;

        if (task->isAlive()) {
            void* object = __dynamic_cast(task, 0x3c, lbl_27_data_248,
                                          __RTTI__6gfTask, 0);
            if (object != 0)
                fn_27_217BFC(self, object, 2, 0, active, task->m_taskId, -1);
        }
    }

    float extraScale = k[0];
    for (i = 0; i < 14; ++i) {
        ByteAlign index;
        index.value = i;
        Extra* extra = static_cast<Extra*>(fn_27_1F1F58(&index.value));
        if ((extra->flags & 0x80000000) && (extra->flags & 0x10)) {
            ByteAlign otherIndex;
            otherIndex.value = i;
            int owner = fn_27_1F2C78(&otherIndex.value);
            fn_27_21851C(self, extra->position, (signed char)extra->owner,
                         owner, 3, 1, extra->id, active,
                         extra->extra, 0x38, -1, 0, extraScale);
        }
    }

    if (self->previousCount > 0) {
        Entry* entry = self->entries;
        for (int i = 0; i < 64; ++i, ++entry) {
            if (active[i]) {
                entry->flags = 0;
                --self->count;
            }
        }
    }

    if (self->count > 0) {
        Entry* entry = self->entries;
        for (i = 0; i < 64; ++i, ++entry) {
            if ((entry->flags & 1) && !(entry->flags & 8)) {
                void* camera = fn_8009CD44(CameraController::getInstance());
                if (camera != 0) {
                    float radius = entry->radius;
                    float y = entry->y;
                    float x = entry->x;
                    float sum = k[1] + radius;
                    CameraArea area;
                    area.x = x;
                    area.y = y;
                    area.z = k[2];
                    area.radius = sum;
                    if (fn_80019C10(camera, &area) == 0)
                        continue;
                }
                entry->flags |= 8;
            }
        }
    }
}
