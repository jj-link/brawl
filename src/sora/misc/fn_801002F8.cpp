// The checker reported a 99.7% match. The coin path swaps r30 and r31,
// and the unsigned-to-float conversion uses a compiler-generated constant label.
#include <mu/mu_object.h>
#include <ut/ut_list.h>
#include <nw4r/g3d/g3d_scnmdl.h>
#include <nw4r/g3d/g3d_resmdl.h>
#include <nw4r/math/math_types.h>
#include <string.h>
#include <stdio.h>
#include <types.h>

#pragma force_active off
namespace {
#define PSVECScale LocalScale
#define PSVECNormalize LocalNormalize
#define PSVECAdd LocalAdd
#define PSVECDotProduct LocalDot
#include <../src/revolution/MTX/vec.c>
#undef PSVECDotProduct
#undef PSVECAdd
#undef PSVECNormalize
#undef PSVECScale
}
#pragma force_active on

struct Name { char s[65]; };
struct Entry { char pad[8]; const char* name; };
struct Texture { char pad[0x1c]; u16 width, height; };

struct Obj5C_base { char pad[0x5c]; };

class Obj5C : public Obj5C_base {
public:
    virtual void slot0(int);
};

struct Context {
    char pad0[0x42];
    u8 flags;
    char pad43[0x230 - 0x43];
    char archive[0x58];
    int counter288;
    int count28c;
    char pad290[0x2ac - 0x290];
    void* scene;
    char pad2b0[0x2d8 - 0x2b0];
    int counter2d8;
    int coins;
    char pad2e0[0x2f4 - 0x2e0];
    MuObject* coinObject;
    char pad2f8[0x31c - 0x2f8];
    MuObject* seal;
    char pad320[8];
    void* table;
    void* test;
};

struct Request : utListNode {
    utList* list;
    Request** owner;
    int pad10;
    void* vtable;
    MuObject* object;
    int kind;
    int amount;
    int index;
};

extern "C" {
extern char lbl_8045CBC0[], lbl_8045CCC0[], lbl_8045C8E8[], lbl_8045C92C[];
extern char lbl_8059E480[3], lbl_8059E484[3], lbl_8059E540[1];
extern utList lbl_8049E560;
extern Context* lbl_805A0310;
extern const float lbl_805A2780;
extern const float lbl_805A2784;

int fn_800FA740(void*);
void* fn_801063BC();
int fn_801063C4(void*);
void fn_80101810(...);
void fn_80101948(void*, int);
Entry* fn_800AE578(void*, int);
void* fn_8018D3F0(void*, const char*);
void fn_800B6E08(void*, const nw4r::math::VEC3*);
void fn_800B7224(void*, unsigned int, const char*, void*);
void Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(void*, void*, char*);
void __dl__FPv(void*);
}

static inline int prepareCoinUpdate(Context* ctx, const int* amountPtr, int& newCount) {
    int valid;
    int amount = *amountPtr;
    int value = ctx->coins + amount;
    int clamped = value & ((-value & ~value) >> 31);
    valid = 0;
    if (((ctx->flags >> 6) & 1) && fn_800FA740(ctx->test)) {
        if (fn_801063C4(fn_801063BC())) {
            valid = 1;
        }
    }
    int result;
    if (valid) {
        result = 1;
    } else {
        fn_80101810(lbl_8045C8E8, amount);
        result = 0;
    }
    newCount = clamped;
    return result;
}

static inline void addCoins(Context* ctx, int* amountPtr, int animate) {
    Name m4, m3, m2, m1, n4, n3, n2, n1;
    int clamped;
    int result = prepareCoinUpdate(ctx, amountPtr, clamped);
    if (!result) {
        ctx->coins = clamped;
        return;
    }
    if (animate) {
        MuObject* obj = ctx->coinObject;
        char* mdl = *(char**)((char*)obj + 8);
        int off = *(int*)(mdl + 0x3c);
        const char* src = off ? mdl + off : 0;
        n1.s[0] = 0;
        strcat(n1.s, src);
        n2 = n1;
        strcat(n2.s, lbl_8059E484);
        n3 = n2;
        sprintf(n3.s + strlen(n3.s), lbl_8059E480, 1);
        n4 = n3;
        obj->changeNodeAnimNIf(n4.s);

        MuObject* obj2 = ctx->coinObject;
        char* mdl2 = *(char**)((char*)obj2 + 8);
        int off2 = *(int*)(mdl2 + 0x3c);
        const char* src2 = off2 ? mdl2 + off2 : 0;
        m1.s[0] = 0;
        strcat(m1.s, src2);
        m2 = m1;
        strcat(m2.s, lbl_8059E484);
        m3 = m2;
        sprintf(m3.s + strlen(m3.s), lbl_8059E480, 1);
        m4 = m3;
        obj2->changeClrAnimNIf(m4.s);
        fn_80101948(&ctx->counter2d8, clamped);
    }
}

extern "C" Request* fn_801002F8(Request* self, int flag) {
    if (self != 0) {
        self->vtable = lbl_8045CBC0;
        Context* ctx = lbl_805A0310;
        if (ctx != 0) {
            if (self->kind == 7) {
                addCoins(ctx, &self->amount, 1);
            } else {
                int amount, index;
                index = self->index;
                amount = self->amount;
                Pushback__Q34nw4r3g3d6ScnMdlFPvPvPc(
                    ctx->scene, ctx->seal->m_sceneModel, lbl_8059E540);
                MuObject* obj = ctx->seal;
                Entry* ent = fn_800AE578(ctx->table, index);
                if (ent != 0) {
                    char name[64];
                    strcpy(name, ent->name);
                    name[strlen(name) - 6] = 0;
                    Texture* tex = (Texture*)fn_8018D3F0(ctx->archive, name);
                    nw4r::math::VEC3 scaled;
                    nw4r::math::VEC3 input((float)tex->width, (float)tex->height, lbl_805A2784);
                    LocalScale((const Vec*)&input, (Vec*)&scaled, lbl_805A2780);
                    fn_800B6E08(obj, &scaled);
                    nw4r::g3d::ResMat mat = obj->m_resMdl.GetResMat(lbl_8045C92C);
                    fn_800B7224(obj, mat->m_id, name, ctx->archive);
                }
                fn_80101948(&ctx->counter288, ctx->count28c + amount);
            }
        }
        if ((char*)self + 0x18 != 0) {
            Obj5C* o = (Obj5C*)self->object;
            if (o != 0) {
                o->slot0(1);
            }
        }
        if (self != 0) {
            int* p = *(int**)((char*)self + 0xc);
            self->vtable = lbl_8045CCC0;
            if (self != 0 && p != 0) {
                *(int*)((char*)self + 0xc) = 0;
                *p = 0;
            }
            if (self != 0) {
                lbl_8049E560.removeExist((utListNode*)self);
                self->list = 0;
                if (self != 0) {
                    if (self->list != 0) {
                        self->list->removeExist((utListNode*)self);
                        self->list = 0;
                    }
                }
            }
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
