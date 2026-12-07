#pragma force_active on

#include <types.h>
#include <ft/ft_entry.h>
#include <so/event/so_event_system.h>
#include <nw4r/math/math_arithmetic.h>

extern "C" {
extern const float lbl_27_rodata_F48;
extern const float lbl_27_rodata_F50;
extern char lbl_27_data_27078[];
extern char lbl_27_data_27040[];
extern char lbl_27_data_27038[];
extern char lbl_27_bss_3188[];
extern char __RTTI__11soEventUnit[];

void* __dynamic_cast(void*, long, const void*, const void*, long);
void fn_27_1D53FC(void*, unsigned int, unsigned int, unsigned int);
void fn_27_1D5414(void*, int, unsigned int, unsigned int);
float fn_27_1D53A0(void*, unsigned int, unsigned int);
void fn_27_1D53B4(void*, unsigned int, unsigned int, float);
}

typedef soInstanceManagerFullProperty<ftEntryEventObserver*> List;
typedef soEventUnitWrapper<ftEntryEventObserver> Unit;

struct Pack {
    void* vt;
    short manager;
    short event;
    List* list;
};

struct Data {
    char pad[0x24];
    float value;
    char pad2[0x9c0];
};

struct Self {
    Data* data;
    char pad[4];
    short manager;
    unsigned char active;
};

static inline soEventManager* getPresenterManager(const Pack* presenter) {
    return soEventSystem::getInstance()->getManager(presenter->manager);
}

static inline soEventManager* getManagerById(s16 id) {
    return soEventSystem::getInstance()->getManager(id);
}

static inline soEventManager* getManagerById(const s32& id) {
    return soEventSystem::getInstance()->getManager(static_cast<s16>(id));
}

static inline void initPresenter(Pack* presenter, s16 id, List* list) {
    *(void**)presenter = lbl_27_data_27078;
    presenter->manager = id;
    presenter->event = 2;
    presenter->list = list;
}

static inline float clamp_value(float value, float lower, float upper) {
    float t = value - lower;
    value = nw4r::math::FSelect(t, value, lower);
    t = value - upper;
    return nw4r::math::FSelect(t, upper, value);
}

static inline int magnitude(int value) {
    int sign = value >> 31;
    return (sign ^ value) - sign;
}

extern "C" void fn_27_1113B8(Self* self, unsigned int mode, float value) {
    int i;
    Pack pk;

    if (self->active == 1) {
        value = clamp_value(value, lbl_27_rodata_F48, lbl_27_rodata_F50);
        float old = self->data->value;

        if (value != old) {
            float diff = value - old;
            self->data->value = value;

            if (mode == 1) {
                if (diff > lbl_27_rodata_F48) {
                    fn_27_1D53FC((char*)self->data + 0x9e8, 0, 0x23, 0);
                } else {
                    int amount = (int)diff;
                    fn_27_1D5414((char*)self->data + 0x9e8, magnitude(amount), 0, 0);
                }
            } else {
                short id = self->manager;
                List* sel;
                *(void**)&pk = lbl_27_data_27078;
                pk.manager = id;
                pk.event = 2;
                List* list = 0;
                pk.list = 0;

                if (id > 0) {
                    if (id > -1) {
                        if (soEventSystem::getInstance()->getInstanceManager().isContain(id)) {
                            if (soEventSystem::getInstance()->getManager(pk.manager)
                                    ->getObserverCapacity(pk.event) == 0) {
                                pk.list = list;
                            } else {
                                short ev = pk.event;
                                soEventManager* mgr = getPresenterManager(&pk);
                                if (mgr->getObserverCapacity(ev) == 0) {
                                    list = 0;
                                } else {
                                    Unit* unit = (Unit*)__dynamic_cast(
                                        mgr->getEventUnit(ev), 0,
                                        lbl_27_data_27038, __RTTI__11soEventUnit, 0);
                                    if (unit == 0) {
                                        list = 0;
                                    } else {
                                        list = unit->getObserverListSub();
                                    }
                                }
                                pk.list = list;
                            }
                        }
                    }
                }

                *(void**)&pk = lbl_27_data_27040;
                short managerId = pk.manager;
                int flag;

                if (managerId <= -1) {
                    sel = (List*)lbl_27_bss_3188;
                    goto loop;
                }
                if (pk.list == 0) {
                    if (managerId <= -1 ||
                        !soEventSystem::getInstance()->getInstanceManager().isContain(managerId)) {
                        flag = 0;
                        goto valid;
                    }
                } else {
                    goto cache;
                }

                if (soEventSystem::getInstance()->getManager(managerId)
                        ->getObserverCapacity(pk.event) == 0) {
                    pk.list = 0;
                    flag = 0;
                    goto valid;
                }

                {
                    short ev = pk.event;
                    soEventManager* mgr = soEventSystem::getInstance()->getManager(pk.manager);
                    List* cur;
                    if (mgr->getObserverCapacity(ev) == 0) {
                        cur = 0;
                    } else {
                        Unit* unit = (Unit*)__dynamic_cast(
                            mgr->getEventUnit(ev), 0,
                            lbl_27_data_27038, __RTTI__11soEventUnit, 0);
                        if (unit == 0)
                            cur = 0;
                        else
                            cur = unit->getObserverListSub();
                    }
                    pk.list = cur;
                    flag = cur != 0;
                }

            valid:
                if (flag == 0) {
                    sel = (List*)lbl_27_bss_3188;
                    goto loop;
                }

            cache:
                if (soEventSystem::getInstance()->getManager(pk.manager)
                        ->getObserverCapacity(pk.event) == 0) {
                    pk.list = 0;
                    sel = (List*)lbl_27_bss_3188;
                } else {
                    sel = pk.list;
                }

            loop:
                i = 0;
                while (i < static_cast<int>(sel->size())) {
                    sel->atIndex(i)->notifyEventSetDamage(value);
                    ++i;
                }
            }

            if (fn_27_1D53A0((char*)self->data + 0x9e8, 1, 0) < value)
                fn_27_1D53B4((char*)self->data + 0x9e8, 1, 0, value);
        }
    }
}
