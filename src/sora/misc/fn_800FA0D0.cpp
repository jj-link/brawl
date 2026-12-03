#include <types.h>
#include <mu/mu_msg.h>
#pragma force_active on

extern "C" {
double fn_804008E4(double, double*);
void fn_800B6838(void*, float*);
void fn_800F9D8C(void*, u32, u16, int);
void fn_800F9F54(void*, u32, u16, int);
double fn_8019D950(void*);
void* fn_800791FC(void*, u16);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);

extern void* lbl_805A01D8;
extern char lbl_8059E468;
extern char lbl_8059E470;
extern const float lbl_805A2678;
extern const float lbl_805A2684;
extern const float lbl_805A2690;
extern const float lbl_805A26A8;
}

struct Entry {
    u16 id;
    u16 count;
};

struct EntryList1024 {
    Entry entries[1024];
    u16 num;

    int sum() const {
        int s = 0;
        for (unsigned int i = 0; i < num; i++)
            s += entries[i].count;
        return s;
    }
};

struct EntryList256 {
    Entry entries[256];
    u16 num;
};

struct Row {
    void* pos;
    char pad[12];
    MuObject* model;
    void* scene;
};

struct Data {
    char pad0[0xfc];
    float value;
    char pad1[0x16c];
    MuObject* visible;
    char pad2[4];
    Row rows[8];
    char pad3[8];
    MuMsg* msg;
    char pad4[0x64];
    EntryList1024 first;
    EntryList1024 second;
    EntryList256 third;
    u16 total;
};

static inline void renderThird(Data* self, u32 current, u16 id) {
    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
        self->rows[current].scene,
        self->rows[current].model->m_sceneModel,
        &lbl_8059E468);
    char* result = (char*)fn_800791FC(lbl_805A01D8, id);
    if (result)
        self->msg->printIndex(current, *(u32*)(result + 0x10), 0);
}

extern "C" void fn_800FA0D0(Data* self) {
    double integral;
    float fraction = (float)fn_804008E4(self->value, &integral);
    int index = (int)(float)integral;
    int flags = 0;
    float limit = self->first.num ? lbl_805A2684 : lbl_805A2678;

    if (self->value > limit)
        flags |= 2;
    float threshold = (float)self->total - lbl_805A2690;
    if (self->value < threshold)
        flags |= 1;

    self->visible->setFrameVisible((float)flags);

    float step = lbl_805A26A8;
    float offset = step * fraction;
    for (int i = 0; (u32)i < 8; i++) {
        float p[3];
        p[0] = lbl_805A2678;
        p[2] = lbl_805A2678;
        p[1] = offset - step * (float)i;
        fn_800B6838(self->rows[i].pos, p);
    }

    for (u32 i = 0; i < 8; i++) {
        fn_800F9D8C(self, i, 0, 0);
        fn_800F9F54(self, i, 0, 0);
        fn_8019D950(self->rows[i].model->m_sceneModel);
        self->msg->printf(i, &lbl_8059E470);
    }

    u32 row = 0;
    int sum = self->first.sum();
    if (sum) {
        index--;
        while (index < 0) {
            row++;
            index++;
        }
    }

    for (int i = 0; i < self->first.num; i++) {
        index -= self->first.entries[i].count;
        while (index < 0) {
            if (row >= 8)
                return;
            fn_800F9D8C(self, row++, self->first.entries[i].id, 1);
            index++;
        }
    }

    sum = self->first.sum();
    if (sum) {
        index--;
        while (index < 0) {
            row++;
            index++;
        }
    }

    for (int i = 0; i < self->second.num; i++) {
        index -= self->second.entries[i].count;
        while (index < 0) {
            if (row >= 8)
                return;
            fn_800F9F54(self, row++, self->second.entries[i].id, 1);
            index++;
        }
    }

    sum = self->second.sum();
    if (sum) {
        index--;
        while (index < 0) {
            row++;
            index++;
        }
    }

    for (int i = 0; i < self->third.num; i++) {
        index -= self->third.entries[i].count;
        while (index < 0) {
            if (row >= 8)
                return;
            renderThird(self, row++, self->third.entries[i].id);
            index++;
        }
    }
}
