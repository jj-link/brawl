#include <so/so_value_accesser.h>
#include <nw4r/ut/ut_algorithm.h>

#pragma optimization_level 2
#pragma scheduling off
#pragma force_active on

extern "C" {
extern const char lbl_96_data_608[], lbl_96_data_68D8[];
extern const float lbl_96_rodata_48[];

void* __dynamic_cast(void*, long, const void*, const void*, short);
void* fn_96_B488(void*);
void fn_96_1497C(void*, const void*);
void fn_8003DE70(void*);
void* memcpy(void*, const void*, unsigned long);
}

struct Entry {
    struct { int x, y; } xy;
    int z;
    float w;
};

struct Sum {
    float x, y, z, w;
};

struct Data {
    Entry current;
    Entry entries[4];
    Sum sums[4];
    float result;
};

extern "C" void fn_96_15808(soModuleAccesser* accesser) {
    const float* c = lbl_96_rodata_48;
    Data& state = *(Data*)fn_96_B488(__dynamic_cast(
        accesser->m_stageObject, 0x3c,
        lbl_96_data_608, lbl_96_data_68D8, 1));
    Data* p = &state;
    int j;
    int i;
    for (i = 3; i > 0; --i) {
        memcpy(&p->entries[i], &p->entries[i - 1], 0x10);
        memcpy(&p->sums[i], &p->sums[i - 1], 0x10);
    }

    p->entries[0] = p->current;
    p->sums[0].x = c[1];
    p->sums[0].y = c[1];
    p->sums[0].z = c[1];
    p->sums[0].w = c[1];

    for (i = 0; i < 4; ++i) {
        fn_96_1497C(&p->sums[0], &p->entries[i]);
        p->sums[0].w += p->entries[i].w;
    }

    fn_8003DE70(&p->sums[0]);
    p->sums[0].w *= c[9];
    p->result = c[0];

    for (i = 3; i > 0; --i) {
        float a = (float)(double)nw4r::ut::Abs(p->entries[i].w);
        if (a > soValueAccesser::getConstantFloat(accesser, 0xfb3, 0)) {
            for (j = i; j >= 0; --j) {
                float b = (float)(double)nw4r::ut::Abs(p->entries[j].w);
                if (b <= soValueAccesser::getConstantFloat(accesser, 0xfb3, 0)) {
                    p->result = c[10];
                    i = j = -1;
                } else if (p->entries[i].w > c[1]) {
                    if (p->entries[j].w < c[1]) {
                        p->result -= c[9];
                        if (p->result < c[1])
                            p->result = c[1];
                    }
                } else if (p->entries[j].w > c[1]) {
                    p->result -= c[9];
                    if (p->result < c[1])
                        p->result = c[1];
                }
            }
        }
    }
}

