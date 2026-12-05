#include <types.h>
#include <revolution/OS/OSMutex.h>
#include <nw4r/ut/ut_RuntimeTypeInfo.h>
#pragma force_active on

typedef nw4r::ut::detail::RuntimeTypeInfo TypeInfo;
extern TypeInfo lbl_805A0518;

class Object_vptr_0 {
public:
    virtual void slot0();
    virtual TypeInfo *slot1();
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
    virtual Object_vptr_0 *slot13(const char *, int);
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
    virtual void slot26(const u16 *, int, u16);
    char pad[0xB7 - 4];
    u8 flags;
};
static inline Object_vptr_0 *castObj(Object_vptr_0 *p, const TypeInfo *t) {
    if (p->slot1()->IsDerivedFrom(t)) return p;
    return 0;
}
struct Context { char pad[0x10]; Object_vptr_0 *object; };
struct Item { char pad[0x14]; int value; };
struct Handle { char pad[0x44]; u8 flag; };
struct Config {
    char pad[0x14];
    int (*callback)(int, int);
    char pad18[4];
    int language;
    char pad20[4];
    u32 mask;
};
struct Self {
    int state;
    Config *config;
    int count;
    int countC;
    int mode;
    int index;
    char pad18[0x80 - 0x18];
    int counter;
    u8 flag84;
    char pad85[3];
    u8 flag88;
    char pad89[0x98 - 0x89];
    int active[4];
    char padA8[8];
    int selected;
    u16 *msgs[11][6];
    char padB4[4];
    float values1[4];
    float values2[4];
    int timer;
    char pad1E4[4];
    Context *root;
    char pad1EC[0x25C - 0x1EC];
    Handle *handles[4];
    char pad26C[4];
    Item *items1[12];
    Item *items2[0x4B];
    Item *p3cc;
    Item *p3d0;
    Item *p3d4;
    Item *p3d8;
    char pad3DC[0x10];
    Item *p3ec;
    char pad3F0[4];
    Item *p3f4;
    Item *p3f8;
    char pad3FC[0x5D0 - 0x3FC];
    void *sound;
    char pad5D4[0x10];
    void *soundArg;
};
extern "C" {
int fn_802781F0(void *, const char *);
void fn_80278C34(void *);
void fn_801CA7E8(void *);
void fn_801CBFB0(void *, void *, int, int, int, int);
void fn_8021A624(int);
void fn_8027A850(void *, float);
void fn_8027A858(void *, void *, int);
void fn_8027ABA8(void *);
void fn_8027AC0C(void *);
}
extern OSMutex lbl_80532170;
extern const int lbl_8040E738[24];
extern const int lbl_8040E798[0x25][4];
extern const char *lbl_80485C40[];
extern const char *lbl_80485C8C[];
extern void *lbl_805A0E80;
extern const float lbl_805A3AF4, lbl_805A3B14, lbl_805A3B20;

static inline int find738(Self *self, int id) {
    const int *e = lbl_8040E738;
    int i;
    for (i = 0; i < self->countC; i++) {
        if (id == e[0] && e[1] == 1) return i;
        e += 2;
    }
    return -1;
}
static inline int find798(int id, int flag) {
    const int *e = &lbl_8040E798[0][0];
    int i;
    for (i = 0; i < 0x4A; i++) {
        if (id == e[0] && e[1] == flag) return i;
        e += 2;
    }
    return -1;
}
#define ON(p) do { Item *item_ = (p); fn_80278C34(item_); item_->value = 1; } while (0)
static inline void playSound(Self *self, int x) {
    int result_ = 0;
    if (self->config->callback) result_ = self->config->callback(5, x);
    if (result_ == 0 && self->sound && self->soundArg) {
        void *mutex_ = &lbl_80532170;
        OSLockMutex((OSMutex *)mutex_);
        fn_801CA7E8(self->soundArg);
        fn_801CBFB0((char *)self->sound + 0xC, self->soundArg, x, 0, 0, 0);
        OSUnlockMutex((OSMutex *)mutex_);
    }
}
#define SOUND(x) playSound(self, x)

