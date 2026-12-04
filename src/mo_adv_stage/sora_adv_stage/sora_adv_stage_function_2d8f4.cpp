#include <gr/gr_yakumono.h>
#include <so/event/so_gimmick_event_presenter.h>
#pragma force_active on

extern "C" {
extern void* lbl_40_bss_15C;
extern const float lbl_40_rodata_4F0;

void fn_40_572C(void*);
void fn_40_5780(void*, int, Vec3f*);
void fn_40_56B8(void*, float*);
}

struct State {
    char pad[0x150];
    char* data;
    char pad154[4];
    unsigned char active;
    char pad159[3];
    float value;
    char pad160[0x10];
    unsigned char flag;
    char pad171[0x4f];
    unsigned char count;
};

extern "C" void fn_40_2D8F4(grYakumono* self, soGimmickEventArgs* event, int* task) {
    int kind = event->m_kind;
    int player = self->getPlayerNumber(task);
    State* s = (State*)self;

    if (kind == 0x33) {
        if ((signed char)player == 0) {
            fn_40_572C(lbl_40_bss_15C);
        }
        return;
    }
    if (kind > 0x1b && kind < 0x22) goto process;
    return;
process:
    {
        {
            switch (kind) {
            case 0x1c:
                if (!s->active) {
                    Vec3f pos = self->getPos();
                    s->flag = 0;
                    s->active = 1;
                    s->value = lbl_40_rodata_4F0;
                    if ((signed char)player == 0) {
                        fn_40_5780(lbl_40_bss_15C, 1, &pos);
                    }
                    self->startGimmickSE(0);
                    fn_40_56B8(lbl_40_bss_15C, (float*)(s->data + 0x274));
                    ((soGimmickSpringEventArgs*)event)->m_topPos = pos;
                }
                s->count++;
                break;

            case 0x1e:
                fn_40_572C(lbl_40_bss_15C);
                s->flag = 1;
                s->count--;
                break;
            }
        }
    }
finish:
    return;
}
