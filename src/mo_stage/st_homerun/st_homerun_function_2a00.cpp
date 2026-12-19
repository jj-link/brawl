#include <it/it_manager.h>
#include <mt/mt_prng.h>
#include <nw4r/ut/ut_algorithm.h>
#include <types.h>
#pragma force_active on

#pragma fp_contract off
#pragma pool_data on
#pragma pool_fp_consts on
#pragma opt_lifetimes off

extern "C" Vec3f fn_27_290060(BaseItem*);

struct Homerun {
    char pad[0x560];
    float boundary;
    char pad564[0x71];
    unsigned char state;
    unsigned char segment;
    char pad5d7;
    float positions[3];
    int ids[3];
};

extern "C" void fn_88_2A00(Homerun* self) {
    // Keep the literals in the stage's constant-pool order.
    (void)0.0f;
    (void)1500.0f;
    (void)3000.0f;
    (void)10.0f;
    (void)125.0f;
    (void)90.0f;
    (void)30.0f;
    (void)9.0f;
    (void)34.0f;
    (void)-34.0f;
    (void)-54.0f;
    (void)15.0f;
    (void)54.0f;
    (void)120.0f;
    (void)-1.0f;
    (void)60.0f;
    (void)0.25f;
    (void)0.05f;
    (void)4503599627370496.0;
    (void)3.0f;
    (void)0.6f;
    (void)1.0f;
    (void)150.0f;
    (void)39.0f;
    (void)48.0f;
    float scale = 3.28084f;
    (void)400.0f;
    (void)1.0;
    (void)4503601774854144.0;
    float start, zero, sep, step, width;
    switch (self->state) {
    case 0: {
        char* current;
        u32 i = 0;
        if (self->segment == 0)
            start = 50.0f * scale;
        else
            start = 0.0f;
        u32 count = (u32)((1000.0f * scale - start) / (50.0f * scale));
        current = (char*)self;

        step = 50.0f * scale;
        width = 1000.0f * scale;
        sep = 2.0f * step;
        do {
            float& position = *(float*)(current + 0x5d8);
            u32 tries = 0;
            do {
                u32 value = (u32)((f32)count * randf());
                zero = 0.0f;
                u32 lower = nw4r::ut::Max<u32>(0, value);
                u32 index = lower < count - 1 ? lower : count - 1;
                position = start + step * (f32)index;
                position = position + width * (f32)self->segment;
                for (u32 j = 0; j < 3; ++j) {
                    if (j != i && nw4r::ut::Abs(position - self->positions[j]) < sep) {
                        position = zero;
                        break;
                    }
                }
                if (zero != position)
                    break;
                ++tries;
            } while (tries != 5);
            ++i;
            current += 4;
        } while (i != 3);
        self->state = 1;
    }
    case 1:
        self->state = 2;
    case 2: {
        unsigned char i;
        BaseItem* item;
        start = 112.5f;
        for (i = 0; (unsigned char)i != 3;) {
            char* base = (char*)self + i * 4;
            int& id = *(int*)(base + 0x5e4);
            if (id == 0) {
                ++i;
                continue;
            }
            itManager* manager = itManager::getInstance();
            if (!manager)
                return;
            item = manager->getItemFromInstanceId(id);
            if (item) {
                Vec3f pos;
                pos = fn_27_290060(item);
                if (pos.m_x < self->boundary - start) {
                    item->remove();
                    id = 0;
                }
            }
            ++i;
        }
        break;
    }
    }
}
