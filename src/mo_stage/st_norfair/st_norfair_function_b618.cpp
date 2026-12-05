#include <ft/ft_manager.h>
#include <cstring>

#pragma force_active on

extern "C" {
extern const float lbl_54_rodata_C8[];
int fn_27_10B224(ftManager*, void*, int*, void*, int, float, float, float, float, float);
}

struct Point {
    float x, y, z;
};

struct Object {
    char pad0[0x150];
    unsigned char state;
    char pad1[0xB];
    Point* positions;
    char pad160[4];
    unsigned char* index;
    char pad168[4];
    unsigned char* flags;
    float timers[4];
};

extern "C" void fn_54_B618(Object* self, float delta) {
    float zero = lbl_54_rodata_C8[1];
    const float* rd = lbl_54_rodata_C8;

    for (int k = 0; k < 4; k++) {
        float *timers = self->timers;
        float next = timers[k] - delta;
        timers[k] = next;
        if (self->timers[k] < zero) timers[k] = zero;
        if (zero == self->timers[k]) self->flags[k] = 0;
    }

    switch (self->state) {
    case 7: {
        int ids[9];
        Point pos[9];
        float bounds[4];

        memset(ids, 0, 0x24);
        memset(pos, 0, 0x6C);

        Point* p = &self->positions[*self->index];
        float y = p->y;
        float x = p->x;
        float offset = rd[2];
        float cy = offset + y;
        float width = rd[3];
        float height = rd[4];
        bounds[0] = x - (rd[5] * width);
        bounds[1] = x + (rd[5] * width);
        bounds[2] = cy + (rd[5] * height);
        bounds[3] = cy - (rd[5] * height);

        int count = fn_27_10B224(g_ftManager, bounds, ids, pos, 1, bounds[2], bounds[1], bounds[0], x, cy);
        if (count > 0) {
            float duration = rd[6];
            int end = count;
            int i = 0;
            unsigned char active = 1;

            for (; i != end; ++i) {
                int player = g_ftManager->getPlayerNo(ids[i]);
                if (player < 4 && pos[i].x >= bounds[0] &&
                    pos[i].x <= bounds[1] && pos[i].y >= bounds[3] &&
                    pos[i].y <= bounds[2]) {
                    self->flags[player] = active;
                    self->timers[player] = duration;
                }
            }
        }
        break;
    }
    }
}
