// Unresolved: 12 relocations reference compiler-generated conversion constants.
#include <types.h>
#include <mt/mt_prng.h>
#include <ai/ai_mgr.h>
#pragma force_active on

extern const f32 lbl_27_rodata_3000;
extern const f32 lbl_27_rodata_3008;

struct State {
    char pad00[0x5c];
    f32 f5c, f60;
    char pad64[0x10];
    f32 f74, f78;
    char pad7c[4];
    f32 f80, f84;
    char pad88[8];
    f32 f90, f94, f98, f9c, fa0, fa4;
    s16 fa8;
    char padaa[0x12];
    char* fbc;
    char padc0[4];
    f32 fc4;
    char padc8[0xf2];
    u8 f1ba;
};

struct AIInputView {
    char pad00[0x98];
    s8 f98;
    char pad99[7];
    f32 fa0, fa4, fa8;
    char padac[0x64];
    s8 f110;
};

struct Data {
    char pad00[8];
    s32 offset;
};

struct Context {
    char pad00[0x64];
    Data* data;
    char pad68[8];
    AIInputView* input;
    State* state;
    char pad78[0x1a];
    u8 f92, f93;
    char pad94[0x18];
    s32 fac;
};

extern "C" State* fn_27_1F1F58(s8*);
extern "C" f32 fn_27_20BC28(State*, s8*);
extern "C" f32 fn_27_20BCBC(State*, void*, f32);
extern "C" f32 fn_27_21F2CC(void*);
extern "C" f32 fn_27_21F380(void*);
extern "C" f32 fn_27_21F434(void*, State*);
extern "C" f32 fn_27_21F484(void*, State*);

extern "C" f32 fn_27_2135B0(Context* self, u32 id, s32 index) {
    Data* data = self->data;

    if (id < 0x1000) {
        return ((f32*)self)[id + index];
    }

    if (id < 0x2000) {
        switch ((s32)id) {
        case 0x1009:
            return lbl_27_rodata_3000;
        case 0x100a:
            return lbl_27_rodata_3008;
        case 0x100e:
            return randf();
        }

        if (index == 1) {
            switch (id) {
            case 0x1004:
                return self->state->f60;
            case 0x1005:
                return fn_27_1F1F58(&self->input->f110)->f60;
            case 0x1008:
                return self->state->f84;
            case 0x1014:
                return self->state->f94;
            case 0x1016:
                return fn_27_1F1F58(&self->input->f110)->f84;
            case 0x1018:
                return self->state->f9c;
            case 0x101a:
                return self->state->f78;
            case 0x101c:
                return fn_27_1F1F58(&self->input->f110)->f78;
            }
        } else {
            State* other = fn_27_1F1F58(&self->input->f110);

            switch (id) {
            case 0x1000:
                return self->input->fa4;
            case 0x1001:
                return self->input->fa8;
            case 0x1002:
                return self->state->fa0;
            case 0x1025:
                return other->fa0;
            case 0x1003:
                return fn_27_20BC28(self->state, &self->input->f110);
            case 0x1004:
                return self->state->f5c;
            case 0x1005:
                return other->f5c;
            case 0x1027:
                return self->state->fa4;
            case 0x1028:
                return other->fa4;
            case 0x1006: {
                State* state = self->state;
                return fn_27_20BCBC(
                    state, &state->f5c,
                    fn_27_20BC28(state, &self->input->f110));
            }
            case 0x1007:
                return (f32)self->fac;
            case 0x1008:
                return self->state->f80;
            case 0x100b:
                return self->state->f60;
            case 0x100c:
                return other->f60;
            case 0x100d:
                return self->state->f84;
            case 0x100f: {
                State* state = self->state;
                s16 value = state->f1ba == 0xe ? 0 : state->fa8;
                return (f32)value;
            }
            case 0x1026: {
                s16 value = other->f1ba == 0xe ? 0 : other->fa8;
                return (f32)value;
            }
            case 0x1010: {
                State* state = self->state;
                return fn_27_20BCBC(state, &state->f5c, state->fa0);
            }
            case 0x1029: {
                State* state = self->state;
                return fn_27_20BCBC(state, &state->f5c, -state->fa0);
            }
            case 0x102e: {
                char* p = self->state->fbc;
                return *(f32*)(p + 0x20) - *(f32*)(p + 0x18);
            }
            case 0x1011:
                return (f32)self->input->f98;
            case 0x1012:
                return (f32)self->f92;
            case 0x1013:
                return (f32)self->f93;
            case 0x1014:
                return self->state->f90;
            case 0x1015:
                return self->state->f94;
            case 0x1016:
                return other->f80;
            case 0x1017:
                return other->f84;
            case 0x1018:
                return self->state->f98;
            case 0x1019:
                return self->state->f9c;
            case 0x101a:
                return self->state->f74;
            case 0x101b:
                return self->state->f78;
            case 0x101c:
                return other->f74;
            case 0x101d:
                return other->f78;
            case 0x101e:
                return self->state->fc4;
            case 0x101f:
                return other->fc4;
            case 0x1020:
                return self->input->fa0;
            case 0x1021:
                return fn_27_21F434((char*)self->input + 0x90, self->state);
            case 0x1022:
                return fn_27_21F484((char*)self->input + 0x90, self->state);
            case 0x1023:
                return fn_27_21F2CC((char*)self->input + 0x42);
            case 0x1024:
                return fn_27_21F380((char*)self->input + 0x42);
            case 0x102a:
                return *(f32*)((char*)g_aiMgr + 0x36c);
            case 0x102b:
                return *(f32*)((char*)g_aiMgr + 0x368);
            case 0x102c:
                return *(f32*)((char*)g_aiMgr + 0x360);
            case 0x102d:
                return *(f32*)((char*)g_aiMgr + 0x364);
            }
        }

        goto fallback;
    }

    return *(f32*)((char*)data + data->offset + (id - 0x2000) * 4);

fallback:
    return lbl_27_rodata_3000;
}