#define S1 *(u16 **)((char *)self->msgs[config->language] + (idx + 2) * 4)
#define S2 *(u16 **)((char *)self + config->language * 0x18 + (idx + 2) * 4 + 0xB4)
#define S3 *(u16 **)((char *)self->msgs[*(int *)((char *)self->config + 0x1C)] + (idx + 2) * 4)
static inline void msgLenA(Self *self, int idx, u16 &n) {
    Config *config = self->config;
    if (config->mask & (idx + 1)) {
        u32 address = (u32)config->language;
        address = (u32)((char *)self->msgs[address] + (idx + 2) * 4);
        u16 *text = *(u16 **)address;
        n = 0;
        for (;;) {
            if (text[n] == 0xFF1F || text[n] == 0x3F) break;
            n++;
        }
    } else {
        u16 *other = S2;
        u16 i = 0;
        for (;;) {
            if (other[i + 1] == 0x22) break;
            i++;
        }
        n = i;
    }
}
#define VOLLOOP { Self *p = self; for (int i = 0; i < 4; i++) { fn_8027A850(p->handles[0], (float)self->counter / lbl_805A3B20); fn_8027A858(p->handles[0], self->sound, 1); p = (Self *)((char *)p + 4); } }
extern "C" void fn_80276770(Self *self, const char *name) {
    int idx = fn_802781F0(self, name);
    if (self->mode == 2 && idx != -1) {
        if (self->state == 0 && idx < self->count) {
            self->selected = idx + 1;
            self->index = find738(self, idx + 4);
            ON(self->items1[self->index]);
            SOUND(5);
            if (self->active[idx]) {
                self->mode = 11;
                self->state = 2;
                Object_vptr_0 *pane = self->root->object->slot13(lbl_80485C8C[2], 1);
                const TypeInfo *target = &lbl_805A0518;
                pane = castObj(pane, target);
                u16 n;
                msgLenA(self, idx, n);
                u16 length = (u16)(u32)n + 1;
                pane->slot26(S3, 0, length);
                pane = self->root->object->slot13(lbl_80485C8C[2], 1);
                pane->flags = (pane->flags & 0xFE) | 1;
            } else {
                self->mode = 15;
            }
        } else {
            switch (idx - self->count) {
            case 0:
                if (self->p3f8->value == 1) self->p3f8->value = 0;
                if (self->p3d4->value == 1) self->p3d4->value = 0;
                self->selected = 0;
                self->index = 4;
                ON(self->items2[self->index + 74]);
                self->mode = 14;
                SOUND(1);
                break;
            case 1:
            case 9:
                if (self->state == 1) {
                    ON(self->p3d8);
                    ON(self->p3f4);
                    self->index = 2;
                    ON(self->items2[self->index + 74]);
                    self->mode = 10;
                    self->state = 0;
                    SOUND(8);
                } else if (self->state == 0) {
                    ON(self->p3cc);
                    self->index = 9;
                    ON(self->items2[self->index + 74]);
                    self->mode = 10;
                    {
                        const char **names = &lbl_80485C40[2];
                        for (int i = 2; i < 7; i++) {
                            Object_vptr_0 *pane = self->root->object->slot13(*names, 1);
                            pane->flags = (pane->flags & 0xFE) | 1;
                            names++;
                        }
                    }
                    self->state = 1;
                    SOUND(5);
                }
                break;
            case 2:
                if (self->counter > 0) {
                    self->counter--;
                    self->items2[find798(self->counter + 21, 10)]->value = 0;
                    ON(self->items2[find798(self->counter + 21, 9)]);
                    if (self->counter == 0) {
                        SOUND(12);
                        VOLLOOP;
                    } else {
                        SOUND(10);
                        VOLLOOP;
                    }
                    ON(self->items2[find798(11, 5)]);
                } else {
                    SOUND(13);
                }
                break;
            case 3:
                if (self->counter < 10) {
                    self->items2[find798(self->counter + 21, 9)]->value = 0;
                    ON(self->items2[find798(self->counter + 21, 10)]);
                    self->counter++;
                    if (self->counter == 10) {
                        SOUND(11);
                        VOLLOOP;
                    } else {
                        SOUND(9);
                        VOLLOOP;
                    }
                    ON(self->items2[find798(12, 5)]);
                } else {
                    SOUND(13);
                }
                break;
            case 4:
                if (!self->flag84) {
                    self->flag84 = 1;
                    fn_8021A624(1);
                    ON(self->items2[find798(14, 8)]);
                    self->index = find798(16, 6);
                    ON(self->items2[self->index]);
                    SOUND(14);
                } else {
                    self->index = find798(16, 14);
                    ON(self->items2[self->index]);
                    SOUND(13);
                }
                {
                    Self *p = self;
                    for (int i = 0; i < 4; i++) {
                        fn_8027ABA8(p->handles[0]);
                        p->values1[0] = lbl_805A3AF4;
                        p->values2[0] = lbl_805A3AF4;
                        p = (Self *)((char *)p + 4);
                    }
                }
                self->mode = 9;
                break;
            case 5:
                if (self->flag84) {
                    self->flag84 = 0;
                    fn_8021A624(0);
                    ON(self->items2[find798(14, 6)]);
                    self->index = find798(13, 8);
                    ON(self->items2[self->index]);
                    SOUND(15);
                } else {
                    SOUND(13);
                }
                self->mode = 9;
                break;
            case 6:
                self->index = find798(15, 5);
                ON(self->items2[self->index]);
                self->mode = 3;
                self->flag88 = 1;
                {
                    Self *p = self;
                    for (int i = 0; i < 4; i++) {
                        p->values1[0] = lbl_805A3AF4;
                        p->values2[0] = lbl_805A3AF4;
                        fn_8027AC0C(p->handles[0]);
                        p->handles[0]->flag = 0;
                        p = (Self *)((char *)p + 4);
                    }
                }
                self->timer = (int)(lbl_805A3B14 / *(float *)((char *)*(void **)((char *)lbl_805A0E80 + 4) + 0x30));
                {
                    Object_vptr_0 *pane = self->root->object->slot13(lbl_80485C8C[0], 1);
                    pane->flags = (pane->flags & 0xFE) | 1;
                    pane = self->root->object->slot13(lbl_80485C8C[1], 1);
                    pane->flags = (pane->flags & 0xFE) | 1;
                }
                SOUND(5);
                SOUND(16);
                break;
            case 7:
                self->index = find798(19, 13);
                ON(self->items2[self->index]);
                self->mode = 13;
                self->state = 0;
                if (self->selected == 1) {
                    SOUND(2);
                } else if (self->selected == 2) {
                    SOUND(3);
                }
                break;
            case 8:
                self->index = find798(20, 13);
                ON(self->items2[self->index]);
                self->mode = 13;
                self->selected = -1;
                self->state = 0;
                SOUND(6);
                break;
            }
        }
    }
}
