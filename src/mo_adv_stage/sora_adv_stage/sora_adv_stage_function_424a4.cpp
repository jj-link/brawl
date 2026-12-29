#include <mu/mu_object.h>
#include <mu/mu_msg.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <stdio.h>
#include <string.h>
#pragma force_active on
class Class_5648 {
public:
    virtual void fn_40_215A4();
    virtual void fn_40_20A6C();
    virtual void fn_40_20A7C();
    virtual void fn_40_1E5E0();
    virtual void fn_40_1E2A0();
    virtual void fn_40_1DE6C();
    virtual void fn_40_20D70();
    virtual void fn_40_20E2C();
    virtual void fn_40_2155C();
    virtual void fn_40_20A8C();
    virtual void fn_40_1DFBC();
    virtual void fn_40_20EE8();
    virtual void fn_40_211F0();
    virtual void fn_40_1DEFC(void*);
};
extern "C" {
int fn_800BA3D8(void*);
void fn_800B5854(MuObject*, int, int, int, int);
const char* getMsgData__5MuMsgFUlPPv(MuMsg*, unsigned long, int*);
void fn_800B92D8(MuMsg*, unsigned long, char*, unsigned long);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
}
extern const char lbl_40_data_17C50[];
extern const char lbl_40_data_17C6C[];
extern const float lbl_40_rodata_9AC;
#define INT(p, off) (*(int*)((p) + (off)))
#define PTR(t, p, off) (*(t**)((p) + (off)))
struct Row { int count; int pos; char pad[0x148]; };
struct Rows { char pad[0xab8]; Row entries[2]; };
struct Counts { char pad[0xc10]; int values[2]; };
struct ModelTables {
    char padding[0x710];
    MuObject* objects[0x89];
    Class_5648* models[12];
};
extern "C" void fn_40_424A4(char* self)
{
    int number;
    unsigned long pos;
    char buf[256];
    char name[8];
    int size;
    int zero = 0;
    PTR(MuObject, self, 0x714)->setFrameVisible((float)zero);
    self[0xc20] = zero;
    int selected;
    int i;
    Class_5648* mdl;
    int itemPos;
    Class_5648* scene;
    MuObject* object;
    MuObject* p;
    p = (MuObject*)self;
    mdl = PTR(Class_5648, self, 0x938);
    i = 0;
    selected = INT(self, 0xc1c);
    goto checkModels;
nextModel:
    if (i != selected)
        mdl->fn_40_1DEFC(PTR(void, (char*)p, 0x93c));
    p = (MuObject*)((char*)p + 4);
    i++;
checkModels:
    if (i < INT(self, 0x6f8))
        goto nextModel;
    mdl->fn_40_1DEFC(PTR(MuObject, self, 0x7e4)->m_sceneModel);
    int count = INT(self + INT(self, 0xc1c) * 0xac, 0xe4);
    int limit = INT(self, 0x6fc);
    if (limit < count)
        count = limit;
    INT(self, 0xc10) = count;
    INT(self, 0xc14) = 0;
    char* sub = self + 0xac0;
    if ((((unsigned)fn_800BA3D8(sub) >> 31) ^ 1) != 0) {
        if (INT(self, 0xc10) > 1) {
            INT(self, 0xc10)--;
            INT(self, 0xc14)++;
        }
    }
    for (int i = 0; i < 2; i++) {
        if (((Rows*)self)->entries[i].count >= ((Counts*)self)->values[i]) {
            unsigned index = 0x37;
            Class_5648* scene =
                PTR(Class_5648, self + (INT(self, 0xc1c) + 2) * 4, 0x934);
            unsigned& slot = index;
            if (i == 0)
                slot = 0x36;
            scene->fn_40_1DEFC(
                ((ModelTables*)self)->objects[index]->m_sceneModel);
        } else {
            itemPos = ((Rows*)self)->entries[i].pos;
            unsigned index2 = 0x37;
            scene =
                PTR(Class_5648, self + (INT(self, 0xc1c) + 2) * 4, 0x934);
            unsigned& slot = index2;
            if (i == 0)
                slot = 0x36;
            object = ((ModelTables*)self)->objects[index2];
            scene->fn_40_1DEFC(object->m_sceneModel);
            sprintf(name, lbl_40_data_17C50, itemPos);
            Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
                scene, object->m_sceneModel, name);
        }
    }
    if ((((unsigned)fn_800BA3D8(sub) >> 31) ^ 1) != 0 &&
        INT(self, 0xc14) <= 0) {
        MuObject* object = PTR(MuObject, self, 0x7ec);
        fn_800B5854(object, 0, 0x11, 0, 0);
        object->setFrameNode(lbl_40_rodata_9AC);
        object->setFrameMatCol(lbl_40_rodata_9AC);
    }
    number = INT(self, 0xc10) - INT(self, 0xab8);
    if (INT(self, 0xc14) > 0)
        number += INT(self, 0xc14) - INT(self, 0xc08);
    if (PTR(MuMsg, self, 0x964)) {
        const char* data = getMsgData__5MuMsgFUlPPv(
            PTR(MuMsg, self, 0x964), 2, &size);
        memcpy(buf, data, size);
        pos = size;
        size = sprintf(buf + pos, lbl_40_data_17C6C, number);
        number = pos + size;
        data = getMsgData__5MuMsgFUlPPv(
            PTR(MuMsg, self, 0x964), 3, &size);
        memcpy(buf + number, data, size);
        fn_800B92D8(PTR(MuMsg, self, 0x964), 0, buf, number + size);
    }
}
