#include <types.h>
#include <mt/mt_vector.h>
#include <orch_helpers.h>
#include <nw4r/math/math_types.h>
#pragma force_active on

struct Handle {
    u32 data[2];
};

struct Manager {
    u8 pad[0x138];
    int count;
};

struct StateBits {
    signed int state : 8;
    unsigned int rest : 24;

    inline int get() const { return state; }
    inline void set(int value) { state = value; }
};

union StateWord {
    s32 value;
    StateBits signedState;
    struct {
        unsigned int type : 8;
        unsigned int rest : 24;
    } unsignedState;
};

struct Object {
    u8 pad0[8];
    void* field08;
    StateWord state;
    f32 frameOffset;
    f32 field14;
    u8 pad18[0x30];
    void* vtable;
    Handle handle;
    u8 flags;
    u8 toggle;
    u8 pad56[2];
    int frame;
    f32 fraction;

    inline void updateState() {
        if (state.signedState.get() == 4) {
            state.signedState.set(2);
        }
    }
};

struct ObjectVtableBase { char pad[0x1c]; };
class ObjectVtable : public ObjectVtableBase {
public:
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4(int);
    virtual void slot5(void*);
};

class GameGlobal;
typedef void (*Callback)(void*);

extern "C" {
    extern u8 lbl_8042EC30[];
    extern char lbl_8042EC18[];
    extern Manager* lbl_805A0110;
    extern GameGlobal* g_GameGlobal;
    extern char* lbl_805A0118[2];
    extern char* lbl_805A0120[2];
    extern char* lbl_805A0128;
    extern char* lbl_805A012C;
    extern char* lbl_805A0130;
    extern char* lbl_805A0134;
    extern f32 lbl_805A0138;
    extern const f32 lbl_805A1910;
    extern const f32 lbl_805A1914;

    void fn_8005A74C(Object*, const char*);
    int fn_8004E958(GameGlobal*);
    f32 getGameFrame__10GameGlobalCFv(GameGlobal*);
    f64 fn_804005AC(f64);
    int strcmp(const char*, const char*);

    int fn_8016FBC8(void*);
    void* fn_801647B4();
    void fn_8005AD04();
    void* fn_8016FBF4(void*);
    void fn_80163F28();
    int fn_80163E50(void*);
    int fn_80164A84(void*, void*);
    void fn_8016FB7C(Handle*);
    void fn_8016FB8C(void*, Handle*);
    void fn_8005A820(void*, int);
    void __dl__FPv(void*);

    u16 fn_801643D0(void*);
    char* fn_801643D8(void*, u16);
    int fn_8005D50C(int*, void*);
    void fn_8005A99C(void*);
    void fn_8005AA08(void*, void*);
    u32 fn_801643C8(void*);
    void fn_801645E8(void*, void*);
    s32 fn_80164968(void*, void*, s32, s32);
    void fn_8016FBA0(void*, void*);
    void fn_801643E0(void*, Callback, s32, s32);
    void fn_80164480(void*, void (*)(void*, u32), s32, s32);
    void fn_80166CE8(void*);
    void* fn_8015C1B0(void*, void*);
    void fn_8005D118(void*);
    void fn_8005D27C(void*);
    void fn_8005D2E4(void*);
    void fn_8005D34C(void*, u32);
    void _savegpr_27();
    void _restgpr_27();
}

extern "C" Object* fn_8005C6A4(Object* self, const char* name)
{
    fn_8005A74C(self, name);
    self->vtable = lbl_8042EC30;
    fn_8016FB7C(&self->handle);

    const f32 initial = lbl_805A1910;
    int flags = self->flags;
    flags &= 0xFFFFFF07;
    self->toggle = 0;
    self->frame = 0;
    self->fraction = initial;
    self->flags = (u8)(flags | 0x40);

    if (fn_8004E958(g_GameGlobal) != 0) {
        f32 frame = getGameFrame__10GameGlobalCFv(g_GameGlobal);
        self->frameOffset = frame - (f32)fn_804005AC(frame);
    }

    if (strcmp(name, lbl_8042EC18) == 0) {
        self->flags |= 8;
        if (!lbl_805A0110) {
            fn_8005AD04();
        }
        ++lbl_805A0110->count;
    }
    return self;
}

