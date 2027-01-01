#include <types.h>
#include <it/it_manager.h>
#include <it/item.h>
#include <so/so_external_value_accesser.h>
#include <so/so_module_accesser.h>
#include <so/situation/so_situation_module_impl.h>
#include <mt/mt_vector.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma force_active on

extern "C" {
int fn_27_28CCF0(void*, unsigned long);
BaseItem* fn_27_2A8A00(itManager*, int);
}

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual int slot3();
};

struct Object_vptr_3c_base {
    char pad[0x3c];
};

class Object_vptr_3c : public Object_vptr_3c_base {
public:
    virtual void processDefault();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void processPreMapCorrection();
    virtual void slot5();
    virtual void slot6();
    virtual void processPreCollision();
    virtual void processCollision();
    virtual void processCatch();
    virtual void processHit();
    virtual void processCamera();
    virtual void slot12();
    virtual void processEffect();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void renderOpa();
    virtual void renderXlu();
    virtual void processDebug();
    virtual void slot20();
    virtual void init();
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
    virtual void* slot40();
};

struct Seg {
    float x;
    float y;
    char p8[0x10];
    u8 direction;
    char p19[3];
    float value1C;
    char p20[8];
};

struct Self : Object_vptr_3c {
    char p1[0x175 - 0x40];
    u8 currentIndex;
    char p2[2];
    Seg* segs;
};

extern "C" int fn_68_CB78(Self* self) {
    (void)0.0000000000000000f;
    (void)1.0000000000000000f;
    (void)10.500000000000000f;
    (void)-11.000000000000000f;
    (void)10.000000000000000f;
    (void)20.000000000000000f;
    (void)60.000000000000000f;
    (void)30.000000000000000f;
    (void)16384.000000000000f;
    (void)0.0039062500000000000f;
    (void)15.000000000000000f;
    (void)21.000000000000000f;
    (void)-1.0000000000000000f;
    (void)0.75000000000000000f;
    (void)25.000000000000000f;
    (void)6.8999996185302734f;
    (void)180.00000000000000f;
    (void)1.5000000000000000f;
    (void)100.00000000000000f;
    (void)1.1499999761581421f;
    (void)0.0;
    (void)(5.8268286962501615e-157 * 5.8268286962501615e-157);
    (void)(1091777331.0 * 2.2227587494850775e-162 * 2.2227587494850775e-162);
    (void)1000.0000000000000f;
    (void)-1.7500000000000000f;
    (void)-10.000000000000000f;
    (void)(1127481344.0 * 2.2227587494850775e-162 * 2.2227587494850775e-162);
    Seg* current;
    if (0.0f != self->segs[self->currentIndex].value1C) {
        return 0;
    }

    u8* segmentInfo = (u8*)self->slot40();
    if (segmentInfo == 0) {
        return 0;
    }

    u8 segmentIndex = 0;
    s32 segmentCount = segmentInfo[0x28];
    for (; (unsigned int)segmentIndex != (unsigned int)segmentCount; segmentIndex++) {
        if (segmentIndex != self->currentIndex) {
            Seg* other = &self->segs[segmentIndex];
            current = &self->segs[self->currentIndex];
            if (other->y == current->y) {
                float d = other->x - current->x;
                if (current->direction == 1) {
                    if (d >= 0.0f && d <= 10.0f) {
                        return 1;
                    }
                } else {
                    if (d <= 0.0f && d >= -10.0f) {
                        return 1;
                    }
                }
            }
        }
    }

    itManager* itemManager = itManager::getInstance();
    if (itemManager == 0) {
        return 0;
    }

    int itemIndex = 0;
    soArrayFixed<BaseItem*>* list = &itemManager->m_itemArrayList;
    const s32& numItems = list->size();
    segmentCount = numItems;
    float reach = 10.0f;
    float negativeReach = -10.0f;
    float zero = 0.0f;

    for (; itemIndex != segmentCount; itemIndex++) {
        BaseItem* item = fn_27_2A8A00(itemManager, itemIndex);
        if (item != 0) {
            unsigned int available = 1;
            const soModuleAccesser* accesser =
                reinterpret_cast<const soModuleAccesser*>(reinterpret_cast<const char*>(item) + 0xcc);
            if (accesser->getSituationModule().getKind() == Situation_Air) {
                available = 0;
            }
            if (fn_27_28CCF0(item, 0x10000008) & 0x4000) {
                available = 0;
            }

            if (available == 1) {
                struct Bounds {
                    float x, y, z;
                    float left, right, top, bottom;
                } bounds;
                Vec3f pos = soExternalValueAccesser::getPos(item);
                bounds.x = pos.m_x;
                bounds.y = pos.m_y;
                bounds.z = pos.m_z;

                float heightTop = item->getParamFloat(0xD5C);
                bounds.top = reach + (bounds.y - heightTop);
                float heightBottom = item->getParamFloat(0xD5C);
                bounds.bottom = (bounds.y - heightBottom) - reach;
                float widthLeft = item->getParamFloat(0xD5D);
                bounds.left = bounds.x - widthLeft;
                float widthRight = item->getParamFloat(0xD5D);
                bounds.right = bounds.x + widthRight;

                if (nw4r::ut::Abs(bounds.left - bounds.x) < reach) {
                    bounds.left = bounds.x - reach;
                }
                if (nw4r::ut::Abs(bounds.right - bounds.x) < reach) {
                    bounds.right = reach + bounds.x;
                }

                const int offset = self->currentIndex * (int)sizeof(Seg);
                Seg* cur = (Seg*)(offset + (unsigned int)self->segs);
                float currentX = cur->x;
                if (bounds.left < currentX && bounds.right > currentX) {
                    if (bounds.top > cur->y && bounds.bottom < cur->y) {
                        float d = bounds.x - currentX;
                        if (cur->direction == 1) {
                            if (d >= zero && d <= reach) {
                                return 1;
                            }
                        } else {
                            if (d <= zero && d >= negativeReach) {
                                return 1;
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}
