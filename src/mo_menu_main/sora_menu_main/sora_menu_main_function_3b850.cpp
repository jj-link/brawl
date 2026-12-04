#include <mu/mu_object.h>
#include <string.h>
#include <stdio.h>
#include <types.h>
#pragma force_active on

extern "C" {
extern char lbl_2_data_4EE4[];
extern char lbl_2_data_5210[];
extern char lbl_2_data_5218[];
extern char lbl_2_data_521C[];
void fn_2_3B66C(void* self);
s32 fn_800B6310(MuObject* obj);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
}

struct MenuTbl {
    s32 id;
    s32 kind;
    s32 pad8;
    f32 f;
    u8 flag;
    char pad[3];
};

extern "C" MenuTbl lbl_2_data_4D38[];

struct Name33 {
    char s[33];
};

struct Name65 {
    char s[65];
};

struct Mdl {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13(void*);
};

struct Self {
    char pad0[0x1B0];
    s32 f1B0;
    char pad1B4[0xC];
    s32 f1C0;
    s32 f1C4;
    s32 slots[18];
    s32 f210;
    char pad214[0x2B8 - 0x214];
    MuObject* obj2B8;
    MuObject* arr2BC[6];
    MuObject* obj2D4;
    char pad2D8[8];
    MuObject* obj2E0;
    char pad2E4[8];
    Mdl* mdl2EC;
};

static inline s32 getKind(s32 id) {
    return lbl_2_data_4D38[id].kind;
}

static inline bool isKind(s32 kind) {
    s32 r = 0;
    if (kind != 0 && kind != 1) {
    } else {
        r = 1;
    }
    return r;
}
static inline bool getFlag(s32 kind) {
    return isKind(kind);
}

extern "C" void fn_2_3B850(Self* self, s32 frame, s32 page) {
    Name33 base;
    Name33 loopB;
    Name33 finalB;
    Name33 loopA;
    Name33 finalA;
    base.s[0] = 0;
    strcat(base.s, lbl_2_data_4EE4);

    if (page != self->f1C0) {
        if (self->f1C0 >= 0) {
            if (page < self->f1C0) {
                MuObject* o = self->obj2B8;
                char* mdl = *(char**)((char*)o + 8);
                s32 off = *(s32*)(mdl + 0x3C);
                const char* src = off ? mdl + off : 0;
                Name65 n;
                n.s[0] = 0;
                strcat(n.s, src);
                Name65 n2 = n;
                strcat(n2.s, lbl_2_data_521C);
                Name65 n3 = n2;
                sprintf(n3.s + strlen(n3.s), lbl_2_data_5218, 1);
                Name65 n4 = n3;
                o->changeClrAnimNIf(n4.s);
                self->f210 = 1;
            } else if (page > self->f1C0) {
                MuObject* o = self->obj2B8;
                char* mdl = *(char**)((char*)o + 8);
                s32 off = *(s32*)(mdl + 0x3C);
                const char* src = off ? mdl + off : 0;
                Name65 n;
                n.s[0] = 0;
                strcat(n.s, src);
                Name65 n2 = n;
                strcat(n2.s, lbl_2_data_521C);
                Name65 n3 = n2;
                sprintf(n3.s + strlen(n3.s), lbl_2_data_5218, 2);
                Name65 n4 = n3;
                o->changeClrAnimNIf(n4.s);
                self->f210 = 2;
            }
            s32 r4 = self->f1C4 - page * 6;
            if (frame >= r4) {
                if (frame / 3 > 0) {
                    frame -= 3;
                }
                if (frame >= r4) {
                    frame = r4 - 1;
                }
            }
        }

        self->f1C0 = page;
        void* r29;
        char* dst;
        MuObject** pp = self->arr2BC;
        dst = loopA.s;
        for (u32 i = 0; i < 6; i++, pp++) {
            r29 = (*pp)->m_sceneModel;
            s32 k = i + self->f1C0 * 6;
            if (k < self->f1C4) {
                MenuTbl* e = &lbl_2_data_4D38[self->slots[k]];
                if ((void*)self->mdl2EC != *(void**)((char*)r29 + 4)) {
                    loopA = base;
                    sprintf(dst + strlen(loopA.s), lbl_2_data_5210, i);
                    loopB = loopA;
                    Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
                        self->mdl2EC, r29, loopB.s);
                }
                (*pp)->setFrameVisible((f32)((e->flag >> 6) & 1));
                (*pp)->setFrameTex(e->f);
            } else {
                self->mdl2EC->v13(r29);
            }
        }
    }

    u32 flags = 0;
    if (self->f1C0 > 0) {
        flags |= 1;
    }
    if (self->f1C0 < ((self->f1C4 + 5) / 6) - 1) {
        flags |= 2;
    }
    if (fn_800B6310(self->obj2B8) == 0) {
        s32 r3 = 2;
        if (self->f210 == 1) {
            r3 = 1;
        }
        flags |= r3;
    }
    self->obj2B8->setFrameVisible((f32)flags);

    s32 r7 = self->f1C4 - self->f1C0 * 6;
    if (frame >= r7) {
        s32 q = frame / 3;
        if (q == self->f1B0 / 3) {
            if (q > 0) {
                frame -= 3;
            } else {
                frame = self->f1B0;
            }
        } else {
            frame -= 3;
            if (q == (r7 - 1) / 3) {
                frame = r7 - 1;
            }
        }
    }

    if (self->f1B0 != frame) {
        self->f1B0 = frame;
        void* p = self->obj2E0->m_sceneModel;
        self->mdl2EC->v13(p);
        finalA = base;
        sprintf(finalA.s + strlen(finalA.s), lbl_2_data_5210, self->f1B0);
        finalB = finalA;
        Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
            self->mdl2EC, p, finalB.s);
        MuObject* o2 = self->obj2D4;
        s32 kind = getKind(self->slots[self->f1B0 + self->f1C0 * 6]);
        s32 v = (kind == 0 || kind == 1) ? 1 : 0;
        o2->setFrameTex((f32)(int)(v != 0));
    }

    fn_2_3B66C(self);
}