extern "C" void* fn_8005C798(u8* self, int deleting)
{
    if (self) {
        *reinterpret_cast<void**>(self + 0x48) = lbl_8042EC30;
        if (fn_8016FBC8(self + 0x4C) != 0) {
            int handle;
            void* manager = fn_801647B4();

            if (((unsigned int)(self[0x54] >> 3) & 1) == 1) {
                if (!lbl_805A0110) {
                    fn_8005AD04();
                }
                if (lbl_805A0110->count > 0) {
                    --lbl_805A0110->count;
                }
            }

            handle = reinterpret_cast<int>(fn_8016FBF4(self + 0x4C));
            fn_80163F28();
            fn_80163E50(reinterpret_cast<void*>(handle));
            fn_80164A84(manager, reinterpret_cast<void*>(handle));

            Handle empty;
            fn_8016FB7C(&empty);
            fn_8016FB8C(self + 0x4C, &empty);
        }

        fn_8005A820(self, 0);
        if (deleting > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

extern "C" void fn_8005C898(u8* self)
{
    if (fn_8016FBC8(self + 0x4C)) {
        void* handle = fn_8016FBF4(self + 0x4C);
        if (fn_801643D0(handle)) {
            fn_80163E50(handle);
        }
    }
}

extern "C" int fn_8005C8F0(char* self)
{
    int result = 0;
    if (fn_8016FBC8(self + 0x4C)) {
        void* handle = fn_8016FBF4(self + 0x4C);
        u16 count = fn_801643D0(handle);
        for (u16 i = 0; i < count; i++) {
            if (*(int*)(fn_801643D8(handle, i) + 0xC) == 1) {
                result = 1;
                break;
            }
        }
        int out;
        if (!result && fn_8005D50C(&out, handle)) {
            result = 1;
        }
    }
    return result;
}

extern "C" void fn_8005C9B4(Object* self)
{
    if (fn_8016FBC8(&self->handle) != 0) {
        self->updateState();
        void* handle = fn_8016FBF4(&self->handle);
        fn_80163E50(handle);
    }
}

extern "C" void fn_8005CA18(Object* self)
{
    u8 matrix[0x30];
    void* handle = fn_8016FBF4(&self->handle);
    if (fn_801643C8(handle) == 0) {
        self->state.unsignedState.type = 3;
        if ((self->flags >> 7) & 1) {
            fn_8005A99C(self);
        }
    } else {
        fn_8005AA08(self, matrix);
        fn_801645E8(handle, matrix);
    }
}

static inline void swap_pair_a()
{
    lbl_805A0128 = lbl_805A0118[0];
    lbl_805A012C = lbl_805A0118[1];
    lbl_805A0130 = lbl_805A0120[0];
    lbl_805A0134 = lbl_805A0120[1];
}

static inline void swap_pair_b()
{
    lbl_805A0128 = lbl_805A0118[1];
    lbl_805A012C = lbl_805A0118[0];
    lbl_805A0130 = lbl_805A0120[1];
    lbl_805A0134 = lbl_805A0120[0];
}


struct Flags{u8 a:1;u8 b:1;u8 c:1;u8 d:1;u8 rest:4;};
struct FnObj{char pad0[8];void*field08;StateWord field0c;char pad10[4];f32 field14;char pad18[0x34];char sub[8];Flags fl;u8 toggle;char pad56[2];s32 frame;f32 frac;};
extern "C" void fn_8005CAA0(FnObj*self){u8 matrix[0x30];f32 temp_f0_2;f32 temp_f0;f32 var_f2;u32 i;void*next;void*handle;s32 n;
if(self->fl.b){void*mgr=fn_801647B4();s32 r=fn_80164968(mgr,self->field08,0,0);if(r!=0)fn_8016FBA0(self->sub,(void*)r);self->fl.b=0;}
if(fn_8016FBC8(self->sub)!=0){handle=fn_8016FBF4(self->sub);if(fn_801643C8(handle)==0){self->field0c.unsignedState.type=3;if(self->fl.a)fn_8005A99C(self);}else{fn_8005AA08(self,matrix);fn_801645E8(handle,matrix);}
var_f2=(f32)fn_804005AC(self->field14);temp_f0=self->field14;
if(var_f2<temp_f0){temp_f0=temp_f0-var_f2;self->fl.c=1;temp_f0_2=lbl_805A1914;var_f2=temp_f0_2+var_f2;self->frac=temp_f0;}
else{f32 one=lbl_805A1914;self->fl.c=0;self->frac=one;}
n=(s32)var_f2-self->frame;
if(n>=1){if(!(self->toggle&1))swap_pair_a();else swap_pair_b();self->fl.d=0;
if(n>1){i=0;while(i<(u32)(n-1)){((ObjectVtable*)handle)->slot4(0);i++;}self->toggle=(u8)((self->toggle^1)&1);self->fl.d=1;next=fn_8016FBF4(self->sub);if(self->fl.d){if(!(self->toggle&1))swap_pair_a();else swap_pair_b();self->fl.d=0;}fn_801643E0(next,fn_8005D27C,2,1);fn_80164480(next,fn_8005D34C,2,1);}
((ObjectVtable*)handle)->slot4(0);self->frame+=n;self->toggle=(u8)((self->toggle^1)&1);self->fl.d=1;next=fn_8016FBF4(self->sub);if(self->fl.d){if(!(self->toggle&1))swap_pair_a();else swap_pair_b();self->fl.d=0;}fn_801643E0(next,fn_8005D27C,2,1);fn_80164480(next,fn_8005D34C,2,1);}
}else{self->field0c.unsignedState.type=3;if(self->fl.a)fn_8005A99C(self);}}


extern "C" void fn_8005CE70(Object* self) {
    int state = self->state.value >> 24;
    if ((state == 2 || state == 4) && fn_8016FBC8(&self->handle) != 0) {
        char* r31;
        if (lbl_805A0110 == 0) {
            fn_8005AD04();
        }
        r31 = (char*)lbl_805A0110 + 0x84;
        if (!(self->toggle & 1)) {
            lbl_805A0128 = lbl_805A0118[0];
            lbl_805A012C = lbl_805A0118[1];
            lbl_805A0130 = lbl_805A0120[0];
            lbl_805A0134 = lbl_805A0120[1];
        } else {
            lbl_805A0128 = lbl_805A0118[1];
            lbl_805A012C = lbl_805A0118[0];
            lbl_805A0130 = lbl_805A0120[1];
            lbl_805A0134 = lbl_805A0120[0];
        }
        int v = self->flags;
        v &= 0xFFFFFFEF;
        self->flags = (u8)v;
        if ((v >> 5) & 1) {
            float f31 = self->fraction;
            void* r30 = fn_8016FBF4(&self->handle);
            lbl_805A0138 = f31;
            if (((u8)self->flags >> 4) & 1) {
                if (!(self->toggle & 1)) {
                    lbl_805A0128 = lbl_805A0118[0];
                    lbl_805A012C = lbl_805A0118[1];
                    lbl_805A0130 = lbl_805A0120[0];
                    lbl_805A0134 = lbl_805A0120[1];
                } else {
                    lbl_805A0128 = lbl_805A0118[1];
                    lbl_805A012C = lbl_805A0118[0];
                    lbl_805A0130 = lbl_805A0120[1];
                    lbl_805A0134 = lbl_805A0120[0];
                }
                self->flags = self->flags & 0xFFFFFFEF;
            }
            fn_801643E0(r30, fn_8005D118, 0, 0);
            fn_80164480(r30, fn_8005D34C, 0, 1);
            ((ObjectVtable*)fn_8016FBF4(&self->handle))->slot5(r31);
        } else {
            ((ObjectVtable*)fn_8016FBF4(&self->handle))->slot5(r31);
        }
        void* r30b = fn_8016FBF4(&self->handle);
        if (((u8)self->flags >> 4) & 1) {
            if (!(self->toggle & 1)) {
                lbl_805A0128 = lbl_805A0118[0];
                lbl_805A012C = lbl_805A0118[1];
                lbl_805A0130 = lbl_805A0120[0];
                lbl_805A0134 = lbl_805A0120[1];
            } else {
                lbl_805A0128 = lbl_805A0118[1];
                lbl_805A012C = lbl_805A0118[0];
                lbl_805A0130 = lbl_805A0120[1];
                lbl_805A0134 = lbl_805A0120[0];
            }
            self->flags = self->flags & 0xFFFFFFEF;
        }
        fn_801643E0(r30b, fn_8005D2E4, 1, 1);
        fn_80164480(r30b, fn_8005D34C, 1, 1);
    }
}

struct TransformObject {
    u8 pad0[8];
    u32 index;
    u8 pad1[0x14];
    u32 flags;
    u8 pad2[0x6C];
    Vec3f v90;
    Vec3f v9C;
    Vec3f vA8;
    u8 pad3[0x30];
    u32 mode;
};

static inline void lerpVec(register f32 t, Vec3f* out, const Vec3f* a, const Vec3f* b) {
    Vec3f work[3];

    register const Vec3f* end = b;
    register const Vec3f* start = a;
    register Vec3f* diff = &work[0];
    register f32 scaledZ;
    register f32 scaledXY;
    register f32 diffXY;
    register f32 diffZ;
    register f32 endZ;
    register f32 startXY;
    register f32 sumZ;
    register f32 sumXY;
    register f32 startZ;
    register f32 endXY;

    // The suggested subtraction variants overwrite an XY operand before using it.
    asm { psq_l endXY, Vec3f.m_x(end), 0, 0 }
    asm { psq_l startXY, Vec3f.m_x(start), 0, 0 }
    asm { psq_l endZ, Vec3f.m_z(end), 1, 0 }
    asm { psq_l startZ, Vec3f.m_z(start), 1, 0 }
    asm { ps_sub diffXY, endXY, startXY }
    asm { ps_sub diffZ, endZ, startZ }
    asm { psq_st diffXY, Vec3f.m_x(diff), 0, 0 }
    asm { psq_st diffZ, Vec3f.m_z(diff), 1, 0 }

    register Vec3f* scaledOut = &work[1];
    register Vec3f* resultOut = &work[2];

    asm { ps_muls0 scaledXY, diffXY, t }
    asm { psq_st scaledXY, Vec3f.m_x(scaledOut), 0, 0 }
    asm { ps_muls0 scaledZ, diffZ, t }
    asm { psq_st scaledZ, Vec3f.m_z(scaledOut), 1, 0 }

    asm { ps_add sumXY, startXY, scaledXY }
    asm { psq_st sumXY, Vec3f.m_x(resultOut), 0, 0 }
    asm { ps_add sumZ, startZ, scaledZ }
    asm { psq_st sumZ, Vec3f.m_z(resultOut), 1, 0 }
    *out = work[2];
}

extern "C" void fn_8005D118(void* object) {
    TransformObject* obj = static_cast<TransformObject*>(object);
    const Vec3f* baseA = reinterpret_cast<const Vec3f*>(lbl_805A0128 + (obj->index & 0xFFFF) * 0x28);
    const Vec3f* baseB = reinterpret_cast<const Vec3f*>(lbl_805A012C + (obj->index & 0xFFFF) * 0x28);
    f32 t = lbl_805A0138;

    if (obj->mode == 1) {
        obj->flags |= 2;
        return;
    }

    lerpVec(t, &obj->vA8, &baseA[0], &baseB[0]);
    lerpVec(t, &obj->v90, &baseA[1], &baseB[1]);
    lerpVec(t, &obj->v9C, &baseA[2], &baseB[2]);

    fn_80166CE8(obj);
}


extern "C" void fn_8005D27C(void* object)
{
    char* src = (char*)object;
    char* dst = lbl_805A012C + ((u16)*(u32 *)(src + 0x8)) * 0x28;
    *(u32 *)(dst + 0x24) = *(u32 *)(src + 0x20);
    *(f32 *)(dst + 0x0) = *(f32 *)(src + 0xA8);
    *(f32 *)(dst + 0x4) = *(f32 *)(src + 0xAC);
    *(f32 *)(dst + 0x8) = *(f32 *)(src + 0xB0);
    *(f32 *)(dst + 0xC) = *(f32 *)(src + 0x90);
    *(f32 *)(dst + 0x10) = *(f32 *)(src + 0x94);
    *(f32 *)(dst + 0x14) = *(f32 *)(src + 0x98);
    *(f32 *)(dst + 0x18) = *(f32 *)(src + 0x9C);
    *(f32 *)(dst + 0x1C) = *(f32 *)(src + 0xA0);
    *(f32 *)(dst + 0x20) = *(f32 *)(src + 0xA4);
}

extern "C" void fn_8005D2E4(void* object)
{
    char* self = (char*)object;
    char* src = lbl_805A012C + ((u16)*(u32 *)(self + 0x8)) * 0x28;
    *(u32 *)(self + 0x20) = *(u32 *)(src + 0x24);
    *(f32 *)(self + 0xA8) = *(f32 *)(src + 0x0);
    *(f32 *)(self + 0xAC) = *(f32 *)(src + 0x4);
    *(f32 *)(self + 0xB0) = *(f32 *)(src + 0x8);
    *(f32 *)(self + 0x90) = *(f32 *)(src + 0xC);
    *(f32 *)(self + 0x94) = *(f32 *)(src + 0x10);
    *(f32 *)(self + 0x98) = *(f32 *)(src + 0x14);
    *(f32 *)(self + 0x9C) = *(f32 *)(src + 0x18);
    *(f32 *)(self + 0xA0) = *(f32 *)(src + 0x1C);
    *(f32 *)(self + 0xA4) = *(f32 *)(src + 0x20);
    fn_80166CE8(self);
}

struct Entry {
    Vec3f pos;
    float w;
};

struct Node {
    u8 pad[8];
    u32 index;
    u8 pad2[0x24];
    float val;
    u8 pad3[0x78];
    Vec3f pos;
    u8 pad4[0x24];
    u16 flag;
};


static inline void interpolate(Node* node, const Entry* b, const Entry* a, register f32 scale, float zero) {
    if (node->flag == 1) {
        node->val = zero;
    } else {
        Vec3f res;
        Vec3f scaled;
        Vec3f mid;
        register Vec3f* delta = &mid;
        register Vec3f* product = &scaled;
        register Vec3f* out = &res;
        register const Vec3f* from = &a->pos;
        register const Vec3f* to = &b->pos;
        register f32 nextXY, prevXY, prevZ, deltaXY, scaledXY, scaledZ, sumXY, sumZ, nextZ;
        asm { psq_l nextXY, Vec3f.m_x(to), 0, 0 }
        asm { psq_l prevXY, Vec3f.m_x(from), 0, 0 }
        asm { psq_l nextZ, Vec3f.m_z(to), 1, 0 }
        asm { ps_sub deltaXY, nextXY, prevXY }
        asm { psq_l prevZ, Vec3f.m_z(from), 1, 0 }
        asm { ps_sub nextZ, nextZ, prevZ }
        asm { ps_muls0 scaledXY, deltaXY, scale }
        asm { psq_st deltaXY, Vec3f.m_x(delta), 0, 0 }
        asm { ps_muls0 scaledZ, nextZ, scale }
        asm { psq_st nextZ, Vec3f.m_z(delta), 1, 0 }
        asm { ps_add sumXY, prevXY, scaledXY }
        asm { psq_st scaledXY, Vec3f.m_x(product), 0, 0 }
        asm { ps_add sumZ, prevZ, scaledZ }
        asm { psq_st sumXY, Vec3f.m_x(out), 0, 0 }
        asm { psq_st sumZ, Vec3f.m_z(out), 1, 0 }
        asm { psq_st scaledZ, Vec3f.m_z(product), 1, 0 }
        node->pos = res;
    }
}

extern "C" void fn_8005D34C(void* arg0, u32 arg1) {
    char* list = (char*)arg0 + 0x38;
    if (arg1 == 0) {
        Node* node = (Node*)fn_8015C1B0(list, 0);
        float zero = lbl_805A1910;
        while (node != NULL) {
            Entry* a = (Entry*)(lbl_805A0130 + ((node->index * 0x10) & 0xFFFF0));
            Entry* b = (Entry*)(lbl_805A0134 + ((node->index * 0x10) & 0xFFFF0));
            f32 scale = lbl_805A0138;
            interpolate(node, b, a, scale, zero);
            node = (Node*)fn_8015C1B0(list, node);
        }
    } else if (arg1 == 1) {
        Node* node = (Node*)fn_8015C1B0(list, 0);
        while (node != NULL) {
            Entry* b = (Entry*)(lbl_805A0134 + ((node->index * 0x10) & 0xFFFF0));
            node->pos = b->pos;
            node->val = b->w;
            node = (Node*)fn_8015C1B0(list, node);
        }
    } else {
        Node* node = (Node*)fn_8015C1B0(list, 0);
        while (node != NULL) {
            Entry* b = (Entry*)(lbl_805A0134 + ((node->index * 0x10) & 0xFFFF0));
            b->pos = node->pos;
            b->w = node->val;
            node = (Node*)fn_8015C1B0(list, node);
        }
    }
}


extern "C" const f32 lbl_805A1910 = 0.0f;
extern "C" const f32 lbl_805A1914 = 1.0f;
